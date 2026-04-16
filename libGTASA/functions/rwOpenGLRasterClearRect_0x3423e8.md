# Function: `_rwOpenGLRasterClearRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3423e8` |
| **Signature** | `RwBool _rwOpenGLRasterClearRect(void * inOut, void * rectangle, RwInt32 value)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 413 |
| **Body Range** | `0x3423e8` .. `0x342a5b` |

## Function Metadata

**Comment:**

basprigl.cpp:665
DWARF DIE: 204ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3423e8
 * Signature: RwBool _rwOpenGLRasterClearRect(void * inOut, void * rectangle, RwInt32 value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: emu_glEnable @ 0x331560 | (global)
 * CALLEE: _rwOpenGLGetEngineWindowHeight @ 0x3207e0 | (global)
 * CALLEE: emu_glScissor @ 0x323ce0 | (global)
 * CALLEE: emu_glGetFloatv @ 0x319470 | (global)
 * CALLEE: emu_glClearColor @ 0x31a540 | (global)
 * CALLEE: emu_glClear @ 0x327af0 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwRaster * | RwRaster
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef GLclampf float | typedef GLclampf float
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: void * | void
 */

/* basprigl.cpp:665
   DWARF DIE: 204ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLRasterClearRect(void *inOut,void *rectangle,RwInt32 value)

{
  char **ppcVar1;
  int width;
  int height;
  byte bVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  RwUInt8 RVar7;
  RwRaster *raster;
  RenderQueue *pRVar8;
  RwInt32 RVar9;
  RwUInt8 *pRVar10;
  long lVar11;
  ulong uVar12;
  RwUInt8 *pRVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  RwUInt8 *pRVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  RwUInt8 RVar21;
  RwUInt8 RVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  RwUInt8 RVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  GLclampf local_60;
  GLclampf GStack_5c;
  GLclampf local_58;
  GLclampf GStack_54;
  
  raster = CurrRasterTarget;
                    /* Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwRect rect@[???] */
  if (5 < CurrRasterTarget->cType) {
    return 0;
  }
  iVar20 = *(int *)rectangle;
  iVar19 = *(int *)((long)rectangle + 4);
  width = *(int *)((long)rectangle + 8);
  height = *(int *)((long)rectangle + 0xc);
  uVar3 = 1 << (ulong)(CurrRasterTarget->cType & 0x1f);
  if ((uVar3 & 0x31) == 0) {
    if ((uVar3 & 6) == 0) {
      return 0;
    }
    if (CurrRasterTarget->cpPixels != (RwUInt8 *)0x0) {
      return 0;
    }
    emu_glEnable(0xc11);
    RVar9 = _rwOpenGLGetEngineWindowHeight();
    emu_glScissor(iVar20,RVar9 - (height + iVar19),width,height);
    pRVar8 = renderQueue;
    if (raster->cType == '\x02') {
                    /* Begin: lexical_block_1
                       Unresolved local var: GLfloat[4] savedCol@[DW_OP_breg31(sp): 0] */
      emu_glGetFloatv(0xc22,&local_60);
      emu_glClearColor((float)((uint)value >> 0x18) * 0.003921569,
                       (float)((uint)value >> 0x10 & 0xff) * 0.003921569,
                       (float)((uint)value >> 8 & 0xff) * 0.003921569,
                       (float)(value & 0xff) * 0.003921569);
      emu_glClear(0x4000);
      emu_glClearColor(local_60,GStack_5c,local_58,GStack_54);
    }
    else {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar18 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqEnableDepthWrite;
      pcVar18[0] = '!';
      pcVar18[1] = '\0';
      pcVar18[2] = '\0';
      pcVar18[3] = '\0';
      pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
      pRVar8 = renderQueue;
                    /* Begin: lexical_block_3
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar18 = renderQueue->mainWorkPointer;
      pcVar18[0] = '\x01';
      pcVar18[1] = '\0';
      pcVar18[2] = '\0';
      pcVar18[3] = '\0';
      pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
      pRVar8 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar18 = pRVar8->mainPointer;
      ppcVar1 = &pRVar8->mainPointer;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar5) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar8->mainWorkPointer - (long)pcVar18);
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (pRVar8->useMutex != false) {
        OS_MutexRelease(pRVar8->commandMutex);
      }
      if (pRVar8->multiThread == false) {
        RenderQueue::Process(pRVar8);
      }
      if (pRVar8->queueEnd < pRVar8->mainPointer + 0x400) {
        RenderQueue::Flush(pRVar8);
      }
      emu_glClear(0x100);
    }
    emu_glDisable(0xc11);
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwInt32 format@[???]
                       Unresolved local var: RwUInt8 * rasterData@[???] */
    bVar2 = CurrRasterTarget->cFormat;
    if ((bVar2 & 0x60) != 0) {
      return 0;
    }
    pRVar10 = RwRasterLock(CurrRasterTarget,'\0',1);
    if (pRVar10 == (RwUInt8 *)0x0) {
      return 0;
    }
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwInt32 x@[???]
                       Unresolved local var: RwUInt32 stride@[???]
                       Unresolved local var: RwInt32 y@[???] */
    uVar3 = raster->stride;
    bVar2 = bVar2 & 0xf;
    lVar16 = (long)iVar20;
    uVar24 = (ulong)(uVar3 * iVar19);
    pRVar17 = pRVar10 + uVar24;
    RVar22 = (RwUInt8)((uint)value >> 8);
    RVar21 = (RwUInt8)((uint)value >> 0x10);
    RVar7 = (RwUInt8)((uint)value >> 0x18);
    if (bVar2 == 6) {
      if (0 < height) {
        pRVar10 = pRVar10 + lVar16 * 3 + uVar24;
        lVar23 = (long)(width + iVar20);
        lVar11 = lVar23;
        if (lVar23 < lVar16 + 1) {
          lVar11 = lVar16 + 1;
        }
        uVar25 = lVar11 - lVar16;
        uVar24 = uVar25 & 0xffffffffffffffe0;
        iVar20 = 0;
        uVar27 = CONCAT17(RVar7,CONCAT16(RVar22,CONCAT15(RVar21,CONCAT14(RVar7,CONCAT13(RVar22,
                                                  CONCAT12(RVar21,CONCAT11(RVar7,RVar22)))))));
        uVar28 = CONCAT17(RVar21,CONCAT16(RVar7,CONCAT15(RVar22,CONCAT14(RVar21,CONCAT13(RVar7,
                                                  CONCAT12(RVar22,CONCAT11(RVar21,RVar7)))))));
        uVar29 = CONCAT17(RVar22,CONCAT16(RVar21,CONCAT15(RVar7,CONCAT14(RVar22,CONCAT13(RVar21,
                                                  CONCAT12(RVar7,CONCAT11(RVar22,RVar21)))))));
        do {
          if (0 < width) {
            lVar11 = lVar16;
            if ((0x1f < uVar25) && (uVar12 = uVar24, pRVar13 = pRVar10, uVar24 != 0)) {
              do {
                *(undefined8 *)(pRVar13 + 8) = uVar27;
                *(ulong *)pRVar13 =
                     CONCAT17(RVar21,CONCAT16(RVar7,CONCAT15(RVar22,CONCAT14(RVar21,CONCAT13(RVar7,
                                                  CONCAT12(RVar22,CONCAT11(RVar21,RVar7)))))));
                *(undefined8 *)(pRVar13 + 0x18) = uVar28;
                *(ulong *)(pRVar13 + 0x10) =
                     CONCAT17(RVar22,CONCAT16(RVar21,CONCAT15(RVar7,CONCAT14(RVar22,CONCAT13(RVar21,
                                                  CONCAT12(RVar7,CONCAT11(RVar22,RVar21)))))));
                *(undefined8 *)(pRVar13 + 0x28) = uVar29;
                *(ulong *)(pRVar13 + 0x20) =
                     CONCAT17(RVar7,CONCAT16(RVar22,CONCAT15(RVar21,CONCAT14(RVar7,CONCAT13(RVar22,
                                                  CONCAT12(RVar21,CONCAT11(RVar7,RVar22)))))));
                *(undefined8 *)(pRVar13 + 0x38) = uVar27;
                *(ulong *)(pRVar13 + 0x30) =
                     CONCAT17(RVar21,CONCAT16(RVar7,CONCAT15(RVar22,CONCAT14(RVar21,CONCAT13(RVar7,
                                                  CONCAT12(RVar22,CONCAT11(RVar21,RVar7)))))));
                *(undefined8 *)(pRVar13 + 0x48) = uVar28;
                *(ulong *)(pRVar13 + 0x40) =
                     CONCAT17(RVar22,CONCAT16(RVar21,CONCAT15(RVar7,CONCAT14(RVar22,CONCAT13(RVar21,
                                                  CONCAT12(RVar7,CONCAT11(RVar22,RVar21)))))));
                *(undefined8 *)(pRVar13 + 0x58) = uVar29;
                *(ulong *)(pRVar13 + 0x50) =
                     CONCAT17(RVar7,CONCAT16(RVar22,CONCAT15(RVar21,CONCAT14(RVar7,CONCAT13(RVar22,
                                                  CONCAT12(RVar21,CONCAT11(RVar7,RVar22)))))));
                uVar12 = uVar12 - 0x20;
                pRVar13 = pRVar13 + 0x60;
              } while (uVar12 != 0);
              lVar11 = uVar24 + lVar16;
              if (uVar25 == uVar24) goto LAB_00342a10;
            }
            pRVar13 = pRVar17 + lVar11 * 3;
            do {
              lVar11 = lVar11 + 1;
              *pRVar13 = RVar7;
              pRVar13[1] = RVar21;
              pRVar13[2] = RVar22;
              pRVar13 = pRVar13 + 3;
            } while (lVar11 < lVar23);
          }
LAB_00342a10:
          iVar20 = iVar20 + 1;
          pRVar17 = pRVar17 + uVar3;
          pRVar10 = pRVar10 + uVar3;
        } while (iVar20 != height);
      }
    }
    else {
      if (bVar2 != 5) {
        RwRasterUnlock(raster);
        return 0;
      }
      if (0 < height) {
        RVar26 = (RwUInt8)value;
        lVar23 = (long)(width + iVar20);
        lVar11 = lVar23;
        if (lVar23 < lVar16 + 1) {
          lVar11 = lVar16 + 1;
        }
        uVar24 = lVar11 - lVar16;
        uVar25 = uVar24 & 0xffffffffffffffe0;
        iVar19 = 0;
        uVar27 = CONCAT17(RVar26,CONCAT16(RVar22,CONCAT15(RVar21,CONCAT14(RVar7,CONCAT13(RVar26,
                                                  CONCAT12(RVar22,CONCAT11(RVar21,RVar7)))))));
        do {
          if (0 < width) {
            lVar11 = lVar16;
            iVar14 = iVar20;
            if ((0x1f < uVar24) && (uVar12 = uVar25, iVar6 = iVar20 * 4 + 0x43, uVar25 != 0)) {
              do {
                iVar14 = iVar6 + -0x40;
                uVar12 = uVar12 - 0x20;
                *(undefined8 *)(pRVar17 + (long)iVar14 + 0x25) = uVar27;
                *(ulong *)(pRVar17 + (long)iVar14 + 0x1d) =
                     CONCAT17(RVar26,CONCAT16(RVar22,CONCAT15(RVar21,CONCAT14(RVar7,CONCAT13(RVar26,
                                                  CONCAT12(RVar22,CONCAT11(RVar21,RVar7)))))));
                *(undefined8 *)(pRVar17 + (long)iVar14 + 0x15) = uVar27;
                *(ulong *)(pRVar17 + (long)iVar14 + 0xd) =
                     CONCAT17(RVar26,CONCAT16(RVar22,CONCAT15(RVar21,CONCAT14(RVar7,CONCAT13(RVar26,
                                                  CONCAT12(RVar22,CONCAT11(RVar21,RVar7)))))));
                *(undefined8 *)(pRVar17 + (long)iVar14 + 5) = uVar27;
                *(ulong *)(pRVar17 + (long)iVar14 + -3) =
                     CONCAT17(RVar26,CONCAT16(RVar22,CONCAT15(RVar21,CONCAT14(RVar7,CONCAT13(RVar26,
                                                  CONCAT12(RVar22,CONCAT11(RVar21,RVar7)))))));
                *(undefined8 *)(pRVar17 + (long)iVar14 + 0x35) = uVar27;
                *(ulong *)(pRVar17 + (long)iVar14 + 0x2d) =
                     CONCAT17(RVar26,CONCAT16(RVar22,CONCAT15(RVar21,CONCAT14(RVar7,CONCAT13(RVar26,
                                                  CONCAT12(RVar22,CONCAT11(RVar21,RVar7)))))));
                *(undefined8 *)(pRVar17 + (long)iVar6 + 0x35) = uVar27;
                *(ulong *)(pRVar17 + (long)iVar6 + 0x2d) =
                     CONCAT17(RVar26,CONCAT16(RVar22,CONCAT15(RVar21,CONCAT14(RVar7,CONCAT13(RVar26,
                                                  CONCAT12(RVar22,CONCAT11(RVar21,RVar7)))))));
                *(undefined8 *)(pRVar17 + (long)iVar6 + 0x25) = uVar27;
                *(ulong *)(pRVar17 + (long)iVar6 + 0x1d) =
                     CONCAT17(RVar26,CONCAT16(RVar22,CONCAT15(RVar21,CONCAT14(RVar7,CONCAT13(RVar26,
                                                  CONCAT12(RVar22,CONCAT11(RVar21,RVar7)))))));
                *(undefined8 *)(pRVar17 + (long)iVar6 + 0x15) = uVar27;
                *(ulong *)(pRVar17 + (long)iVar6 + 0xd) =
                     CONCAT17(RVar26,CONCAT16(RVar22,CONCAT15(RVar21,CONCAT14(RVar7,CONCAT13(RVar26,
                                                  CONCAT12(RVar22,CONCAT11(RVar21,RVar7)))))));
                *(undefined8 *)(pRVar17 + (long)iVar6 + 5) = uVar27;
                *(ulong *)(pRVar17 + (long)iVar6 + -3) =
                     CONCAT17(RVar26,CONCAT16(RVar22,CONCAT15(RVar21,CONCAT14(RVar7,CONCAT13(RVar26,
                                                  CONCAT12(RVar22,CONCAT11(RVar21,RVar7)))))));
                iVar6 = iVar6 + 0x80;
              } while (uVar12 != 0);
              lVar11 = uVar25 + lVar16;
              iVar14 = iVar20 + (int)uVar25;
              if (uVar24 == uVar25) goto LAB_003425a8;
            }
            lVar15 = (long)(iVar14 << 2);
            do {
              lVar11 = lVar11 + 1;
              pRVar10 = pRVar17 + lVar15;
              lVar15 = lVar15 + 4;
              *pRVar10 = RVar7;
              pRVar10[1] = RVar21;
              pRVar10[2] = RVar22;
              pRVar10[3] = RVar26;
            } while (lVar11 < lVar23);
          }
LAB_003425a8:
          iVar19 = iVar19 + 1;
          pRVar17 = pRVar17 + uVar3;
        } while (iVar19 != height);
      }
    }
    RwRasterUnlock(raster);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3423e8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3423e8` | **COPY** | `(unique, 0x10000c71, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 2 | `0x342414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x342414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9901b8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x34241c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 5 | `0x34241c` | **CBRANCH** | `` | `(ram, 0x342a30, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x342420` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d15, 8)` | Load value from memory address |
| 7 | `0x342420` | **INT_ADD** | `(unique, 0x10000d25, 8)` | `(unique, 0x10000d1d, 8), (const, 0x4, 8)` | Integer addition |
| 8 | `0x342420` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x342420` | **CAST** | `(unique, 0x10000d15, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x342420` | **CAST** | `(unique, 0x10000d1d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x342420` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000d25, 8)` | Type cast without changing bit representation |
| 12 | `0x342424` | **INT_ADD** | `(unique, 0x10000d35, 8)` | `(unique, 0x10000d2d, 8), (const, 0x8, 8)` | Integer addition |
| 13 | `0x342424` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x342424` | **INT_ADD** | `(unique, 0x10000d45, 8)` | `(unique, 0x10000d3d, 8), (const, 0xc, 8)` | Integer addition |
| 15 | `0x342424` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 16 | `0x342424` | **CAST** | `(unique, 0x10000d2d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x342424` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000d35, 8)` | Type cast without changing bit representation |
| 18 | `0x342424` | **CAST** | `(unique, 0x10000d3d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x342424` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000d45, 8)` | Type cast without changing bit representation |
| 20 | `0x34242c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 21 | `0x34242c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x34242c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 23 | `0x34242c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x342434` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x31, 4)` | Bitwise AND |
| 25 | `0x342438` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x342438` | **CBRANCH** | `` | `(ram, 0x3425bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x34243c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x34243c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9901b8, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x342444` | **INT_AND** | `(unique, 0x10000a53, 1)` | `(unique, 0x4a100, 1), (const, 0x60, 1)` | Bitwise AND |
| 30 | `0x342448` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000a53, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x342448` | **CBRANCH** | `` | `(ram, 0x3425cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x342458` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (ram, 0x9901b8, 8), (const, 0x0, 1), (const, 0x1, 4)` | Direct function call |
| 33 | `0x342458` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x342458` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34245c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x34245c` | **CBRANCH** | `` | `(ram, 0x342a30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x342460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x342460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c71, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x342460` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x342460` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x342460` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x342464` | **INT_AND** | `(unique, 0x10000a54, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 43 | `0x342468` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x47c00, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x34246c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000a54, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 45 | `0x342470` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 46 | `0x342470` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x342474` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x342478` | **CBRANCH** | `` | `(ram, 0x34272c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x342478` | **SUBPIECE** | `(register, 0x4070, 1)` | `(unique, 0x10000c25, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x342478` | **SUBPIECE** | `(register, 0x4068, 1)` | `(unique, 0x10000c29, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x342478` | **SUBPIECE** | `(unique, 0x100004c4, 1)` | `(unique, 0x10000c2d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x342478` | **INT_RIGHT** | `(unique, 0x10000c25, 4)` | `(unique, 0x10000d6a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x342478` | **INT_RIGHT** | `(unique, 0x10000c29, 4)` | `(unique, 0x10000d6e, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x342478` | **INT_RIGHT** | `(unique, 0x10000c2d, 4)` | `(unique, 0x10000d72, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x342478` | **CAST** | `(unique, 0x10000d6a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 56 | `0x342478` | **CAST** | `(unique, 0x10000d6e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 57 | `0x342478` | **CAST** | `(unique, 0x10000d72, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 58 | `0x34247c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000a54, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 59 | `0x342480` | **CBRANCH** | `` | `(ram, 0x342a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x342488` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 61 | `0x342488` | **CBRANCH** | `` | `(ram, 0x342a24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3424a4` | **SUBPIECE** | `(register, 0x40b0, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x3424bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | Integer addition |
| 64 | `0x3424c0` | **PIECE** | `(unique, 0x1000050a, 2)` | `(register, 0x4068, 1), (unique, 0x100004c4, 1)` | Concatenate two values into a larger one |
| 65 | `0x3424c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 66 | `0x3424c8` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x3424cc` | **PIECE** | `(unique, 0x1000050f, 3)` | `(register, 0x4070, 1), (unique, 0x1000050a, 2)` | Concatenate two values into a larger one |
| 68 | `0x3424d4` | **PIECE** | `(unique, 0x10000516, 4)` | `(register, 0x40b0, 1), (unique, 0x1000050f, 3)` | Concatenate two values into a larger one |
| 69 | `0x3424d8` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 70 | `0x3424d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3424d8` | **INT_ADD** | `(unique, 0x3c900, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 72 | `0x3424d8` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x10000c91, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3424d8` | **COPY** | `(unique, 0x10000c91, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 74 | `0x3424dc` | **PIECE** | `(unique, 0x1000051f, 5)` | `(unique, 0x100004c4, 1), (unique, 0x10000516, 4)` | Concatenate two values into a larger one |
| 75 | `0x3424e0` | **INT_SUB** | `(register, 0x4080, 8)` | `(unique, 0x3c900, 8), (register, 0x4048, 8)` | Integer subtraction |
| 76 | `0x3424e4` | **PIECE** | `(unique, 0x10000530, 6)` | `(register, 0x4068, 1), (unique, 0x1000051f, 5)` | Concatenate two values into a larger one |
| 77 | `0x3424e8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x47c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0x3424ec` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 79 | `0x3424f0` | **PIECE** | `(unique, 0x1000054b, 7)` | `(register, 0x4070, 1), (unique, 0x10000530, 6)` | Concatenate two values into a larger one |
| 80 | `0x3424f4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x3424f8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (register, 0x4048, 8)` | Integer addition |
| 82 | `0x3424fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (register, 0x4088, 4)` | Integer addition |
| 83 | `0x3424fc` | **SUBPIECE** | `(register, 0x4088, 4)` | `(register, 0x4088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x342500` | **PIECE** | `(unique, 0x1000056a, 8)` | `(register, 0x40b0, 1), (unique, 0x1000054b, 7)` | Concatenate two values into a larger one |
| 85 | `0x342504` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x43, 4)` | Integer addition |
| 86 | `0x342508` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x342508` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x342508` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x342508` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x34250c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 91 | `0x34250c` | **CBRANCH** | `` | `(ram, 0x3425a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x342510` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (register, 0x4080, 8)` | Unsigned integer less-than (<) |
| 93 | `0x34251c` | **CBRANCH** | `` | `(ram, 0x34257c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x34251c` | **COPY** | `(unique, 0x10000cc9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 95 | `0x34251c` | **COPY** | `(unique, 0x10000d09, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 96 | `0x342528` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x342528` | **CBRANCH** | `` | `(ram, 0x34257c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x342528` | **COPY** | `(unique, 0x10000ce9, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 99 | `0x342528` | **COPY** | `(unique, 0x10000d05, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 100 | `0x342534` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x100003a9, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 101 | `0x342534` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000ce1, 8), (unique, 0x10000ce9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x342534` | **MULTIEQUAL** | `(unique, 0x100003a9, 4)` | `(unique, 0x10000d01, 4), (unique, 0x10000d05, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x342534` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x342534` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x342538` | **INT_SEXT** | `(unique, 0x10000acd, 8)` | `(unique, 0x100003a9, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x342538` | **INT_SEXT** | `(unique, 0x10000ad5, 8)` | `(unique, 0x100003a9, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x342538` | **INT_SEXT** | `(unique, 0x10000add, 8)` | `(unique, 0x100003a9, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x342538` | **INT_SEXT** | `(unique, 0x10000ae5, 8)` | `(unique, 0x100003a9, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x342538` | **INT_SEXT** | `(unique, 0x10000aed, 8)` | `(unique, 0x100003a9, 4)` | Sign-extend integer to a larger bit-width |
| 110 | `0x342538` | **INT_SEXT** | `(unique, 0x10000af5, 8)` | `(unique, 0x100003a9, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x342538` | **INT_SEXT** | `(unique, 0x10000afd, 8)` | `(unique, 0x100003a9, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x342538` | **INT_SEXT** | `(unique, 0x10000b05, 8)` | `(unique, 0x100003a9, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x34253c` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Integer subtraction |
| 114 | `0x342540` | **INT_SEXT** | `(unique, 0x10000b4d, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x342540` | **INT_SEXT** | `(unique, 0x10000b55, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x342540` | **INT_SEXT** | `(unique, 0x10000b5d, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x342540` | **INT_SEXT** | `(unique, 0x10000b65, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x342540` | **INT_SEXT** | `(unique, 0x10000b6d, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 119 | `0x342540` | **INT_SEXT** | `(unique, 0x10000b75, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x342540` | **INT_SEXT** | `(unique, 0x10000b7d, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x342540` | **INT_SEXT** | `(unique, 0x10000b85, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x342544` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100003a9, 4), (const, 0x80, 4)` | Integer addition |
| 123 | `0x342548` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10000b0d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x342548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd6, 8), (unique, 0x1000056a, 8)` | Store value to memory address |
| 125 | `0x342548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dde, 8), (unique, 0x100005d2, 8)` | Store value to memory address |
| 126 | `0x342548` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4050, 8), (unique, 0x10000b15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x342548` | **PIECE** | `(unique, 0x10000572, 2)` | `(register, 0x4068, 1), (unique, 0x100004c4, 1)` | Concatenate two values into a larger one |
| 128 | `0x342548` | **PIECE** | `(unique, 0x10000595, 3)` | `(register, 0x4070, 1), (unique, 0x10000572, 2)` | Concatenate two values into a larger one |
| 129 | `0x342548` | **PIECE** | `(unique, 0x10000598, 4)` | `(register, 0x40b0, 1), (unique, 0x10000595, 3)` | Concatenate two values into a larger one |
| 130 | `0x342548` | **PIECE** | `(unique, 0x1000059c, 5)` | `(unique, 0x100004c4, 1), (unique, 0x10000598, 4)` | Concatenate two values into a larger one |
| 131 | `0x342548` | **PIECE** | `(unique, 0x100005b6, 6)` | `(register, 0x4068, 1), (unique, 0x1000059c, 5)` | Concatenate two values into a larger one |
| 132 | `0x342548` | **PIECE** | `(unique, 0x100005cb, 7)` | `(register, 0x4070, 1), (unique, 0x100005b6, 6)` | Concatenate two values into a larger one |
| 133 | `0x342548` | **PIECE** | `(unique, 0x100005d2, 8)` | `(register, 0x40b0, 1), (unique, 0x100005cb, 7)` | Concatenate two values into a larger one |
| 134 | `0x342548` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x342548` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x342548` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x342548` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x56c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x342548` | **INT_ADD** | `(unique, 0x10000b0d, 8)` | `(unique, 0x10000b4d, 8), (const, 0x1d, 8)` | Integer addition |
| 139 | `0x342548` | **INT_ADD** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000b55, 8), (const, 0x25, 8)` | Integer addition |
| 140 | `0x342548` | **CAST** | `(unique, 0x10000dd6, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 141 | `0x342548` | **CAST** | `(unique, 0x10000dde, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 142 | `0x34254c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10000b1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x34254c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000de6, 8), (unique, 0x1000056a, 8)` | Store value to memory address |
| 144 | `0x34254c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dee, 8), (unique, 0x1000063a, 8)` | Store value to memory address |
| 145 | `0x34254c` | **PTRADD** | `(unique, 0x10000098, 8)` | `(register, 0x4050, 8), (unique, 0x10000b25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x34254c` | **PIECE** | `(unique, 0x100005da, 2)` | `(register, 0x4068, 1), (unique, 0x100004c4, 1)` | Concatenate two values into a larger one |
| 147 | `0x34254c` | **PIECE** | `(unique, 0x100005fd, 3)` | `(register, 0x4070, 1), (unique, 0x100005da, 2)` | Concatenate two values into a larger one |
| 148 | `0x34254c` | **PIECE** | `(unique, 0x10000600, 4)` | `(register, 0x40b0, 1), (unique, 0x100005fd, 3)` | Concatenate two values into a larger one |
| 149 | `0x34254c` | **PIECE** | `(unique, 0x10000604, 5)` | `(unique, 0x100004c4, 1), (unique, 0x10000600, 4)` | Concatenate two values into a larger one |
| 150 | `0x34254c` | **PIECE** | `(unique, 0x1000061e, 6)` | `(register, 0x4068, 1), (unique, 0x10000604, 5)` | Concatenate two values into a larger one |
| 151 | `0x34254c` | **PIECE** | `(unique, 0x10000633, 7)` | `(register, 0x4070, 1), (unique, 0x1000061e, 6)` | Concatenate two values into a larger one |
| 152 | `0x34254c` | **PIECE** | `(unique, 0x1000063a, 8)` | `(register, 0x40b0, 1), (unique, 0x10000633, 7)` | Concatenate two values into a larger one |
| 153 | `0x34254c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x34254c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x34254c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x34254c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x34254c` | **INT_ADD** | `(unique, 0x10000b1d, 8)` | `(unique, 0x10000b5d, 8), (const, 0xd, 8)` | Integer addition |
| 158 | `0x34254c` | **INT_ADD** | `(unique, 0x10000b25, 8)` | `(unique, 0x10000b65, 8), (const, 0x15, 8)` | Integer addition |
| 159 | `0x34254c` | **CAST** | `(unique, 0x10000de6, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 160 | `0x34254c` | **CAST** | `(unique, 0x10000dee, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 161 | `0x342550` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10000b2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x342550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df6, 8), (unique, 0x1000056a, 8)` | Store value to memory address |
| 163 | `0x342550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dfe, 8), (unique, 0x100006a2, 8)` | Store value to memory address |
| 164 | `0x342550` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4050, 8), (unique, 0x10000b35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x342550` | **PIECE** | `(unique, 0x10000642, 2)` | `(register, 0x4068, 1), (unique, 0x100004c4, 1)` | Concatenate two values into a larger one |
| 166 | `0x342550` | **PIECE** | `(unique, 0x10000665, 3)` | `(register, 0x4070, 1), (unique, 0x10000642, 2)` | Concatenate two values into a larger one |
| 167 | `0x342550` | **PIECE** | `(unique, 0x10000668, 4)` | `(register, 0x40b0, 1), (unique, 0x10000665, 3)` | Concatenate two values into a larger one |
| 168 | `0x342550` | **PIECE** | `(unique, 0x1000066c, 5)` | `(unique, 0x100004c4, 1), (unique, 0x10000668, 4)` | Concatenate two values into a larger one |
| 169 | `0x342550` | **PIECE** | `(unique, 0x10000686, 6)` | `(register, 0x4068, 1), (unique, 0x1000066c, 5)` | Concatenate two values into a larger one |
| 170 | `0x342550` | **PIECE** | `(unique, 0x1000069b, 7)` | `(register, 0x4070, 1), (unique, 0x10000686, 6)` | Concatenate two values into a larger one |
| 171 | `0x342550` | **PIECE** | `(unique, 0x100006a2, 8)` | `(register, 0x40b0, 1), (unique, 0x1000069b, 7)` | Concatenate two values into a larger one |
| 172 | `0x342550` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x342550` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x342550` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x342550` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x342550` | **INT_ADD** | `(unique, 0x10000b2d, 8)` | `(unique, 0x10000b6d, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 177 | `0x342550` | **INT_ADD** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000b75, 8), (const, 0x5, 8)` | Integer addition |
| 178 | `0x342550` | **CAST** | `(unique, 0x10000df6, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 179 | `0x342550` | **CAST** | `(unique, 0x10000dfe, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 180 | `0x342554` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10000b3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x342554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e06, 8), (unique, 0x1000056a, 8)` | Store value to memory address |
| 182 | `0x342554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e0e, 8), (unique, 0x1000070a, 8)` | Store value to memory address |
| 183 | `0x342554` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4050, 8), (unique, 0x10000b45, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x342554` | **PIECE** | `(unique, 0x100006aa, 2)` | `(register, 0x4068, 1), (unique, 0x100004c4, 1)` | Concatenate two values into a larger one |
| 185 | `0x342554` | **PIECE** | `(unique, 0x100006cd, 3)` | `(register, 0x4070, 1), (unique, 0x100006aa, 2)` | Concatenate two values into a larger one |
| 186 | `0x342554` | **PIECE** | `(unique, 0x100006d0, 4)` | `(register, 0x40b0, 1), (unique, 0x100006cd, 3)` | Concatenate two values into a larger one |
| 187 | `0x342554` | **PIECE** | `(unique, 0x100006d4, 5)` | `(unique, 0x100004c4, 1), (unique, 0x100006d0, 4)` | Concatenate two values into a larger one |
| 188 | `0x342554` | **PIECE** | `(unique, 0x100006ee, 6)` | `(register, 0x4068, 1), (unique, 0x100006d4, 5)` | Concatenate two values into a larger one |
| 189 | `0x342554` | **PIECE** | `(unique, 0x10000703, 7)` | `(register, 0x4070, 1), (unique, 0x100006ee, 6)` | Concatenate two values into a larger one |
| 190 | `0x342554` | **PIECE** | `(unique, 0x1000070a, 8)` | `(register, 0x40b0, 1), (unique, 0x10000703, 7)` | Concatenate two values into a larger one |
| 191 | `0x342554` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x342554` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x342554` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x342554` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x342554` | **INT_ADD** | `(unique, 0x10000b3d, 8)` | `(unique, 0x10000b7d, 8), (const, 0x2d, 8)` | Integer addition |
| 196 | `0x342554` | **INT_ADD** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000b85, 8), (const, 0x35, 8)` | Integer addition |
| 197 | `0x342554` | **CAST** | `(unique, 0x10000e06, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 198 | `0x342554` | **CAST** | `(unique, 0x10000e0e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 199 | `0x342558` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10000a8d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x342558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e16, 8), (unique, 0x1000056a, 8)` | Store value to memory address |
| 201 | `0x342558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e1e, 8), (unique, 0x10000772, 8)` | Store value to memory address |
| 202 | `0x342558` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4050, 8), (unique, 0x10000a95, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x342558` | **PIECE** | `(unique, 0x10000712, 2)` | `(register, 0x4068, 1), (unique, 0x100004c4, 1)` | Concatenate two values into a larger one |
| 204 | `0x342558` | **PIECE** | `(unique, 0x10000735, 3)` | `(register, 0x4070, 1), (unique, 0x10000712, 2)` | Concatenate two values into a larger one |
| 205 | `0x342558` | **PIECE** | `(unique, 0x10000738, 4)` | `(register, 0x40b0, 1), (unique, 0x10000735, 3)` | Concatenate two values into a larger one |
| 206 | `0x342558` | **PIECE** | `(unique, 0x1000073c, 5)` | `(unique, 0x100004c4, 1), (unique, 0x10000738, 4)` | Concatenate two values into a larger one |
| 207 | `0x342558` | **PIECE** | `(unique, 0x10000756, 6)` | `(register, 0x4068, 1), (unique, 0x1000073c, 5)` | Concatenate two values into a larger one |
| 208 | `0x342558` | **PIECE** | `(unique, 0x1000076b, 7)` | `(register, 0x4070, 1), (unique, 0x10000756, 6)` | Concatenate two values into a larger one |
| 209 | `0x342558` | **PIECE** | `(unique, 0x10000772, 8)` | `(register, 0x40b0, 1), (unique, 0x1000076b, 7)` | Concatenate two values into a larger one |
| 210 | `0x342558` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x342558` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x342558` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x342558` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x342558` | **INT_ADD** | `(unique, 0x10000a8d, 8)` | `(unique, 0x10000acd, 8), (const, 0x2d, 8)` | Integer addition |
| 215 | `0x342558` | **INT_ADD** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000ad5, 8), (const, 0x35, 8)` | Integer addition |
| 216 | `0x342558` | **CAST** | `(unique, 0x10000e16, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 217 | `0x342558` | **CAST** | `(unique, 0x10000e1e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 218 | `0x34255c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10000a9d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x34255c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e26, 8), (unique, 0x1000056a, 8)` | Store value to memory address |
| 220 | `0x34255c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e2e, 8), (unique, 0x100007da, 8)` | Store value to memory address |
| 221 | `0x34255c` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4050, 8), (unique, 0x10000aa5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x34255c` | **PIECE** | `(unique, 0x1000077a, 2)` | `(register, 0x4068, 1), (unique, 0x100004c4, 1)` | Concatenate two values into a larger one |
| 223 | `0x34255c` | **PIECE** | `(unique, 0x1000079d, 3)` | `(register, 0x4070, 1), (unique, 0x1000077a, 2)` | Concatenate two values into a larger one |
| 224 | `0x34255c` | **PIECE** | `(unique, 0x100007a0, 4)` | `(register, 0x40b0, 1), (unique, 0x1000079d, 3)` | Concatenate two values into a larger one |
| 225 | `0x34255c` | **PIECE** | `(unique, 0x100007a4, 5)` | `(unique, 0x100004c4, 1), (unique, 0x100007a0, 4)` | Concatenate two values into a larger one |
| 226 | `0x34255c` | **PIECE** | `(unique, 0x100007be, 6)` | `(register, 0x4068, 1), (unique, 0x100007a4, 5)` | Concatenate two values into a larger one |
| 227 | `0x34255c` | **PIECE** | `(unique, 0x100007d3, 7)` | `(register, 0x4070, 1), (unique, 0x100007be, 6)` | Concatenate two values into a larger one |
| 228 | `0x34255c` | **PIECE** | `(unique, 0x100007da, 8)` | `(register, 0x40b0, 1), (unique, 0x100007d3, 7)` | Concatenate two values into a larger one |
| 229 | `0x34255c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x34255c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x34255c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x34255c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x34255c` | **INT_ADD** | `(unique, 0x10000a9d, 8)` | `(unique, 0x10000add, 8), (const, 0x1d, 8)` | Integer addition |
| 234 | `0x34255c` | **INT_ADD** | `(unique, 0x10000aa5, 8)` | `(unique, 0x10000ae5, 8), (const, 0x25, 8)` | Integer addition |
| 235 | `0x34255c` | **CAST** | `(unique, 0x10000e26, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 236 | `0x34255c` | **CAST** | `(unique, 0x10000e2e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 237 | `0x342560` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10000aad, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x342560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e36, 8), (unique, 0x1000056a, 8)` | Store value to memory address |
| 239 | `0x342560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e3e, 8), (unique, 0x10000842, 8)` | Store value to memory address |
| 240 | `0x342560` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4050, 8), (unique, 0x10000ab5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x342560` | **PIECE** | `(unique, 0x100007e2, 2)` | `(register, 0x4068, 1), (unique, 0x100004c4, 1)` | Concatenate two values into a larger one |
| 242 | `0x342560` | **PIECE** | `(unique, 0x10000805, 3)` | `(register, 0x4070, 1), (unique, 0x100007e2, 2)` | Concatenate two values into a larger one |
| 243 | `0x342560` | **PIECE** | `(unique, 0x10000808, 4)` | `(register, 0x40b0, 1), (unique, 0x10000805, 3)` | Concatenate two values into a larger one |
| 244 | `0x342560` | **PIECE** | `(unique, 0x1000080c, 5)` | `(unique, 0x100004c4, 1), (unique, 0x10000808, 4)` | Concatenate two values into a larger one |
| 245 | `0x342560` | **PIECE** | `(unique, 0x10000826, 6)` | `(register, 0x4068, 1), (unique, 0x1000080c, 5)` | Concatenate two values into a larger one |
| 246 | `0x342560` | **PIECE** | `(unique, 0x1000083b, 7)` | `(register, 0x4070, 1), (unique, 0x10000826, 6)` | Concatenate two values into a larger one |
| 247 | `0x342560` | **PIECE** | `(unique, 0x10000842, 8)` | `(register, 0x40b0, 1), (unique, 0x1000083b, 7)` | Concatenate two values into a larger one |
| 248 | `0x342560` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x342560` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x342560` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x342560` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x342560` | **INT_ADD** | `(unique, 0x10000aad, 8)` | `(unique, 0x10000aed, 8), (const, 0xd, 8)` | Integer addition |
| 253 | `0x342560` | **INT_ADD** | `(unique, 0x10000ab5, 8)` | `(unique, 0x10000af5, 8), (const, 0x15, 8)` | Integer addition |
| 254 | `0x342560` | **CAST** | `(unique, 0x10000e36, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 255 | `0x342560` | **CAST** | `(unique, 0x10000e3e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 256 | `0x342564` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (unique, 0x10000abd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x342564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e46, 8), (unique, 0x1000056a, 8)` | Store value to memory address |
| 258 | `0x342564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e4e, 8), (unique, 0x100008aa, 8)` | Store value to memory address |
| 259 | `0x342564` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(register, 0x4050, 8), (unique, 0x10000ac5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x342564` | **PIECE** | `(unique, 0x1000084a, 2)` | `(register, 0x4068, 1), (unique, 0x100004c4, 1)` | Concatenate two values into a larger one |
| 261 | `0x342564` | **PIECE** | `(unique, 0x1000086d, 3)` | `(register, 0x4070, 1), (unique, 0x1000084a, 2)` | Concatenate two values into a larger one |
| 262 | `0x342564` | **PIECE** | `(unique, 0x10000870, 4)` | `(register, 0x40b0, 1), (unique, 0x1000086d, 3)` | Concatenate two values into a larger one |
| 263 | `0x342564` | **PIECE** | `(unique, 0x10000874, 5)` | `(unique, 0x100004c4, 1), (unique, 0x10000870, 4)` | Concatenate two values into a larger one |
| 264 | `0x342564` | **PIECE** | `(unique, 0x1000088e, 6)` | `(register, 0x4068, 1), (unique, 0x10000874, 5)` | Concatenate two values into a larger one |
| 265 | `0x342564` | **PIECE** | `(unique, 0x100008a3, 7)` | `(register, 0x4070, 1), (unique, 0x1000088e, 6)` | Concatenate two values into a larger one |
| 266 | `0x342564` | **PIECE** | `(unique, 0x100008aa, 8)` | `(register, 0x40b0, 1), (unique, 0x100008a3, 7)` | Concatenate two values into a larger one |
| 267 | `0x342564` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x342564` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x342564` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x342564` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x342564` | **INT_ADD** | `(unique, 0x10000abd, 8)` | `(unique, 0x10000afd, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 272 | `0x342564` | **INT_ADD** | `(unique, 0x10000ac5, 8)` | `(unique, 0x10000b05, 8), (const, 0x5, 8)` | Integer addition |
| 273 | `0x342564` | **CAST** | `(unique, 0x10000e46, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 274 | `0x342564` | **CAST** | `(unique, 0x10000e4e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 275 | `0x342568` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 276 | `0x342568` | **CBRANCH** | `` | `(ram, 0x342534, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 277 | `0x342568` | **COPY** | `(unique, 0x10000ce1, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 278 | `0x342568` | **COPY** | `(unique, 0x10000d01, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 279 | `0x34256c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4088, 8)` | Integer equality comparison (==) |
| 280 | `0x342578` | **CBRANCH** | `` | `(ram, 0x3425a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 281 | `0x342578` | **COPY** | `(unique, 0x10000cd9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 282 | `0x342578` | **COPY** | `(unique, 0x10000d11, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 283 | `0x34257c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Left bit shift |
| 284 | `0x34257c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000cc9, 8), (unique, 0x10000cc9, 8), (unique, 0x10000cd9...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x34257c` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x10000d09, 4), (unique, 0x10000d09, 4), (unique, 0x10000d11...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x34257c` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x34257c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x342580` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 289 | `0x342584` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Integer addition |
| 290 | `0x342584` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x342584` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x342584` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x342584` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x342588` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4018, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x342590` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Integer addition |
| 296 | `0x342594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100004c4, 1)` | Store value to memory address |
| 297 | `0x342594` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x342594` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x342598` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x342598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4068, 1)` | Store value to memory address |
| 301 | `0x342598` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x342598` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x34259c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x34259c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4070, 1)` | Store value to memory address |
| 305 | `0x34259c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x34259c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3425a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x3425a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b0, 1)` | Store value to memory address |
| 309 | `0x3425a0` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3425a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3425a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 312 | `0x3425a4` | **CBRANCH** | `` | `(ram, 0x342584, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 313 | `0x3425a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 314 | `0x3425a8` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3425a8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3425ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 317 | `0x3425b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x3425b4` | **CBRANCH** | `` | `(ram, 0x342508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 319 | `0x3425bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x6, 4)` | Bitwise AND |
| 320 | `0x3425c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 321 | `0x3425c0` | **CBRANCH** | `` | `(ram, 0x342a30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 322 | `0x3425c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 323 | `0x3425c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9901b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x3425c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 325 | `0x3425c8` | **CBRANCH** | `` | `(ram, 0x3425d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 326 | `0x3425d8` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xc11, 4)` | Direct function call |
| 327 | `0x3425d8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3425d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3425d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3425d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3425d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3425d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3425dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3207e0, 8)` | Direct function call |
| 334 | `0x3425dc` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3425dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3425dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3425dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3425dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3425dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3425e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4)` | Integer addition |
| 341 | `0x3425e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Integer subtraction |
| 342 | `0x3425f4` | **CALL** | `` | `(ram, 0x323ce0, 8), (unique, 0x47c00, 4), (unique, 0x79a00, 4), (uniq...` | Direct function call |
| 343 | `0x3425f4` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3425f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3425f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3425f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3425f4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3425f4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3425f4` | **COPY** | `(unique, 0x10000c79, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 350 | `0x3425f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 351 | `0x3425f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c71, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3425fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 353 | `0x342600` | **CBRANCH** | `` | `(ram, 0x342664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x34260c` | **CALL** | `` | `(ram, 0x319470, 8), (const, 0xc22, 4), (register, 0x8, 8)` | Direct function call |
| 355 | `0x34260c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x34260c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x34260c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x34260c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x34260c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x34260c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x342618` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000d5e, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 362 | `0x342618` | **CAST** | `(unique, 0x10000d5e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 363 | `0x34261c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000d62, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 364 | `0x34261c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 365 | `0x34261c` | **CAST** | `(unique, 0x10000d62, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 366 | `0x342620` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000d66, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 367 | `0x342620` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 368 | `0x342620` | **CAST** | `(unique, 0x10000d66, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 369 | `0x342624` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xff, 4)` | Bitwise AND |
| 370 | `0x342628` | **INT2FLOAT** | `(unique, 0x10000279, 4)` | `(unique, 0x50c00, 4)` | P-code operation |
| 371 | `0x34262c` | **INT2FLOAT** | `(unique, 0x100002f2, 4)` | `(unique, 0x81f00, 4)` | P-code operation |
| 372 | `0x342630` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x81f00, 4)` | P-code operation |
| 373 | `0x342634` | **INT2FLOAT** | `(unique, 0x10000359, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 374 | `0x342638` | **FLOAT_MULT** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000279, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 375 | `0x34263c` | **FLOAT_MULT** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002f2, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 376 | `0x342640` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 377 | `0x342644` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000359, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 378 | `0x342648` | **CALL** | `` | `(ram, 0x31a540, 8), (unique, 0x1000027d, 4), (unique, 0x100002f6, 4),...` | Direct function call |
| 379 | `0x342648` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x342648` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x342648` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x342648` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x342648` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x342648` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x342650` | **CALL** | `` | `(ram, 0x327af0, 8), (const, 0x4000, 4)` | Direct function call |
| 386 | `0x342650` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x342650` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x342650` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x342650` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x342650` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x342650` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x34265c` | **CALL** | `` | `(ram, 0x31a540, 8), (stack, 0xffffffffffffffa0, 4), (stack, 0xfffffff...` | Direct function call |
| 393 | `0x34265c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x34265c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x342660` | **BRANCH** | `` | `(ram, 0x342720, 1)` | Unconditional jump to target address |
| 396 | `0x342674` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x342674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x342678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4)` | Store value to memory address |
| 399 | `0x342678` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x342678` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x342678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x34267c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c31, 8), (const, 0x21, 1)` | Store value to memory address |
| 403 | `0x34267c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x34267c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x34267c` | **PTRADD** | `(unique, 0x10000c31, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x34267c` | **PTRADD** | `(unique, 0x10000c39, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x34267c` | **PTRADD** | `(unique, 0x10000c41, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x34267c` | **PTRADD** | `(unique, 0x10000c49, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x34267c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c39, 8), (const, 0x0, 1)` | Store value to memory address |
| 410 | `0x34267c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c41, 8), (const, 0x0, 1)` | Store value to memory address |
| 411 | `0x34267c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c49, 8), (const, 0x0, 1)` | Store value to memory address |
| 412 | `0x342680` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 413 | `0x342680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c79, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x342688` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x34268c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 416 | `0x34268c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x34268c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x34268c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c79, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x34268c` | **COPY** | `(unique, 0x10000c81, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 420 | `0x342694` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x342694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x342698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c51, 8), (const, 0x1, 1)` | Store value to memory address |
| 423 | `0x342698` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x342698` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x342698` | **PTRADD** | `(unique, 0x10000c51, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x342698` | **PTRADD** | `(unique, 0x10000c59, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x342698` | **PTRADD** | `(unique, 0x10000c61, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x342698` | **PTRADD** | `(unique, 0x10000c69, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x342698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c59, 8), (const, 0x0, 1)` | Store value to memory address |
| 430 | `0x342698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c61, 8), (const, 0x0, 1)` | Store value to memory address |
| 431 | `0x342698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c69, 8), (const, 0x0, 1)` | Store value to memory address |
| 432 | `0x34269c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 433 | `0x34269c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c81, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x3426a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x3426a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 436 | `0x3426a4` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3426a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x3426a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c81, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x3426a4` | **COPY** | `(unique, 0x10000c89, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 440 | `0x3426ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 441 | `0x3426ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x3426b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 443 | `0x3426b0` | **CBRANCH** | `` | `(ram, 0x3426bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 444 | `0x3426b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 445 | `0x3426b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3426b8` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 447 | `0x3426b8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x3426b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3426bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 450 | `0x3426bc` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3426bc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x3426bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c89, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x3426c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x3426c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c89, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x3426c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c89, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x3426c8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000d4d, 8), (unique, 0x10000d55, 8)` | Integer subtraction |
| 457 | `0x3426c8` | **CAST** | `(unique, 0x10000d4d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 458 | `0x3426c8` | **CAST** | `(unique, 0x10000d55, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 459 | `0x3426cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 460 | `0x3426cc` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x3426cc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x3426d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x3426d4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 464 | `0x3426d4` | **CALLOTHER** | `(unique, 0x10000d5d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 465 | `0x3426d4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 466 | `0x3426d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 467 | `0x3426d4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 468 | `0x3426d4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x3426d4` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3426d4` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3426d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3426d4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3426d4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000d5d, 1)` | Type cast without changing bit representation |
| 474 | `0x3426d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 475 | `0x3426d8` | **CBRANCH** | `` | `(ram, 0x3426cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 476 | `0x3426dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 477 | `0x3426dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c89, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x3426e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 479 | `0x3426e0` | **CBRANCH** | `` | `(ram, 0x3426ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 480 | `0x3426e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x3426e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c89, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x3426e8` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 483 | `0x3426e8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3426e8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3426ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 486 | `0x3426ec` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3426ec` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3426ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c89, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x3426f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 490 | `0x3426f0` | **CBRANCH** | `` | `(ram, 0x3426fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 491 | `0x3426f8` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000c89, 8)` | Direct function call |
| 492 | `0x3426f8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3426f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3426fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 495 | `0x3426fc` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3426fc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x3426fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c89, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x342700` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 499 | `0x342700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c89, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x342704` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x34270c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 502 | `0x34270c` | **CBRANCH** | `` | `(ram, 0x342718, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 503 | `0x342714` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000c89, 8)` | Direct function call |
| 504 | `0x342714` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x342714` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x544, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x342718` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x342718` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x34271c` | **CALL** | `` | `(ram, 0x327af0, 8), (const, 0x100, 4)` | Direct function call |
| 509 | `0x34271c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x34271c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x342720` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x342720` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x342724` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xc11, 4)` | Direct function call |
| 514 | `0x342724` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x342724` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x342728` | **BRANCH** | `` | `(ram, 0x342a2c, 1)` | Unconditional jump to target address |
| 517 | `0x342730` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 518 | `0x342730` | **CBRANCH** | `` | `(ram, 0x342a24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 519 | `0x3427a8` | **PIECE** | `(register, 0x5048, 2)` | `(unique, 0x100004c4, 1), (register, 0x4070, 1)` | Concatenate two values into a larger one |
| 520 | `0x3427b0` | **PIECE** | `(register, 0x5068, 2)` | `(register, 0x4068, 1), (unique, 0x100004c4, 1)` | Concatenate two values into a larger one |
| 521 | `0x3427dc` | **INT_MULT** | `(unique, 0x100004c6, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer multiplication |
| 522 | `0x3427ec` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004c6, 8), (register, 0x4080, 8)` | Integer addition |
| 523 | `0x3427fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x3428f8` | **PIECE** | `(register, 0x5088, 2)` | `(register, 0x4070, 1), (register, 0x4068, 1)` | Concatenate two values into a larger one |
| 525 | `0x342900` | **PIECE** | `(register, 0x5008, 3)` | `(register, 0x4068, 1), (register, 0x5048, 2)` | Concatenate two values into a larger one |
| 526 | `0x342908` | **PIECE** | `(register, 0x5028, 3)` | `(register, 0x4070, 1), (register, 0x5068, 2)` | Concatenate two values into a larger one |
| 527 | `0x342910` | **PIECE** | `(register, 0x5088, 3)` | `(unique, 0x100004c4, 1), (register, 0x5088, 2)` | Concatenate two values into a larger one |
| 528 | `0x342918` | **PIECE** | `(register, 0x5008, 4)` | `(register, 0x4070, 1), (register, 0x5008, 3)` | Concatenate two values into a larger one |
| 529 | `0x342920` | **PIECE** | `(register, 0x5028, 4)` | `(unique, 0x100004c4, 1), (register, 0x5028, 3)` | Concatenate two values into a larger one |
| 530 | `0x342928` | **PIECE** | `(register, 0x5088, 4)` | `(register, 0x4068, 1), (register, 0x5088, 3)` | Concatenate two values into a larger one |
| 531 | `0x342930` | **PIECE** | `(register, 0x5008, 5)` | `(unique, 0x100004c4, 1), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 532 | `0x342938` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | Integer addition |
| 533 | `0x34293c` | **PIECE** | `(register, 0x5028, 5)` | `(register, 0x4068, 1), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 534 | `0x342944` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 535 | `0x342948` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 536 | `0x342950` | **PIECE** | `(register, 0x5088, 5)` | `(register, 0x4070, 1), (register, 0x5088, 4)` | Concatenate two values into a larger one |
| 537 | `0x34295c` | **PIECE** | `(register, 0x5008, 6)` | `(register, 0x4068, 1), (register, 0x5008, 5)` | Concatenate two values into a larger one |
| 538 | `0x342960` | **PIECE** | `(register, 0x5088, 6)` | `(unique, 0x100004c4, 1), (register, 0x5088, 5)` | Concatenate two values into a larger one |
| 539 | `0x34296c` | **PIECE** | `(register, 0x5008, 7)` | `(register, 0x4070, 1), (register, 0x5008, 6)` | Concatenate two values into a larger one |
| 540 | `0x342970` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 541 | `0x342970` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 542 | `0x342970` | **INT_ADD** | `(unique, 0x3c900, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 543 | `0x342970` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x10000c99, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x342970` | **COPY** | `(unique, 0x10000c99, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 545 | `0x342978` | **PIECE** | `(register, 0x5028, 6)` | `(register, 0x4070, 1), (register, 0x5028, 5)` | Concatenate two values into a larger one |
| 546 | `0x342980` | **INT_SUB** | `(register, 0x4090, 8)` | `(unique, 0x3c900, 8), (register, 0x4048, 8)` | Integer subtraction |
| 547 | `0x342984` | **PIECE** | `(register, 0x5028, 7)` | `(unique, 0x100004c4, 1), (register, 0x5028, 6)` | Concatenate two values into a larger one |
| 548 | `0x342988` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffe0, 8)` | Bitwise AND |
| 549 | `0x34298c` | **PIECE** | `(register, 0x5088, 7)` | `(register, 0x4068, 1), (register, 0x5088, 6)` | Concatenate two values into a larger one |
| 550 | `0x342990` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 551 | `0x342994` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8)` | Integer addition |
| 552 | `0x342998` | **PIECE** | `(register, 0x5008, 8)` | `(unique, 0x100004c4, 1), (register, 0x5008, 7)` | Concatenate two values into a larger one |
| 553 | `0x34299c` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x4068, 1), (register, 0x5028, 7)` | Concatenate two values into a larger one |
| 554 | `0x3429a0` | **PIECE** | `(register, 0x5088, 8)` | `(register, 0x4070, 1), (register, 0x5088, 7)` | Concatenate two values into a larger one |
| 555 | `0x3429a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x3429a4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x3429a4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x3429a4` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x3429a4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x3429a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 561 | `0x3429a8` | **CBRANCH** | `` | `(ram, 0x342a10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 562 | `0x3429ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f, 8), (register, 0x4090, 8)` | Unsigned integer less-than (<) |
| 563 | `0x3429b4` | **CBRANCH** | `` | `(ram, 0x3429ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 564 | `0x3429b4` | **COPY** | `(unique, 0x10000ca1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 565 | `0x3429bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 566 | `0x3429bc` | **CBRANCH** | `` | `(ram, 0x3429ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 567 | `0x3429bc` | **COPY** | `(unique, 0x10000cc1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 568 | `0x3429bc` | **COPY** | `(unique, 0x10000cf9, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 569 | `0x3429c8` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x3429c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d76, 8), (register, 0x5008, 8)` | Store value to memory address |
| 571 | `0x3429c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d7e, 8), (unique, 0x100009db, 8)` | Store value to memory address |
| 572 | `0x3429c8` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x3429c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d86, 8), (register, 0x5028, 8)` | Store value to memory address |
| 574 | `0x3429c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8e, 8), (unique, 0x100009ea, 8)` | Store value to memory address |
| 575 | `0x3429c8` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4010, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x3429c8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000cb9, 8), (unique, 0x10000cc1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x3429c8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000cf1, 8), (unique, 0x10000cf9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x3429c8` | **PIECE** | `(unique, 0x100008b2, 2)` | `(register, 0x4068, 1), (unique, 0x100004c4, 1)` | Concatenate two values into a larger one |
| 579 | `0x3429c8` | **PIECE** | `(unique, 0x100008d5, 2)` | `(register, 0x4070, 1), (register, 0x4068, 1)` | Concatenate two values into a larger one |
| 580 | `0x3429c8` | **PIECE** | `(unique, 0x10000992, 3)` | `(register, 0x4070, 1), (unique, 0x100008b2, 2)` | Concatenate two values into a larger one |
| 581 | `0x3429c8` | **PIECE** | `(unique, 0x10000995, 4)` | `(unique, 0x100004c4, 1), (unique, 0x10000992, 3)` | Concatenate two values into a larger one |
| 582 | `0x3429c8` | **PIECE** | `(unique, 0x10000999, 5)` | `(register, 0x4068, 1), (unique, 0x10000995, 4)` | Concatenate two values into a larger one |
| 583 | `0x3429c8` | **PIECE** | `(unique, 0x1000099e, 3)` | `(unique, 0x100004c4, 1), (unique, 0x100008d5, 2)` | Concatenate two values into a larger one |
| 584 | `0x3429c8` | **PIECE** | `(unique, 0x100009a1, 4)` | `(register, 0x4068, 1), (unique, 0x1000099e, 3)` | Concatenate two values into a larger one |
| 585 | `0x3429c8` | **PIECE** | `(unique, 0x100009a5, 5)` | `(register, 0x4070, 1), (unique, 0x100009a1, 4)` | Concatenate two values into a larger one |
| 586 | `0x3429c8` | **PIECE** | `(unique, 0x100009aa, 6)` | `(register, 0x4070, 1), (unique, 0x10000999, 5)` | Concatenate two values into a larger one |
| 587 | `0x3429c8` | **PIECE** | `(unique, 0x100009bf, 6)` | `(unique, 0x100004c4, 1), (unique, 0x100009a5, 5)` | Concatenate two values into a larger one |
| 588 | `0x3429c8` | **PIECE** | `(unique, 0x100009d4, 7)` | `(unique, 0x100004c4, 1), (unique, 0x100009aa, 6)` | Concatenate two values into a larger one |
| 589 | `0x3429c8` | **PIECE** | `(unique, 0x100009db, 8)` | `(register, 0x4068, 1), (unique, 0x100009d4, 7)` | Concatenate two values into a larger one |
| 590 | `0x3429c8` | **PIECE** | `(unique, 0x100009e3, 7)` | `(register, 0x4068, 1), (unique, 0x100009bf, 6)` | Concatenate two values into a larger one |
| 591 | `0x3429c8` | **PIECE** | `(unique, 0x100009ea, 8)` | `(register, 0x4070, 1), (unique, 0x100009e3, 7)` | Concatenate two values into a larger one |
| 592 | `0x3429c8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3429c8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x3429c8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x3429c8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x3429c8` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x3429c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x3429c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x3429c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x3429c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x3429c8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3429c8` | **CAST** | `(unique, 0x10000d76, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 603 | `0x3429c8` | **CAST** | `(unique, 0x10000d7e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 604 | `0x3429c8` | **CAST** | `(unique, 0x10000d86, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 605 | `0x3429c8` | **CAST** | `(unique, 0x10000d8e, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 606 | `0x3429cc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x3429cc` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4010, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x3429cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da6, 8), (register, 0x5008, 8)` | Store value to memory address |
| 609 | `0x3429cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dae, 8), (unique, 0x10000a1a, 8)` | Store value to memory address |
| 610 | `0x3429cc` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4010, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x3429cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d96, 8), (register, 0x5088, 8)` | Store value to memory address |
| 612 | `0x3429cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d9e, 8), (unique, 0x10000313, 8)` | Store value to memory address |
| 613 | `0x3429cc` | **PTRADD** | `(unique, 0x100000f0, 8)` | `(register, 0x4010, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x3429cc` | **PIECE** | `(unique, 0x1000031b, 2)` | `(unique, 0x100004c4, 1), (register, 0x4070, 1)` | Concatenate two values into a larger one |
| 615 | `0x3429cc` | **PIECE** | `(unique, 0x1000031d, 3)` | `(register, 0x4068, 1), (unique, 0x1000031b, 2)` | Concatenate two values into a larger one |
| 616 | `0x3429cc` | **PIECE** | `(unique, 0x10000320, 4)` | `(register, 0x4070, 1), (unique, 0x1000031d, 3)` | Concatenate two values into a larger one |
| 617 | `0x3429cc` | **PIECE** | `(unique, 0x10000324, 5)` | `(unique, 0x100004c4, 1), (unique, 0x10000320, 4)` | Concatenate two values into a larger one |
| 618 | `0x3429cc` | **PIECE** | `(unique, 0x10000329, 6)` | `(register, 0x4068, 1), (unique, 0x10000324, 5)` | Concatenate two values into a larger one |
| 619 | `0x3429cc` | **PIECE** | `(unique, 0x1000032f, 7)` | `(register, 0x4070, 1), (unique, 0x10000329, 6)` | Concatenate two values into a larger one |
| 620 | `0x3429cc` | **PIECE** | `(unique, 0x10000313, 8)` | `(unique, 0x100004c4, 1), (unique, 0x1000032f, 7)` | Concatenate two values into a larger one |
| 621 | `0x3429cc` | **PIECE** | `(unique, 0x10000922, 2)` | `(register, 0x4068, 1), (unique, 0x100004c4, 1)` | Concatenate two values into a larger one |
| 622 | `0x3429cc` | **PIECE** | `(unique, 0x100009f2, 3)` | `(register, 0x4070, 1), (unique, 0x10000922, 2)` | Concatenate two values into a larger one |
| 623 | `0x3429cc` | **PIECE** | `(unique, 0x100009f5, 4)` | `(unique, 0x100004c4, 1), (unique, 0x100009f2, 3)` | Concatenate two values into a larger one |
| 624 | `0x3429cc` | **PIECE** | `(unique, 0x100009f9, 5)` | `(register, 0x4068, 1), (unique, 0x100009f5, 4)` | Concatenate two values into a larger one |
| 625 | `0x3429cc` | **PIECE** | `(unique, 0x100009fe, 6)` | `(register, 0x4070, 1), (unique, 0x100009f9, 5)` | Concatenate two values into a larger one |
| 626 | `0x3429cc` | **PIECE** | `(unique, 0x10000a13, 7)` | `(unique, 0x100004c4, 1), (unique, 0x100009fe, 6)` | Concatenate two values into a larger one |
| 627 | `0x3429cc` | **PIECE** | `(unique, 0x10000a1a, 8)` | `(register, 0x4068, 1), (unique, 0x10000a13, 7)` | Concatenate two values into a larger one |
| 628 | `0x3429cc` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3429cc` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x3429cc` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3429cc` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x3429cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3429cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3429cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3429cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3429cc` | **CAST** | `(unique, 0x10000d96, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 637 | `0x3429cc` | **CAST** | `(unique, 0x10000d9e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 638 | `0x3429cc` | **CAST** | `(unique, 0x10000da6, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 639 | `0x3429cc` | **CAST** | `(unique, 0x10000dae, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 640 | `0x3429d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x3429d0` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4010, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x3429d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db6, 8), (register, 0x5028, 8)` | Store value to memory address |
| 643 | `0x3429d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dbe, 8), (unique, 0x10000a4a, 8)` | Store value to memory address |
| 644 | `0x3429d0` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(register, 0x4010, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x3429d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc6, 8), (register, 0x5088, 8)` | Store value to memory address |
| 646 | `0x3429d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dce, 8), (unique, 0x10000336, 8)` | Store value to memory address |
| 647 | `0x3429d0` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4010, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x3429d0` | **PIECE** | `(unique, 0x1000033e, 2)` | `(unique, 0x100004c4, 1), (register, 0x4070, 1)` | Concatenate two values into a larger one |
| 649 | `0x3429d0` | **PIECE** | `(unique, 0x10000340, 3)` | `(register, 0x4068, 1), (unique, 0x1000033e, 2)` | Concatenate two values into a larger one |
| 650 | `0x3429d0` | **PIECE** | `(unique, 0x10000343, 4)` | `(register, 0x4070, 1), (unique, 0x10000340, 3)` | Concatenate two values into a larger one |
| 651 | `0x3429d0` | **PIECE** | `(unique, 0x10000347, 5)` | `(unique, 0x100004c4, 1), (unique, 0x10000343, 4)` | Concatenate two values into a larger one |
| 652 | `0x3429d0` | **PIECE** | `(unique, 0x1000034c, 6)` | `(register, 0x4068, 1), (unique, 0x10000347, 5)` | Concatenate two values into a larger one |
| 653 | `0x3429d0` | **PIECE** | `(unique, 0x10000352, 7)` | `(register, 0x4070, 1), (unique, 0x1000034c, 6)` | Concatenate two values into a larger one |
| 654 | `0x3429d0` | **PIECE** | `(unique, 0x10000336, 8)` | `(unique, 0x100004c4, 1), (unique, 0x10000352, 7)` | Concatenate two values into a larger one |
| 655 | `0x3429d0` | **PIECE** | `(unique, 0x1000095a, 2)` | `(register, 0x4070, 1), (register, 0x4068, 1)` | Concatenate two values into a larger one |
| 656 | `0x3429d0` | **PIECE** | `(unique, 0x10000a22, 3)` | `(unique, 0x100004c4, 1), (unique, 0x1000095a, 2)` | Concatenate two values into a larger one |
| 657 | `0x3429d0` | **PIECE** | `(unique, 0x10000a25, 4)` | `(register, 0x4068, 1), (unique, 0x10000a22, 3)` | Concatenate two values into a larger one |
| 658 | `0x3429d0` | **PIECE** | `(unique, 0x10000a29, 5)` | `(register, 0x4070, 1), (unique, 0x10000a25, 4)` | Concatenate two values into a larger one |
| 659 | `0x3429d0` | **PIECE** | `(unique, 0x10000a2e, 6)` | `(unique, 0x100004c4, 1), (unique, 0x10000a29, 5)` | Concatenate two values into a larger one |
| 660 | `0x3429d0` | **PIECE** | `(unique, 0x10000a43, 7)` | `(register, 0x4068, 1), (unique, 0x10000a2e, 6)` | Concatenate two values into a larger one |
| 661 | `0x3429d0` | **PIECE** | `(unique, 0x10000a4a, 8)` | `(register, 0x4070, 1), (unique, 0x10000a43, 7)` | Concatenate two values into a larger one |
| 662 | `0x3429d0` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x3429d0` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x3429d0` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x3429d0` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x3429d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x3429d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x3429d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x3429d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x3429d0` | **CAST** | `(unique, 0x10000db6, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 671 | `0x3429d0` | **CAST** | `(unique, 0x10000dbe, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 672 | `0x3429d0` | **CAST** | `(unique, 0x10000dc6, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 673 | `0x3429d0` | **CAST** | `(unique, 0x10000dce, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 674 | `0x3429d4` | **INT_SUB** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Integer subtraction |
| 675 | `0x3429d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x3429dc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 677 | `0x3429dc` | **CBRANCH** | `` | `(ram, 0x3429c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 678 | `0x3429dc` | **COPY** | `(unique, 0x10000cb9, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 679 | `0x3429dc` | **COPY** | `(unique, 0x10000cf1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 680 | `0x3429e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 681 | `0x3429e8` | **CBRANCH** | `` | `(ram, 0x342a10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 682 | `0x3429e8` | **COPY** | `(unique, 0x10000cb1, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 683 | `0x3429ec` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000ca1, 8), (unique, 0x10000ca1, 8), (unique, 0x10000cb1...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x3429ec` | **INT_MULT** | `(unique, 0x100004ee, 8)` | `(register, 0x4008, 8), (const, 0x3, 8)` | Integer multiplication |
| 685 | `0x3429ec` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x3429ec` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x3429f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x100004ee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x3429f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 689 | `0x3429f4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x3429f4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x3429f4` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x3429f4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x3429f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x100004c4, 1)` | Store value to memory address |
| 694 | `0x3429f8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x3429f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x3429fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x3429fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4068, 1)` | Store value to memory address |
| 698 | `0x3429fc` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x3429fc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x342a00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x342a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4070, 1)` | Store value to memory address |
| 702 | `0x342a00` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x342a00` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x342a08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x342a0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 706 | `0x342a0c` | **CBRANCH** | `` | `(ram, 0x3429f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 707 | `0x342a10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 708 | `0x342a10` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x342a10` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x342a14` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x342a18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 712 | `0x342a1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x342a20` | **CBRANCH** | `` | `(ram, 0x3429a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 714 | `0x342a24` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x342a24` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x342a28` | **CALL** | `` | `(ram, 0x329db0, 8), (unique, 0x10000c71, 8)` | Direct function call |
| 717 | `0x342a28` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x342a28` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x342a2c` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x342a2c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x342a30` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 722 | `0x342a30` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 723 | `0x342a48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 724 | `0x342a48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 725 | `0x342a48` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 726 | `0x342a48` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 727 | `0x342a48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 728 | `0x342a48` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 729 | `0x342a48` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 730 | `0x342a48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 731 | `0x342a48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 732 | `0x342a48` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 733 | `0x342a48` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 734 | `0x342a48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 735 | `0x342a48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 736 | `0x342a48` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 737 | `0x342a48` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 738 | `0x342a48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 739 | `0x342a48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 740 | `0x342a48` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 741 | `0x342a48` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 742 | `0x342a48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 743 | `0x342a48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 744 | `0x342a48` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 745 | `0x342a48` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 746 | `0x342a48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 747 | `0x342a48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 748 | `0x342a48` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 749 | `0x342a48` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 750 | `0x342a48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 751 | `0x342a50` | **CALL** | `` | `(ram, 0x329db0, 8), (unique, 0x10000c71, 8)` | Direct function call |
| 752 | `0x342a50` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x342a50` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar27 | (unique, 0x1000056a, 8) | ? | — | 1387 | 5207 | 3820 |
| uVar27 | (register, 0x5008, 8) | ? | — | 1411 | 3331 | 1920 |
| uVar28 | (register, 0x5028, 8) | ? | — | 1417 | 3670 | 2253 |
| uVar25 | (register, 0x4088, 8) | ? | — | 230 | 6038 | 5808 |
| uVar25 | (register, 0x4090, 8) | ? | — | 903 | 985 | 82 |
| RVar26 | (register, 0x40b0, 1) | ? | — | 396 | 5351 | 4955 |
| lVar23 | (register, 0x4078, 8) | ? | — | 860 | 6028 | 5168 |
| lVar23 | (register, 0x4078, 8) | ? | — | 199 | 6027 | 5828 |
| uVar24 | (register, 0x4000, 8) | ? | — | 907 | 6033 | 5126 |
| uVar24 | (register, 0x4080, 8) | ? | — | 116 | 625 | 509 |
| uVar24 | (register, 0x4080, 8) | ? | — | 224 | 344 | 120 |
| RVar21 | (register, 0x4068, 1) | ? | — | 390 | 5807 | 5417 |
| RVar22 | (register, 0x4070, 1) | ? | — | 393 | 5806 | 5413 |
| uVar29 | (register, 0x5088, 8) | ? | — | 1423 | 4361 | 2938 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 1010 | 2363 | 1353 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 358 | 2398 | 2040 |
| lVar11 | (unique, 0x3c900, 8) | ? | — | 903 | 1700 | 797 |
| lVar11 | (unique, 0x3c900, 8) | ? | — | 894 | 1700 | 806 |
| lVar11 | (unique, 0x3c900, 8) | ? | — | 224 | 1698 | 1474 |
| lVar11 | (unique, 0x3c900, 8) | ? | — | 219 | 1698 | 1479 |
| lVar11 | (unique, 0x10000c91, 8) | ? | — | 1698 | 6027 | 4329 |
| lVar11 | (unique, 0x10000c99, 8) | ? | — | 1700 | 6028 | 4328 |
| lVar11 | (unique, 0x10000ca1, 8) | ? | — | 2358 | 6029 | 3671 |
| lVar11 | (unique, 0x10000cb1, 8) | ? | — | 2358 | 6031 | 3673 |
| lVar11 | (unique, 0x10000cc9, 8) | ? | — | 2391 | 6034 | 3643 |
| lVar11 | (unique, 0x10000cd9, 8) | ? | — | 2391 | 6036 | 3645 |
| lVar11 | (register, 0x4008, 8) | ? | — | 1010 | 2363 | 1353 |
| lVar11 | (register, 0x4008, 8) | ? | — | 2358 | 5169 | 2811 |
| lVar11 | (register, 0x4010, 8) | ? | — | 358 | 2398 | 2040 |
| lVar11 | (register, 0x4010, 8) | ? | — | 2391 | 2398 | 7 |
| uVar12 | (unique, 0x10000cb9, 8) | ? | — | 2361 | 6032 | 3671 |
| uVar12 | (unique, 0x10000cc1, 8) | ? | — | 2361 | 6033 | 3672 |
| uVar12 | (unique, 0x10000ce1, 8) | ? | — | 2392 | 6037 | 3645 |
| uVar12 | (unique, 0x10000ce9, 8) | ? | — | 2392 | 6038 | 3646 |
| uVar12 | (register, 0x4008, 8) | ? | — | 971 | 2361 | 1390 |
| uVar12 | (register, 0x4008, 8) | ? | — | 971 | 6032 | 5061 |
| uVar12 | (register, 0x4010, 8) | ? | — | 304 | 2392 | 2088 |
| uVar12 | (register, 0x4010, 8) | ? | — | 304 | 6037 | 5733 |
| RVar9 | (register, 0x4000, 4) | ? | — | 1088 | 1096 | 8 |
| pRVar10 | (unique, 0x24100, 8) | ? | — | 641 | 2838 | 2197 |
| pRVar10 | (unique, 0x24100, 8) | ? | — | 1067 | 2838 | 1771 |
| pRVar10 | (unique, 0x24100, 8) | ? | — | 365 | 395 | 30 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 96 | 641 | 545 |
| pRVar10 | (register, 0x4080, 8) | ? | — | 1067 | 6040 | 4973 |
| raster | (unique, 0x10000c71, 8) | ? | — | 427 | 6023 | 5596 |
| pRVar8 | (unique, 0x10000c79, 8) | ? | — | 5949 | 6024 | 75 |
| pRVar8 | (unique, 0x10000c81, 8) | ? | — | 5952 | 6025 | 73 |
| pRVar8 | (unique, 0x10000c89, 8) | ? | — | 1322 | 6026 | 4704 |
| iVar6 | (unique, 0x100003a9, 4) | ? | — | 292 | 5928 | 5636 |
| iVar6 | (unique, 0x10000d01, 4) | ? | — | 4903 | 6041 | 1138 |
| iVar6 | (unique, 0x10000d05, 4) | ? | — | 4903 | 6042 | 1139 |
| RVar7 | (unique, 0x100004c4, 1) | ? | — | 387 | 5808 | 5421 |
| iVar19 | (unique, 0x22f00, 4) | ? | — | 402 | 4896 | 4494 |
| iVar19 | (unique, 0x48000, 4) | ? | — | 60 | 1092 | 1032 |
| iVar19 | (register, 0x4058, 4) | ? | — | 402 | 4896 | 4494 |
| iVar19 | (register, 0x4058, 4) | ? | — | 4895 | 4896 | 1 |
| iVar20 | (unique, 0x22f00, 4) | ? | — | 1044 | 5143 | 4099 |
| iVar20 | (unique, 0x47c00, 4) | ? | — | 57 | 6043 | 5986 |
| iVar20 | (register, 0x4058, 4) | ? | — | 1044 | 5143 | 4099 |
| iVar20 | (register, 0x4058, 4) | ? | — | 5142 | 5143 | 1 |
| pRVar17 | (unique, 0x24100, 8) | ? | — | 120 | 2594 | 2474 |
| pRVar17 | (unique, 0x24100, 8) | ? | — | 418 | 2592 | 2174 |
| pRVar17 | (unique, 0x24100, 8) | ? | — | 1051 | 2594 | 1543 |
| pRVar17 | (register, 0x4050, 8) | ? | — | 1003 | 2594 | 1591 |
| pRVar17 | (register, 0x4050, 8) | ? | — | 322 | 2592 | 2270 |
| pcVar18 | (register, 0x4050, 8) | ? | — | 1232 | 6012 | 4780 |
| pcVar18 | (register, 0x4050, 8) | ? | — | 1252 | 6019 | 4767 |
| pcVar18 | (register, 0x4050, 8) | ? | — | 1280 | 6054 | 4774 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 381 | 2437 | 2056 |
| lVar15 | (register, 0x4018, 8) | ? | — | 365 | 2437 | 2072 |
| lVar15 | (register, 0x4018, 8) | ? | — | 354 | 2437 | 2083 |
| lVar16 | (register, 0x4048, 8) | ? | — | 104 | 6034 | 5930 |
| pRVar13 | (unique, 0x23700, 8) | ? | — | 1035 | 2400 | 1365 |
| pRVar13 | (unique, 0x24100, 8) | ? | — | 1003 | 2400 | 1397 |
| pRVar13 | (unique, 0x10000cf1, 8) | ? | — | 2395 | 6039 | 3644 |
| pRVar13 | (unique, 0x10000cf9, 8) | ? | — | 2395 | 6040 | 3645 |
| pRVar13 | (register, 0x4010, 8) | ? | — | 961 | 6063 | 5102 |
| pRVar13 | (register, 0x4010, 8) | ? | — | 1016 | 2400 | 1384 |
| iVar14 | (unique, 0x78c00, 4) | ? | — | 292 | 5944 | 5652 |
| iVar14 | (unique, 0x10000d09, 4) | ? | — | 4910 | 6043 | 1133 |
| iVar14 | (unique, 0x10000d11, 4) | ? | — | 4910 | 6045 | 1135 |
| iVar14 | (register, 0x4018, 4) | ? | — | 352 | 4910 | 4558 |
| GStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 5525 | 5525 | 0 |
| GStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 5525 | 5526 | 1 |
| GStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 5526 | 5527 | 1 |
| GStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 5527 | 5533 | 6 |
| GStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 5533 | 5534 | 1 |
| GStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 5534 | 5535 | 1 |
| GStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1219 | 5535 | 4316 |
| cVar4 | (unique, 0x71800, 1) | ? | — | 1304 | 1729 | 425 |
| cVar4 | (unique, 0x71800, 1) | ? | — | 1297 | 1729 | 432 |
| cVar4 | (unique, 0x71800, 1) | ? | — | 1302 | 1729 | 427 |
| bVar5 | (unique, 0x71b00, 1) | ? | — | 1300 | 6055 | 4755 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 5502 | 5502 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 5502 | 5503 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 5503 | 5504 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 5504 | 5510 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 5510 | 5511 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 5511 | 5512 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1219 | 5512 | 4293 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 83 | 5804 | 5721 |
| bVar2 | (unique, 0x10000a54, 1) | ? | — | 110 | 5804 | 5694 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 100 | 6005 | 5905 |
| uVar3 | (unique, 0x4f200, 4) | ? | — | 75 | 1076 | 1001 |
| width | (unique, 0x47c00, 4) | ? | — | 65 | 1102 | 1037 |
| height | (unique, 0x48000, 4) | ? | — | 68 | 1102 | 1034 |
| GStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 5571 | 5571 | 0 |
| GStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 5571 | 5572 | 1 |
| GStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 5572 | 5573 | 1 |
| GStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 5573 | 5579 | 6 |
| GStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 5579 | 5580 | 1 |
| GStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 5580 | 5581 | 1 |
| GStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1219 | 5581 | 4362 |
| inOut | (register, 0x4000, 8) | ? | — | — | — | — |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 5548 | 5548 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 5548 | 5549 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 5549 | 5550 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 5550 | 5556 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 5556 | 5557 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 5557 | 5558 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1219 | 5558 | 4339 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 1289 | 5958 | 4669 |
| rectangle | (register, 0x4008, 8) | ? | — | 6046 | 6051 | 5 |
| value | (register, 0x4010, 4) | ? | — | 1147 | 6061 | 4914 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inOut | void * | 1 |
| rectangle | void * | 1 |
| value | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar9 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar11 | (unique, 0x3c900, 8) | 0x342970 | INT_SUB@0x342980 |
| lVar11 | (unique, 0x3c900, 8) | 0x3424d8 | INT_SUB@0x3424e0 |
| lVar11 | (register, 0x4008, 8) | 0x3429f4 | INT_ADD@0x3429f4 |
| lVar11 | (register, 0x4008, 8) | 0x3429ec | INT_MULT@0x3429ec, MULTIEQUAL@0x3429f4 |
| lVar11 | (register, 0x4010, 8) | 0x342584 | INT_ADD@0x342584 |
| lVar11 | (register, 0x4010, 8) | 0x34257c | MULTIEQUAL@0x342584 |
| uVar12 | (register, 0x4008, 8) | 0x3429c8 | INT_SUB@0x3429d4 |
| uVar12 | (register, 0x4010, 8) | 0x342534 | INT_SUB@0x34253c |
| pRVar10 | (register, 0x4080, 8) | 0x3429a4 | COPY@0x3429bc, PTRADD@0x342a1c |
| iVar6 | (unique, 0x100003a9, 4) | 0x342534 | INT_ADD@0x342534, INT_ADD@0x342544, INT_SEXT@0x342538, INT_SEXT@0x342538, INT_SEXT@0x34... |
| iVar19 | (register, 0x4058, 4) | 0x342508 | INT_ADD@0x3425a8 |
| iVar20 | (register, 0x4058, 4) | 0x3429a4 | INT_ADD@0x342a10 |
| pRVar17 | (register, 0x4050, 8) | 0x3429a4 | PTRADD@0x3429f0, PTRADD@0x342a14 |
| pRVar17 | (register, 0x4050, 8) | 0x342508 | PTRADD@0x342548, PTRADD@0x342548, PTRADD@0x34254c, PTRADD@0x34254c, PTRADD@0x342550, PT... |
| lVar15 | (register, 0x4018, 8) | 0x342584 | PTRADD@0x342588, INT_ADD@0x342590 |
| pRVar13 | (register, 0x4010, 8) | 0x3429c8 | PTRADD@0x3429c8, CAST@0x3429c8, PTRADD@0x3429c8, PTRADD@0x3429c8, PTRADD@0x3429cc, PTRA... |
| pRVar13 | (register, 0x4010, 8) | 0x3429f4 | STORE@0x3429f8, PTRADD@0x3429fc, PTRADD@0x342a00, PTRADD@0x342a08 |
| iVar14 | (register, 0x4018, 4) | 0x34257c | INT_LEFT@0x34257c |
| cVar4 | (unique, 0x71800, 1) | 0x3426d4 | INT_NOTEQUAL@0x3426d8 |

### SSA Def-Use Graph

Nodes: 124 | Edges: 544

## Decompiler AST

Nodes: 1565 | Edges: 1564

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3423e8 | — |
| block_1 | BlockNode | B1 | 0x342a30 | — |
| block_2 | BlockNode | B2 | 0x342420 | — |
| block_3 | BlockNode | B3 | 0x3425bc | — |
| block_4 | BlockNode | B4 | 0x342a30 | — |
| block_5 | BlockNode | B5 | 0x3425c4 | — |
| block_6 | BlockNode | B6 | 0x3425cc | — |
| block_7 | BlockNode | B7 | 0x3425d4 | — |
| block_8 | BlockNode | B8 | 0x342664 | — |
| block_9 | BlockNode | B9 | 0x3426b4 | — |
| block_10 | BlockNode | B10 | 0x3426bc | — |
| block_11 | BlockNode | B11 | 0x3426cc | — |
| block_12 | BlockNode | B12 | 0x3426d4 | — |
| block_13 | BlockNode | B13 | 0x3426d4 | — |
| block_14 | BlockNode | B14 | 0x3426dc | — |
| block_15 | BlockNode | B15 | 0x3426e4 | — |
| block_16 | BlockNode | B16 | 0x3426ec | — |
| block_17 | BlockNode | B17 | 0x3426f4 | — |
| block_18 | BlockNode | B18 | 0x3426fc | — |
| block_19 | BlockNode | B19 | 0x342710 | — |
| block_20 | BlockNode | B20 | 0x342718 | — |
| block_21 | BlockNode | B21 | 0x342604 | — |
| block_22 | BlockNode | B22 | 0x342720 | — |
| block_23 | BlockNode | B23 | 0x34243c | — |
| block_24 | BlockNode | B24 | 0x3425cc | — |
| block_25 | BlockNode | B25 | 0x34244c | — |
| block_26 | BlockNode | B26 | 0x342a30 | — |
| block_27 | BlockNode | B27 | 0x342460 | — |
| block_28 | BlockNode | B28 | 0x34272c | — |
| block_29 | BlockNode | B29 | 0x342734 | — |
| block_30 | BlockNode | B30 | 0x342970 | — |
| block_31 | BlockNode | B31 | 0x342970 | — |
| block_32 | BlockNode | B32 | 0x3429a4 | — |
| block_33 | BlockNode | B33 | 0x3429ac | — |
| block_34 | BlockNode | B34 | 0x3429b8 | — |
| block_35 | BlockNode | B35 | 0x3429c8 | — |
| block_36 | BlockNode | B36 | 0x3429e0 | — |
| block_37 | BlockNode | B37 | 0x3429ec | — |
| block_38 | BlockNode | B38 | 0x3429f4 | — |
| block_39 | BlockNode | B39 | 0x342a10 | — |
| block_40 | BlockNode | B40 | 0x34247c | — |
| block_41 | BlockNode | B41 | 0x342a30 | — |
| block_42 | BlockNode | B42 | 0x342484 | — |
| block_43 | BlockNode | B43 | 0x34248c | — |
| block_44 | BlockNode | B44 | 0x3424d8 | — |
| block_45 | BlockNode | B45 | 0x3424d8 | — |
| block_46 | BlockNode | B46 | 0x342508 | — |
| block_47 | BlockNode | B47 | 0x342510 | — |
| block_48 | BlockNode | B48 | 0x342520 | — |
| block_49 | BlockNode | B49 | 0x342534 | — |
| block_50 | BlockNode | B50 | 0x34256c | — |
| block_51 | BlockNode | B51 | 0x34257c | — |
| block_52 | BlockNode | B52 | 0x342584 | — |
| block_53 | BlockNode | B53 | 0x3425a8 | — |
| block_54 | BlockNode | B54 | 0x342a24 | — |
| block_55 | BlockNode | B55 | 0x342a2c | — |
| stmt_0 | StmtNode | assignment | 0x3423e8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3423e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000c71, 8) (ram, 0x9901b8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x342414 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x342414 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9901b8, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34241c | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (const, 0x5, 1), (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x34241c | 5 |
| expr_11 | ExprNode | None (ram, 0x342a30, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x342420 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000d15, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x342420 | 7 |
| expr_15 | ExprNode | (unique, 0x10000d25, 8) (unique, 0x10000d1d, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x342420 | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x342420 | 9 |
| expr_19 | ExprNode | (unique, 0x10000d15, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x342420 | 10 |
| expr_21 | ExprNode | (unique, 0x10000d1d, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x342420 | 11 |
| expr_23 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000d25, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x342424 | 12 |
| expr_25 | ExprNode | (unique, 0x10000d35, 8) (unique, 0x10000d2d, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x342424 | 13 |
| expr_27 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x342424 | 14 |
| expr_29 | ExprNode | (unique, 0x10000d45, 8) (unique, 0x10000d3d, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | load | 0x342424 | 15 |
| expr_31 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x342424 | 16 |
| expr_33 | ExprNode | (unique, 0x10000d2d, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x342424 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000d35, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x342424 | 18 |
| expr_37 | ExprNode | (unique, 0x10000d3d, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x342424 | 19 |
| expr_39 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000d45, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34242c | 20 |
| expr_41 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34242c | 21 |
| expr_43 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34242c | 22 |
| expr_45 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34242c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x342434 | 24 |
| expr_49 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x31, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x342438 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x342438 | 26 |
| expr_53 | ExprNode | None (ram, 0x3425bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x34243c | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34243c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9901b8, 8), (const, 0x2e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x342444 | 29 |
| expr_59 | ExprNode | (unique, 0x10000a53, 1) (unique, 0x4a100, 1), (const, 0x60, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x342448 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000a53, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x342448 | 31 |
| expr_63 | ExprNode | None (ram, 0x3425cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | call | 0x342458 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (ram, 0x9901b8, 8), (const, 0x0, 1)... | — | — |
| stmt_66 | StmtNode | assignment | 0x342458 | 33 |
| expr_67 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x60, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x342458 | 34 |
| expr_69 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x60, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34245c | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x34245c | 36 |
| expr_73 | ExprNode | None (ram, 0x342a30, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x342460 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x342460 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c71, 8), (const, 0x24, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x342460 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x342460 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x342460 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x342464 | 42 |
| expr_85 | ExprNode | (unique, 0x10000a54, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x342468 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (unique, 0x47c00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34246c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x10000a54, 1), (const, 0x6, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x342470 | 45 |
| expr_91 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x342470 | 46 |
| expr_93 | ExprNode | (register, 0x4080, 8) (unique, 0x55e00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x342474 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4080, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | branch | 0x342478 | 48 |
| expr_97 | ExprNode | None (ram, 0x34272c, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x342478 | 49 |
| expr_99 | ExprNode | (register, 0x4070, 1) (unique, 0x10000c25, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x342478 | 50 |
| expr_101 | ExprNode | (register, 0x4068, 1) (unique, 0x10000c29, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x342478 | 51 |
| expr_103 | ExprNode | (unique, 0x100004c4, 1) (unique, 0x10000c2d, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x342478 | 52 |
| expr_105 | ExprNode | (unique, 0x10000c25, 4) (unique, 0x10000d6a, 4), (const, 0x8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x342478 | 53 |
| expr_107 | ExprNode | (unique, 0x10000c29, 4) (unique, 0x10000d6e, 4), (const, 0x10, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x342478 | 54 |
| expr_109 | ExprNode | (unique, 0x10000c2d, 4) (unique, 0x10000d72, 4), (const, 0x18, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x342478 | 55 |
| expr_111 | ExprNode | (unique, 0x10000d6a, 4) (register, 0x4010, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x342478 | 56 |
| expr_113 | ExprNode | (unique, 0x10000d6e, 4) (register, 0x4010, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x342478 | 57 |
| expr_115 | ExprNode | (unique, 0x10000d72, 4) (register, 0x4010, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34247c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x10000a54, 1), (const, 0x5, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x342480 | 59 |
| expr_119 | ExprNode | None (ram, 0x342a4c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x342488 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x342488 | 61 |
| expr_123 | ExprNode | None (ram, 0x342a24, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3424a4 | 62 |
| expr_125 | ExprNode | (register, 0x40b0, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3424bc | 63 |
| expr_127 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3424c0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000050a, 2) (register, 0x4068, 1), (unique, 0x100004c4, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3424c4 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3424c8 | 66 |
| expr_133 | ExprNode | (register, 0x4078, 8) (unique, 0x23d00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3424cc | 67 |
| expr_135 | ExprNode | (unique, 0x1000050f, 3) (register, 0x4070, 1), (unique, 0x1000050a, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x3424d4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000516, 4) (register, 0x40b0, 1), (unique, 0x1000050f, 3) | — | — |
| stmt_138 | StmtNode | assignment | 0x3424d8 | 69 |
| expr_139 | ExprNode | (unique, 0x4400, 1) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3424d8 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3424d8 | 71 |
| expr_143 | ExprNode | (unique, 0x3c900, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3424d8 | 72 |
| expr_145 | ExprNode | (unique, 0x3c900, 8) (unique, 0x10000c91, 8), (unique, 0x3c900, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3424d8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000c91, 8) (register, 0x4078, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3424dc | 74 |
| expr_149 | ExprNode | (unique, 0x1000051f, 5) (unique, 0x100004c4, 1), (unique, 0x10000516, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3424e0 | 75 |
| expr_151 | ExprNode | (register, 0x4080, 8) (unique, 0x3c900, 8), (register, 0x4048, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3424e4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000530, 6) (register, 0x4068, 1), (unique, 0x1000051f, 5) | — | — |
| stmt_154 | StmtNode | assignment | 0x3424e8 | 77 |
| expr_155 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x47c00, 4), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3424ec | 78 |
| expr_157 | ExprNode | (register, 0x4088, 8) (register, 0x4080, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3424f0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000054b, 7) (register, 0x4070, 1), (unique, 0x10000530, 6) | — | — |
| stmt_160 | StmtNode | assignment | 0x3424f4 | 80 |
| expr_161 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3424f8 | 81 |
| expr_163 | ExprNode | (unique, 0x24100, 8) (register, 0x4088, 8), (register, 0x4048, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3424fc | 82 |
| expr_165 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (register, 0x4088, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3424fc | 83 |
| expr_167 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x342500 | 84 |
| expr_169 | ExprNode | (unique, 0x1000056a, 8) (register, 0x40b0, 1), (unique, 0x1000054b, 7) | — | — |
| stmt_170 | StmtNode | assignment | 0x342504 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x43, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x342508 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x342508 | 87 |
| expr_175 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x342508 | 88 |
| expr_177 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x342508 | 89 |
| expr_179 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x34250c | 90 |
| expr_181 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x47c00, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x34250c | 91 |
| expr_183 | ExprNode | None (ram, 0x3425a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x342510 | 92 |
| expr_185 | ExprNode | (register, 0x105, 1) (const, 0x1f, 8), (register, 0x4080, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x34251c | 93 |
| expr_187 | ExprNode | None (ram, 0x34257c, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x34251c | 94 |
| expr_189 | ExprNode | (unique, 0x10000cc9, 8) (register, 0x4048, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x34251c | 95 |
| expr_191 | ExprNode | (unique, 0x10000d09, 4) (unique, 0x47c00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x342528 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x342528 | 97 |
| expr_195 | ExprNode | None (ram, 0x34257c, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x342528 | 98 |
| expr_197 | ExprNode | (unique, 0x10000ce9, 8) (register, 0x4088, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x342528 | 99 |
| expr_199 | ExprNode | (unique, 0x10000d05, 4) (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x342534 | 100 |
| expr_201 | ExprNode | (unique, 0x78c00, 4) (unique, 0x100003a9, 4), (const, 0xffffffc0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x342534 | 101 |
| expr_203 | ExprNode | (register, 0x4010, 8) (unique, 0x10000ce1, 8), (unique, 0x10000ce9, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x342534 | 102 |
| expr_205 | ExprNode | (unique, 0x100003a9, 4) (unique, 0x10000d01, 4), (unique, 0x10000d05, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x342534 | 103 |
| expr_207 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x342534 | 104 |
| expr_209 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x342538 | 105 |
| expr_211 | ExprNode | (unique, 0x10000acd, 8) (unique, 0x100003a9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x342538 | 106 |
| expr_213 | ExprNode | (unique, 0x10000ad5, 8) (unique, 0x100003a9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x342538 | 107 |
| expr_215 | ExprNode | (unique, 0x10000add, 8) (unique, 0x100003a9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x342538 | 108 |
| expr_217 | ExprNode | (unique, 0x10000ae5, 8) (unique, 0x100003a9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x342538 | 109 |
| expr_219 | ExprNode | (unique, 0x10000aed, 8) (unique, 0x100003a9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x342538 | 110 |
| expr_221 | ExprNode | (unique, 0x10000af5, 8) (unique, 0x100003a9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x342538 | 111 |
| expr_223 | ExprNode | (unique, 0x10000afd, 8) (unique, 0x100003a9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x342538 | 112 |
| expr_225 | ExprNode | (unique, 0x10000b05, 8) (unique, 0x100003a9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x34253c | 113 |
| expr_227 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x342540 | 114 |
| expr_229 | ExprNode | (unique, 0x10000b4d, 8) (unique, 0x78c00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x342540 | 115 |
| expr_231 | ExprNode | (unique, 0x10000b55, 8) (unique, 0x78c00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x342540 | 116 |
| expr_233 | ExprNode | (unique, 0x10000b5d, 8) (unique, 0x78c00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x342540 | 117 |
| expr_235 | ExprNode | (unique, 0x10000b65, 8) (unique, 0x78c00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x342540 | 118 |
| expr_237 | ExprNode | (unique, 0x10000b6d, 8) (unique, 0x78c00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x342540 | 119 |
| expr_239 | ExprNode | (unique, 0x10000b75, 8) (unique, 0x78c00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x342540 | 120 |
| expr_241 | ExprNode | (unique, 0x10000b7d, 8) (unique, 0x78c00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x342540 | 121 |
| expr_243 | ExprNode | (unique, 0x10000b85, 8) (unique, 0x78c00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x342544 | 122 |
| expr_245 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100003a9, 4), (const, 0x80, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x342548 | 123 |
| expr_247 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (unique, 0x10000b0d, 8), (const, 0... | — | — |
| stmt_248 | StmtNode | store | 0x342548 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dd6, 8), (unique, 0x1000056a, 8) | — | — |
| stmt_250 | StmtNode | store | 0x342548 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dde, 8), (unique, 0x100005d2, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x342548 | 126 |
| expr_253 | ExprNode | (unique, 0x10000090, 8) (register, 0x4050, 8), (unique, 0x10000b15, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x342548 | 127 |
| expr_255 | ExprNode | (unique, 0x10000572, 2) (register, 0x4068, 1), (unique, 0x100004c4, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x342548 | 128 |
| expr_257 | ExprNode | (unique, 0x10000595, 3) (register, 0x4070, 1), (unique, 0x10000572, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x342548 | 129 |
| expr_259 | ExprNode | (unique, 0x10000598, 4) (register, 0x40b0, 1), (unique, 0x10000595, 3) | — | — |
| stmt_260 | StmtNode | assignment | 0x342548 | 130 |
| expr_261 | ExprNode | (unique, 0x1000059c, 5) (unique, 0x100004c4, 1), (unique, 0x10000598, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x342548 | 131 |
| expr_263 | ExprNode | (unique, 0x100005b6, 6) (register, 0x4068, 1), (unique, 0x1000059c, 5) | — | — |
| stmt_264 | StmtNode | assignment | 0x342548 | 132 |
| expr_265 | ExprNode | (unique, 0x100005cb, 7) (register, 0x4070, 1), (unique, 0x100005b6, 6) | — | — |
| stmt_266 | StmtNode | assignment | 0x342548 | 133 |
| expr_267 | ExprNode | (unique, 0x100005d2, 8) (register, 0x40b0, 1), (unique, 0x100005cb, 7) | — | — |
| stmt_268 | StmtNode | assignment | 0x342548 | 134 |
| expr_269 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x56b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x342548 | 135 |
| expr_271 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x56c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x342548 | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x56b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x342548 | 137 |
| expr_275 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x56c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x342548 | 138 |
| expr_277 | ExprNode | (unique, 0x10000b0d, 8) (unique, 0x10000b4d, 8), (const, 0x1d, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x342548 | 139 |
| expr_279 | ExprNode | (unique, 0x10000b15, 8) (unique, 0x10000b55, 8), (const, 0x25, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x342548 | 140 |
| expr_281 | ExprNode | (unique, 0x10000dd6, 8) (unique, 0x10000090, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x342548 | 141 |
| expr_283 | ExprNode | (unique, 0x10000dde, 8) (unique, 0xcb00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x34254c | 142 |
| expr_285 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (unique, 0x10000b1d, 8), (const, 0... | — | — |
| stmt_286 | StmtNode | store | 0x34254c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000de6, 8), (unique, 0x1000056a, 8) | — | — |
| stmt_288 | StmtNode | store | 0x34254c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dee, 8), (unique, 0x1000063a, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x34254c | 145 |
| expr_291 | ExprNode | (unique, 0x10000098, 8) (register, 0x4050, 8), (unique, 0x10000b25, 8), (cons... | — | — |
| stmt_292 | StmtNode | assignment | 0x34254c | 146 |
| expr_293 | ExprNode | (unique, 0x100005da, 2) (register, 0x4068, 1), (unique, 0x100004c4, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x34254c | 147 |
| expr_295 | ExprNode | (unique, 0x100005fd, 3) (register, 0x4070, 1), (unique, 0x100005da, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x34254c | 148 |
| expr_297 | ExprNode | (unique, 0x10000600, 4) (register, 0x40b0, 1), (unique, 0x100005fd, 3) | — | — |
| stmt_298 | StmtNode | assignment | 0x34254c | 149 |
| expr_299 | ExprNode | (unique, 0x10000604, 5) (unique, 0x100004c4, 1), (unique, 0x10000600, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x34254c | 150 |
| expr_301 | ExprNode | (unique, 0x1000061e, 6) (register, 0x4068, 1), (unique, 0x10000604, 5) | — | — |
| stmt_302 | StmtNode | assignment | 0x34254c | 151 |
| expr_303 | ExprNode | (unique, 0x10000633, 7) (register, 0x4070, 1), (unique, 0x1000061e, 6) | — | — |
| stmt_304 | StmtNode | assignment | 0x34254c | 152 |
| expr_305 | ExprNode | (unique, 0x1000063a, 8) (register, 0x40b0, 1), (unique, 0x10000633, 7) | — | — |
| stmt_306 | StmtNode | assignment | 0x34254c | 153 |
| expr_307 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x56e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34254c | 154 |
| expr_309 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x56f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x34254c | 155 |
| expr_311 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x56e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x34254c | 156 |
| expr_313 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x56f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x34254c | 157 |
| expr_315 | ExprNode | (unique, 0x10000b1d, 8) (unique, 0x10000b5d, 8), (const, 0xd, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x34254c | 158 |
| expr_317 | ExprNode | (unique, 0x10000b25, 8) (unique, 0x10000b65, 8), (const, 0x15, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x34254c | 159 |
| expr_319 | ExprNode | (unique, 0x10000de6, 8) (unique, 0x10000098, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x34254c | 160 |
| expr_321 | ExprNode | (unique, 0x10000dee, 8) (unique, 0xcb00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x342550 | 161 |
| expr_323 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (unique, 0x10000b2d, 8), (const, 0... | — | — |
| stmt_324 | StmtNode | store | 0x342550 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000df6, 8), (unique, 0x1000056a, 8) | — | — |
| stmt_326 | StmtNode | store | 0x342550 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dfe, 8), (unique, 0x100006a2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x342550 | 164 |
| expr_329 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4050, 8), (unique, 0x10000b35, 8), (cons... | — | — |
| stmt_330 | StmtNode | assignment | 0x342550 | 165 |
| expr_331 | ExprNode | (unique, 0x10000642, 2) (register, 0x4068, 1), (unique, 0x100004c4, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x342550 | 166 |
| expr_333 | ExprNode | (unique, 0x10000665, 3) (register, 0x4070, 1), (unique, 0x10000642, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x342550 | 167 |
| expr_335 | ExprNode | (unique, 0x10000668, 4) (register, 0x40b0, 1), (unique, 0x10000665, 3) | — | — |
| stmt_336 | StmtNode | assignment | 0x342550 | 168 |
| expr_337 | ExprNode | (unique, 0x1000066c, 5) (unique, 0x100004c4, 1), (unique, 0x10000668, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x342550 | 169 |
| expr_339 | ExprNode | (unique, 0x10000686, 6) (register, 0x4068, 1), (unique, 0x1000066c, 5) | — | — |
| stmt_340 | StmtNode | assignment | 0x342550 | 170 |
| expr_341 | ExprNode | (unique, 0x1000069b, 7) (register, 0x4070, 1), (unique, 0x10000686, 6) | — | — |
| stmt_342 | StmtNode | assignment | 0x342550 | 171 |
| expr_343 | ExprNode | (unique, 0x100006a2, 8) (register, 0x40b0, 1), (unique, 0x1000069b, 7) | — | — |
| stmt_344 | StmtNode | assignment | 0x342550 | 172 |
| expr_345 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x571, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x342550 | 173 |
| expr_347 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x572, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x342550 | 174 |
| expr_349 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x571, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x342550 | 175 |
| expr_351 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x572, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x342550 | 176 |
| expr_353 | ExprNode | (unique, 0x10000b2d, 8) (unique, 0x10000b6d, 8), (const, 0xfffffffffffffffd, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x342550 | 177 |
| expr_355 | ExprNode | (unique, 0x10000b35, 8) (unique, 0x10000b75, 8), (const, 0x5, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x342550 | 178 |
| expr_357 | ExprNode | (unique, 0x10000df6, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x342550 | 179 |
| expr_359 | ExprNode | (unique, 0x10000dfe, 8) (unique, 0xcb00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x342554 | 180 |
| expr_361 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (unique, 0x10000b3d, 8), (const, 0... | — | — |
| stmt_362 | StmtNode | store | 0x342554 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e06, 8), (unique, 0x1000056a, 8) | — | — |
| stmt_364 | StmtNode | store | 0x342554 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e0e, 8), (unique, 0x1000070a, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x342554 | 183 |
| expr_367 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4050, 8), (unique, 0x10000b45, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x342554 | 184 |
| expr_369 | ExprNode | (unique, 0x100006aa, 2) (register, 0x4068, 1), (unique, 0x100004c4, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x342554 | 185 |
| expr_371 | ExprNode | (unique, 0x100006cd, 3) (register, 0x4070, 1), (unique, 0x100006aa, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x342554 | 186 |
| expr_373 | ExprNode | (unique, 0x100006d0, 4) (register, 0x40b0, 1), (unique, 0x100006cd, 3) | — | — |
| stmt_374 | StmtNode | assignment | 0x342554 | 187 |
| expr_375 | ExprNode | (unique, 0x100006d4, 5) (unique, 0x100004c4, 1), (unique, 0x100006d0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x342554 | 188 |
| expr_377 | ExprNode | (unique, 0x100006ee, 6) (register, 0x4068, 1), (unique, 0x100006d4, 5) | — | — |
| stmt_378 | StmtNode | assignment | 0x342554 | 189 |
| expr_379 | ExprNode | (unique, 0x10000703, 7) (register, 0x4070, 1), (unique, 0x100006ee, 6) | — | — |
| stmt_380 | StmtNode | assignment | 0x342554 | 190 |
| expr_381 | ExprNode | (unique, 0x1000070a, 8) (register, 0x40b0, 1), (unique, 0x10000703, 7) | — | — |
| stmt_382 | StmtNode | assignment | 0x342554 | 191 |
| expr_383 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x574, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x342554 | 192 |
| expr_385 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x575, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x342554 | 193 |
| expr_387 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x574, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x342554 | 194 |
| expr_389 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x575, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x342554 | 195 |
| expr_391 | ExprNode | (unique, 0x10000b3d, 8) (unique, 0x10000b7d, 8), (const, 0x2d, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x342554 | 196 |
| expr_393 | ExprNode | (unique, 0x10000b45, 8) (unique, 0x10000b85, 8), (const, 0x35, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x342554 | 197 |
| expr_395 | ExprNode | (unique, 0x10000e06, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x342554 | 198 |
| expr_397 | ExprNode | (unique, 0x10000e0e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x342558 | 199 |
| expr_399 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (unique, 0x10000a8d, 8), (const, 0... | — | — |
| stmt_400 | StmtNode | store | 0x342558 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e16, 8), (unique, 0x1000056a, 8) | — | — |
| stmt_402 | StmtNode | store | 0x342558 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e1e, 8), (unique, 0x10000772, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x342558 | 202 |
| expr_405 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4050, 8), (unique, 0x10000a95, 8), (cons... | — | — |
| stmt_406 | StmtNode | assignment | 0x342558 | 203 |
| expr_407 | ExprNode | (unique, 0x10000712, 2) (register, 0x4068, 1), (unique, 0x100004c4, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x342558 | 204 |
| expr_409 | ExprNode | (unique, 0x10000735, 3) (register, 0x4070, 1), (unique, 0x10000712, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x342558 | 205 |
| expr_411 | ExprNode | (unique, 0x10000738, 4) (register, 0x40b0, 1), (unique, 0x10000735, 3) | — | — |
| stmt_412 | StmtNode | assignment | 0x342558 | 206 |
| expr_413 | ExprNode | (unique, 0x1000073c, 5) (unique, 0x100004c4, 1), (unique, 0x10000738, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x342558 | 207 |
| expr_415 | ExprNode | (unique, 0x10000756, 6) (register, 0x4068, 1), (unique, 0x1000073c, 5) | — | — |
| stmt_416 | StmtNode | assignment | 0x342558 | 208 |
| expr_417 | ExprNode | (unique, 0x1000076b, 7) (register, 0x4070, 1), (unique, 0x10000756, 6) | — | — |
| stmt_418 | StmtNode | assignment | 0x342558 | 209 |
| expr_419 | ExprNode | (unique, 0x10000772, 8) (register, 0x40b0, 1), (unique, 0x1000076b, 7) | — | — |
| stmt_420 | StmtNode | assignment | 0x342558 | 210 |
| expr_421 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x577, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x342558 | 211 |
| expr_423 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x578, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x342558 | 212 |
| expr_425 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x577, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x342558 | 213 |
| expr_427 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x578, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x342558 | 214 |
| expr_429 | ExprNode | (unique, 0x10000a8d, 8) (unique, 0x10000acd, 8), (const, 0x2d, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x342558 | 215 |
| expr_431 | ExprNode | (unique, 0x10000a95, 8) (unique, 0x10000ad5, 8), (const, 0x35, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x342558 | 216 |
| expr_433 | ExprNode | (unique, 0x10000e16, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x342558 | 217 |
| expr_435 | ExprNode | (unique, 0x10000e1e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x34255c | 218 |
| expr_437 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (unique, 0x10000a9d, 8), (const, 0... | — | — |
| stmt_438 | StmtNode | store | 0x34255c | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e26, 8), (unique, 0x1000056a, 8) | — | — |
| stmt_440 | StmtNode | store | 0x34255c | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e2e, 8), (unique, 0x100007da, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x34255c | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3423e8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x3423e8 | (unique, 0x10000c71, 8) = copy((ram, 0x9901b8, 8)) | (unique, 0x10000c71, 8) | (ram, 0x9901b8, 8) | inferred |
| 2 | 0x342414 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x342414 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9901b8, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (ram, 0x9901b8, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x34241c | (unique, 0x1d00, 1) = int_less((const, 0x5, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x5, 1), (unique, 0x4a100, 1) | inferred |
| 5 | 0x34241c | if ((unique, 0x1d00, 1)) goto (ram, 0x342a30, 1) |  | (ram, 0x342a30, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x342420 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000d15, 8) | exact |
| 7 | 0x342420 | (unique, 0x10000d25, 8) = (unique, 0x10000d1d, 8) + (const, 0x4, 8) | (unique, 0x10000d25, 8) | (unique, 0x10000d1d, 8), (const, 0x4, 8) | exact |
| 8 | 0x342420 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x342420 | (unique, 0x10000d15, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000d15, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x342420 | (unique, 0x10000d1d, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000d1d, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x342420 | (unique, 0x47f00, 8) = cast((unique, 0x10000d25, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000d25, 8) | inferred |
| 12 | 0x342424 | (unique, 0x10000d35, 8) = (unique, 0x10000d2d, 8) + (const, 0x8, 8) | (unique, 0x10000d35, 8) | (unique, 0x10000d2d, 8), (const, 0x8, 8) | exact |
| 13 | 0x342424 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x342424 | (unique, 0x10000d45, 8) = (unique, 0x10000d3d, 8) + (const, 0xc, 8) | (unique, 0x10000d45, 8) | (unique, 0x10000d3d, 8), (const, 0xc, 8) | exact |
| 15 | 0x342424 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 16 | 0x342424 | (unique, 0x10000d2d, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000d2d, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x342424 | (unique, 0xef00, 8) = cast((unique, 0x10000d35, 8)) | (unique, 0xef00, 8) | (unique, 0x10000d35, 8) | inferred |
| 18 | 0x342424 | (unique, 0x10000d3d, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000d3d, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x342424 | (unique, 0x47f00, 8) = cast((unique, 0x10000d45, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000d45, 8) | inferred |
| 20 | 0x34242c | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 21 | 0x34242c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 22 | 0x34242c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 23 | 0x34242c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x342434 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x31, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x31, 4) | inferred |
| 25 | 0x342438 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 26 | 0x342438 | if ((unique, 0x31500, 1)) goto (ram, 0x3425bc, 1) |  | (ram, 0x3425bc, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x34243c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x34243c | (unique, 0xbc00, 8) = ptrsub((ram, 0x9901b8, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (ram, 0x9901b8, 8), (const, 0x2e, 8) | inferred |
| 29 | 0x342444 | (unique, 0x10000a53, 1) = int_and((unique, 0x4a100, 1), (const, 0x60, 1)) | (unique, 0x10000a53, 1) | (unique, 0x4a100, 1), (const, 0x60, 1) | inferred |
| 30 | 0x342448 | (unique, 0x31300, 1) = int_notequal((unique, 0x10000a53, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000a53, 1), (const, 0x0, 1) | inferred |
| 31 | 0x342448 | if ((unique, 0x31300, 1)) goto (ram, 0x3425cc, 1) |  | (ram, 0x3425cc, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x342458 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((ram, 0x9901b8, 8), (const, 0x0, 1), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (ram, 0x9901b8, 8), (const, 0x0, 1), (const, 0x... | inferred |
| 33 | 0x342458 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x60, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x60, 4) | inferred |
| 34 | 0x342458 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x60, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x60, 4) | inferred |
| 35 | 0x34245c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x34245c | if ((unique, 0x31600, 1)) goto (ram, 0x342a30, 1) |  | (ram, 0x342a30, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x342460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x342460 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c71, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c71, 8), (const, 0x24, 8) | inferred |
| 39 | 0x342460 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x342460 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x342460 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 42 | 0x342464 | (unique, 0x10000a54, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x10000a54, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 43 | 0x342468 | (register, 0x4048, 8) = int_sext((unique, 0x47c00, 4)) | (register, 0x4048, 8) | (unique, 0x47c00, 4) | inferred |
| 44 | 0x34246c | (register, 0x108, 1) = int_equal((unique, 0x10000a54, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x10000a54, 1), (const, 0x6, 1) | inferred |
| 45 | 0x342470 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48000, 4) | inferred |
| 46 | 0x342470 | (register, 0x4080, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4080, 8) | (unique, 0x55e00, 4) | inferred |
| 47 | 0x342474 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 48 | 0x342478 | if ((register, 0x108, 1)) goto (ram, 0x34272c, 1) |  | (ram, 0x34272c, 1), (register, 0x108, 1) | inferred |
| 49 | 0x342478 | (register, 0x4070, 1) = subpiece((unique, 0x10000c25, 4), (const, 0x0, 4)) | (register, 0x4070, 1) | (unique, 0x10000c25, 4), (const, 0x0, 4) | inferred |
| 50 | 0x342478 | (register, 0x4068, 1) = subpiece((unique, 0x10000c29, 4), (const, 0x0, 4)) | (register, 0x4068, 1) | (unique, 0x10000c29, 4), (const, 0x0, 4) | inferred |
| 51 | 0x342478 | (unique, 0x100004c4, 1) = subpiece((unique, 0x10000c2d, 4), (const, 0x0, 4)) | (unique, 0x100004c4, 1) | (unique, 0x10000c2d, 4), (const, 0x0, 4) | inferred |
| 52 | 0x342478 | (unique, 0x10000c25, 4) = int_right((unique, 0x10000d6a, 4), (const, 0x8, 4)) | (unique, 0x10000c25, 4) | (unique, 0x10000d6a, 4), (const, 0x8, 4) | inferred |
| 53 | 0x342478 | (unique, 0x10000c29, 4) = int_right((unique, 0x10000d6e, 4), (const, 0x10, 4)) | (unique, 0x10000c29, 4) | (unique, 0x10000d6e, 4), (const, 0x10, 4) | inferred |
| 54 | 0x342478 | (unique, 0x10000c2d, 4) = int_right((unique, 0x10000d72, 4), (const, 0x18, 4)) | (unique, 0x10000c2d, 4) | (unique, 0x10000d72, 4), (const, 0x18, 4) | inferred |
| 55 | 0x342478 | (unique, 0x10000d6a, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000d6a, 4) | (register, 0x4010, 4) | inferred |
| 56 | 0x342478 | (unique, 0x10000d6e, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000d6e, 4) | (register, 0x4010, 4) | inferred |
| 57 | 0x342478 | (unique, 0x10000d72, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000d72, 4) | (register, 0x4010, 4) | inferred |
| 58 | 0x34247c | (register, 0x108, 1) = int_notequal((unique, 0x10000a54, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x10000a54, 1), (const, 0x5, 1) | inferred |
| 59 | 0x342480 | if ((register, 0x108, 1)) goto (ram, 0x342a4c, 1) |  | (ram, 0x342a4c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x342488 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48000, 4) | inferred |
| 61 | 0x342488 | if ((unique, 0x2400, 1)) goto (ram, 0x342a24, 1) |  | (ram, 0x342a24, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x3424a4 | (register, 0x40b0, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x40b0, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 63 | 0x3424bc | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (unique, 0x47c00, 4) | exact |
| 64 | 0x3424c0 | (unique, 0x1000050a, 2) = piece((register, 0x4068, 1), (unique, 0x100004c4, 1)) | (unique, 0x1000050a, 2) | (register, 0x4068, 1), (unique, 0x100004c4, 1) | inferred |
| 65 | 0x3424c4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 66 | 0x3424c8 | (register, 0x4078, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4078, 8) | (unique, 0x23d00, 4) | inferred |
| 67 | 0x3424cc | (unique, 0x1000050f, 3) = piece((register, 0x4070, 1), (unique, 0x1000050a, 2)) | (unique, 0x1000050f, 3) | (register, 0x4070, 1), (unique, 0x1000050a, 2) | inferred |
| 68 | 0x3424d4 | (unique, 0x10000516, 4) = piece((register, 0x40b0, 1), (unique, 0x1000050f, 3)) | (unique, 0x10000516, 4) | (register, 0x40b0, 1), (unique, 0x1000050f, 3) | inferred |
| 69 | 0x3424d8 | (unique, 0x4400, 1) = int_sless((register, 0x4078, 8), (unique, 0x23700, 8)) | (unique, 0x4400, 1) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x3424d8 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 71 | 0x3424d8 | (unique, 0x3c900, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x3c900, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 72 | 0x3424d8 | (unique, 0x3c900, 8) = phi((unique, 0x10000c91, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x10000c91, 8), (unique, 0x3c900, 8) | inferred |
| 73 | 0x3424d8 | (unique, 0x10000c91, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000c91, 8) | (register, 0x4078, 8) | inferred |
| 74 | 0x3424dc | (unique, 0x1000051f, 5) = piece((unique, 0x100004c4, 1), (unique, 0x10000516, 4)) | (unique, 0x1000051f, 5) | (unique, 0x100004c4, 1), (unique, 0x10000516, 4) | inferred |
| 75 | 0x3424e0 | (register, 0x4080, 8) = (unique, 0x3c900, 8) - (register, 0x4048, 8) | (register, 0x4080, 8) | (unique, 0x3c900, 8), (register, 0x4048, 8) | exact |
| 76 | 0x3424e4 | (unique, 0x10000530, 6) = piece((register, 0x4068, 1), (unique, 0x1000051f, 5)) | (unique, 0x10000530, 6) | (register, 0x4068, 1), (unique, 0x1000051f, 5) | inferred |
| 77 | 0x3424e8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x47c00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x47c00, 4), (const, 0x4, 4) | inferred |
| 78 | 0x3424ec | (register, 0x4088, 8) = int_and((register, 0x4080, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x4088, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 79 | 0x3424f0 | (unique, 0x1000054b, 7) = piece((register, 0x4070, 1), (unique, 0x10000530, 6)) | (unique, 0x1000054b, 7) | (register, 0x4070, 1), (unique, 0x10000530, 6) | inferred |
| 80 | 0x3424f4 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x3424f8 | (unique, 0x24100, 8) = (register, 0x4088, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4088, 8), (register, 0x4048, 8) | exact |
| 82 | 0x3424fc | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (register, 0x4088, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (register, 0x4088, 4) | exact |
| 83 | 0x3424fc | (register, 0x4088, 4) = subpiece((register, 0x4088, 8), (const, 0x0, 4)) | (register, 0x4088, 4) | (register, 0x4088, 8), (const, 0x0, 4) | inferred |
| 84 | 0x342500 | (unique, 0x1000056a, 8) = piece((register, 0x40b0, 1), (unique, 0x1000054b, 7)) | (unique, 0x1000056a, 8) | (register, 0x40b0, 1), (unique, 0x1000054b, 7) | inferred |
| 85 | 0x342504 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x43, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x43, 4) | exact |
| 86 | 0x342508 | (register, 0x4050, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 87 | 0x342508 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 88 | 0x342508 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 89 | 0x342508 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 90 | 0x34250c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x47c00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x47c00, 4) | inferred |
| 91 | 0x34250c | if ((unique, 0x2400, 1)) goto (ram, 0x3425a8, 1) |  | (ram, 0x3425a8, 1), (unique, 0x2400, 1) | inferred |
| 92 | 0x342510 | (register, 0x105, 1) = int_less((const, 0x1f, 8), (register, 0x4080, 8)) | (register, 0x105, 1) | (const, 0x1f, 8), (register, 0x4080, 8) | inferred |
| 93 | 0x34251c | if ((register, 0x105, 1)) goto (ram, 0x34257c, 1) |  | (ram, 0x34257c, 1), (register, 0x105, 1) | inferred |
| 94 | 0x34251c | (unique, 0x10000cc9, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000cc9, 8) | (register, 0x4048, 8) | inferred |
| 95 | 0x34251c | (unique, 0x10000d09, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000d09, 4) | (unique, 0x47c00, 4) | inferred |
| 96 | 0x342528 | (unique, 0x31600, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 97 | 0x342528 | if ((unique, 0x31600, 1)) goto (ram, 0x34257c, 1) |  | (ram, 0x34257c, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x342528 | (unique, 0x10000ce9, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000ce9, 8) | (register, 0x4088, 8) | inferred |
| 99 | 0x342528 | (unique, 0x10000d05, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000d05, 4) | (unique, 0x22f00, 4) | inferred |
| 100 | 0x342534 | (unique, 0x78c00, 4) = (unique, 0x100003a9, 4) + (const, 0xffffffc0, 4) | (unique, 0x78c00, 4) | (unique, 0x100003a9, 4), (const, 0xffffffc0, 4) | exact |
| 101 | 0x342534 | (register, 0x4010, 8) = phi((unique, 0x10000ce1, 8), (unique, 0x10000ce9, 8)) | (register, 0x4010, 8) | (unique, 0x10000ce1, 8), (unique, 0x10000ce9, 8) | inferred |
| 102 | 0x342534 | (unique, 0x100003a9, 4) = phi((unique, 0x10000d01, 4), (unique, 0x10000d05, 4)) | (unique, 0x100003a9, 4) | (unique, 0x10000d01, 4), (unique, 0x10000d05, 4) | inferred |
| 103 | 0x342534 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 104 | 0x342534 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 105 | 0x342538 | (unique, 0x10000acd, 8) = int_sext((unique, 0x100003a9, 4)) | (unique, 0x10000acd, 8) | (unique, 0x100003a9, 4) | inferred |
| 106 | 0x342538 | (unique, 0x10000ad5, 8) = int_sext((unique, 0x100003a9, 4)) | (unique, 0x10000ad5, 8) | (unique, 0x100003a9, 4) | inferred |
| 107 | 0x342538 | (unique, 0x10000add, 8) = int_sext((unique, 0x100003a9, 4)) | (unique, 0x10000add, 8) | (unique, 0x100003a9, 4) | inferred |
| 108 | 0x342538 | (unique, 0x10000ae5, 8) = int_sext((unique, 0x100003a9, 4)) | (unique, 0x10000ae5, 8) | (unique, 0x100003a9, 4) | inferred |
| 109 | 0x342538 | (unique, 0x10000aed, 8) = int_sext((unique, 0x100003a9, 4)) | (unique, 0x10000aed, 8) | (unique, 0x100003a9, 4) | inferred |
| 110 | 0x342538 | (unique, 0x10000af5, 8) = int_sext((unique, 0x100003a9, 4)) | (unique, 0x10000af5, 8) | (unique, 0x100003a9, 4) | inferred |
| 111 | 0x342538 | (unique, 0x10000afd, 8) = int_sext((unique, 0x100003a9, 4)) | (unique, 0x10000afd, 8) | (unique, 0x100003a9, 4) | inferred |
| 112 | 0x342538 | (unique, 0x10000b05, 8) = int_sext((unique, 0x100003a9, 4)) | (unique, 0x10000b05, 8) | (unique, 0x100003a9, 4) | inferred |
| 113 | 0x34253c | (register, 0x4010, 8) = (register, 0x4010, 8) - (const, 0x20, 8) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x20, 8) | exact |
| 114 | 0x342540 | (unique, 0x10000b4d, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x10000b4d, 8) | (unique, 0x78c00, 4) | inferred |
| 115 | 0x342540 | (unique, 0x10000b55, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x10000b55, 8) | (unique, 0x78c00, 4) | inferred |
| 116 | 0x342540 | (unique, 0x10000b5d, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x10000b5d, 8) | (unique, 0x78c00, 4) | inferred |
| 117 | 0x342540 | (unique, 0x10000b65, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x10000b65, 8) | (unique, 0x78c00, 4) | inferred |
| 118 | 0x342540 | (unique, 0x10000b6d, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x10000b6d, 8) | (unique, 0x78c00, 4) | inferred |
| 119 | 0x342540 | (unique, 0x10000b75, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x10000b75, 8) | (unique, 0x78c00, 4) | inferred |
| 120 | 0x342540 | (unique, 0x10000b7d, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x10000b7d, 8) | (unique, 0x78c00, 4) | inferred |
| 121 | 0x342540 | (unique, 0x10000b85, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x10000b85, 8) | (unique, 0x78c00, 4) | inferred |
| 122 | 0x342544 | (unique, 0x22f00, 4) = (unique, 0x100003a9, 4) + (const, 0x80, 4) | (unique, 0x22f00, 4) | (unique, 0x100003a9, 4), (const, 0x80, 4) | exact |
| 123 | 0x342548 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000b0d, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x10000b0d, 8), (const, 0x1, 8) | inferred |
| 124 | 0x342548 | *((unique, 0x10000dd6, 8)) = (unique, 0x1000056a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000dd6, 8), (unique, 0x1000056a, 8) | exact |
| 125 | 0x342548 | *((unique, 0x10000dde, 8)) = (unique, 0x100005d2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000dde, 8), (unique, 0x100005d2, 8) | exact |
| 126 | 0x342548 | (unique, 0x10000090, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000b15, 8), (const, 0x1, 8)) | (unique, 0x10000090, 8) | (register, 0x4050, 8), (unique, 0x10000b15, 8), (const, 0x1, 8) | inferred |
| 127 | 0x342548 | (unique, 0x10000572, 2) = piece((register, 0x4068, 1), (unique, 0x100004c4, 1)) | (unique, 0x10000572, 2) | (register, 0x4068, 1), (unique, 0x100004c4, 1) | inferred |
| 128 | 0x342548 | (unique, 0x10000595, 3) = piece((register, 0x4070, 1), (unique, 0x10000572, 2)) | (unique, 0x10000595, 3) | (register, 0x4070, 1), (unique, 0x10000572, 2) | inferred |
| 129 | 0x342548 | (unique, 0x10000598, 4) = piece((register, 0x40b0, 1), (unique, 0x10000595, 3)) | (unique, 0x10000598, 4) | (register, 0x40b0, 1), (unique, 0x10000595, 3) | inferred |
| 130 | 0x342548 | (unique, 0x1000059c, 5) = piece((unique, 0x100004c4, 1), (unique, 0x10000598, 4)) | (unique, 0x1000059c, 5) | (unique, 0x100004c4, 1), (unique, 0x10000598, 4) | inferred |
| 131 | 0x342548 | (unique, 0x100005b6, 6) = piece((register, 0x4068, 1), (unique, 0x1000059c, 5)) | (unique, 0x100005b6, 6) | (register, 0x4068, 1), (unique, 0x1000059c, 5) | inferred |
| 132 | 0x342548 | (unique, 0x100005cb, 7) = piece((register, 0x4070, 1), (unique, 0x100005b6, 6)) | (unique, 0x100005cb, 7) | (register, 0x4070, 1), (unique, 0x100005b6, 6) | inferred |
| 133 | 0x342548 | (unique, 0x100005d2, 8) = piece((register, 0x40b0, 1), (unique, 0x100005cb, 7)) | (unique, 0x100005d2, 8) | (register, 0x40b0, 1), (unique, 0x100005cb, 7) | inferred |
| 134 | 0x342548 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x56b, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x56b, 4) | inferred |
| 135 | 0x342548 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x56c, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x56c, 4) | inferred |
| 136 | 0x342548 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x56b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x56b, 4) | inferred |
| 137 | 0x342548 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x56c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x56c, 4) | inferred |
| 138 | 0x342548 | (unique, 0x10000b0d, 8) = (unique, 0x10000b4d, 8) + (const, 0x1d, 8) | (unique, 0x10000b0d, 8) | (unique, 0x10000b4d, 8), (const, 0x1d, 8) | exact |
| 139 | 0x342548 | (unique, 0x10000b15, 8) = (unique, 0x10000b55, 8) + (const, 0x25, 8) | (unique, 0x10000b15, 8) | (unique, 0x10000b55, 8), (const, 0x25, 8) | exact |
| 140 | 0x342548 | (unique, 0x10000dd6, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000dd6, 8) | (unique, 0x10000090, 8) | inferred |
| 141 | 0x342548 | (unique, 0x10000dde, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000dde, 8) | (unique, 0xcb00, 8) | inferred |
| 142 | 0x34254c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000b1d, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x10000b1d, 8), (const, 0x1, 8) | inferred |
| 143 | 0x34254c | *((unique, 0x10000de6, 8)) = (unique, 0x1000056a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000de6, 8), (unique, 0x1000056a, 8) | exact |
| 144 | 0x34254c | *((unique, 0x10000dee, 8)) = (unique, 0x1000063a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000dee, 8), (unique, 0x1000063a, 8) | exact |
| 145 | 0x34254c | (unique, 0x10000098, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000b25, 8), (const, 0x1, 8)) | (unique, 0x10000098, 8) | (register, 0x4050, 8), (unique, 0x10000b25, 8), (const, 0x1, 8) | inferred |
| 146 | 0x34254c | (unique, 0x100005da, 2) = piece((register, 0x4068, 1), (unique, 0x100004c4, 1)) | (unique, 0x100005da, 2) | (register, 0x4068, 1), (unique, 0x100004c4, 1) | inferred |
| 147 | 0x34254c | (unique, 0x100005fd, 3) = piece((register, 0x4070, 1), (unique, 0x100005da, 2)) | (unique, 0x100005fd, 3) | (register, 0x4070, 1), (unique, 0x100005da, 2) | inferred |
| 148 | 0x34254c | (unique, 0x10000600, 4) = piece((register, 0x40b0, 1), (unique, 0x100005fd, 3)) | (unique, 0x10000600, 4) | (register, 0x40b0, 1), (unique, 0x100005fd, 3) | inferred |
| 149 | 0x34254c | (unique, 0x10000604, 5) = piece((unique, 0x100004c4, 1), (unique, 0x10000600, 4)) | (unique, 0x10000604, 5) | (unique, 0x100004c4, 1), (unique, 0x10000600, 4) | inferred |
| 150 | 0x34254c | (unique, 0x1000061e, 6) = piece((register, 0x4068, 1), (unique, 0x10000604, 5)) | (unique, 0x1000061e, 6) | (register, 0x4068, 1), (unique, 0x10000604, 5) | inferred |
| 151 | 0x34254c | (unique, 0x10000633, 7) = piece((register, 0x4070, 1), (unique, 0x1000061e, 6)) | (unique, 0x10000633, 7) | (register, 0x4070, 1), (unique, 0x1000061e, 6) | inferred |
| 152 | 0x34254c | (unique, 0x1000063a, 8) = piece((register, 0x40b0, 1), (unique, 0x10000633, 7)) | (unique, 0x1000063a, 8) | (register, 0x40b0, 1), (unique, 0x10000633, 7) | inferred |
| 153 | 0x34254c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x56e, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x56e, 4) | inferred |
| 154 | 0x34254c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x56f, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x56f, 4) | inferred |
| 155 | 0x34254c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x56e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x56e, 4) | inferred |
| 156 | 0x34254c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x56f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x56f, 4) | inferred |
| 157 | 0x34254c | (unique, 0x10000b1d, 8) = (unique, 0x10000b5d, 8) + (const, 0xd, 8) | (unique, 0x10000b1d, 8) | (unique, 0x10000b5d, 8), (const, 0xd, 8) | exact |
| 158 | 0x34254c | (unique, 0x10000b25, 8) = (unique, 0x10000b65, 8) + (const, 0x15, 8) | (unique, 0x10000b25, 8) | (unique, 0x10000b65, 8), (const, 0x15, 8) | exact |
| 159 | 0x34254c | (unique, 0x10000de6, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x10000de6, 8) | (unique, 0x10000098, 8) | inferred |
| 160 | 0x34254c | (unique, 0x10000dee, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000dee, 8) | (unique, 0xcb00, 8) | inferred |
| 161 | 0x342550 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000b2d, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x10000b2d, 8), (const, 0x1, 8) | inferred |
| 162 | 0x342550 | *((unique, 0x10000df6, 8)) = (unique, 0x1000056a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000df6, 8), (unique, 0x1000056a, 8) | exact |
| 163 | 0x342550 | *((unique, 0x10000dfe, 8)) = (unique, 0x100006a2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000dfe, 8), (unique, 0x100006a2, 8) | exact |
| 164 | 0x342550 | (unique, 0x100000a0, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000b35, 8), (const, 0x1, 8)) | (unique, 0x100000a0, 8) | (register, 0x4050, 8), (unique, 0x10000b35, 8), (const, 0x1, 8) | inferred |
| 165 | 0x342550 | (unique, 0x10000642, 2) = piece((register, 0x4068, 1), (unique, 0x100004c4, 1)) | (unique, 0x10000642, 2) | (register, 0x4068, 1), (unique, 0x100004c4, 1) | inferred |
| 166 | 0x342550 | (unique, 0x10000665, 3) = piece((register, 0x4070, 1), (unique, 0x10000642, 2)) | (unique, 0x10000665, 3) | (register, 0x4070, 1), (unique, 0x10000642, 2) | inferred |
| 167 | 0x342550 | (unique, 0x10000668, 4) = piece((register, 0x40b0, 1), (unique, 0x10000665, 3)) | (unique, 0x10000668, 4) | (register, 0x40b0, 1), (unique, 0x10000665, 3) | inferred |
| 168 | 0x342550 | (unique, 0x1000066c, 5) = piece((unique, 0x100004c4, 1), (unique, 0x10000668, 4)) | (unique, 0x1000066c, 5) | (unique, 0x100004c4, 1), (unique, 0x10000668, 4) | inferred |
| 169 | 0x342550 | (unique, 0x10000686, 6) = piece((register, 0x4068, 1), (unique, 0x1000066c, 5)) | (unique, 0x10000686, 6) | (register, 0x4068, 1), (unique, 0x1000066c, 5) | inferred |
| 170 | 0x342550 | (unique, 0x1000069b, 7) = piece((register, 0x4070, 1), (unique, 0x10000686, 6)) | (unique, 0x1000069b, 7) | (register, 0x4070, 1), (unique, 0x10000686, 6) | inferred |
| 171 | 0x342550 | (unique, 0x100006a2, 8) = piece((register, 0x40b0, 1), (unique, 0x1000069b, 7)) | (unique, 0x100006a2, 8) | (register, 0x40b0, 1), (unique, 0x1000069b, 7) | inferred |
| 172 | 0x342550 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x571, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x571, 4) | inferred |
| 173 | 0x342550 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x572, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x572, 4) | inferred |
| 174 | 0x342550 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x571, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x571, 4) | inferred |
| 175 | 0x342550 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x572, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x572, 4) | inferred |
| 176 | 0x342550 | (unique, 0x10000b2d, 8) = (unique, 0x10000b6d, 8) + (const, 0xfffffffffffffffd, 8) | (unique, 0x10000b2d, 8) | (unique, 0x10000b6d, 8), (const, 0xfffffffffffffffd, 8) | exact |
| 177 | 0x342550 | (unique, 0x10000b35, 8) = (unique, 0x10000b75, 8) + (const, 0x5, 8) | (unique, 0x10000b35, 8) | (unique, 0x10000b75, 8), (const, 0x5, 8) | exact |
| 178 | 0x342550 | (unique, 0x10000df6, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x10000df6, 8) | (unique, 0x100000a0, 8) | inferred |
| 179 | 0x342550 | (unique, 0x10000dfe, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000dfe, 8) | (unique, 0xcb00, 8) | inferred |
| 180 | 0x342554 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000b3d, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x10000b3d, 8), (const, 0x1, 8) | inferred |
| 181 | 0x342554 | *((unique, 0x10000e06, 8)) = (unique, 0x1000056a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e06, 8), (unique, 0x1000056a, 8) | exact |
| 182 | 0x342554 | *((unique, 0x10000e0e, 8)) = (unique, 0x1000070a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e0e, 8), (unique, 0x1000070a, 8) | exact |
| 183 | 0x342554 | (unique, 0x100000a8, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000b45, 8), (const, 0x1, 8)) | (unique, 0x100000a8, 8) | (register, 0x4050, 8), (unique, 0x10000b45, 8), (const, 0x1, 8) | inferred |
| 184 | 0x342554 | (unique, 0x100006aa, 2) = piece((register, 0x4068, 1), (unique, 0x100004c4, 1)) | (unique, 0x100006aa, 2) | (register, 0x4068, 1), (unique, 0x100004c4, 1) | inferred |
| 185 | 0x342554 | (unique, 0x100006cd, 3) = piece((register, 0x4070, 1), (unique, 0x100006aa, 2)) | (unique, 0x100006cd, 3) | (register, 0x4070, 1), (unique, 0x100006aa, 2) | inferred |
| 186 | 0x342554 | (unique, 0x100006d0, 4) = piece((register, 0x40b0, 1), (unique, 0x100006cd, 3)) | (unique, 0x100006d0, 4) | (register, 0x40b0, 1), (unique, 0x100006cd, 3) | inferred |
| 187 | 0x342554 | (unique, 0x100006d4, 5) = piece((unique, 0x100004c4, 1), (unique, 0x100006d0, 4)) | (unique, 0x100006d4, 5) | (unique, 0x100004c4, 1), (unique, 0x100006d0, 4) | inferred |
| 188 | 0x342554 | (unique, 0x100006ee, 6) = piece((register, 0x4068, 1), (unique, 0x100006d4, 5)) | (unique, 0x100006ee, 6) | (register, 0x4068, 1), (unique, 0x100006d4, 5) | inferred |
| 189 | 0x342554 | (unique, 0x10000703, 7) = piece((register, 0x4070, 1), (unique, 0x100006ee, 6)) | (unique, 0x10000703, 7) | (register, 0x4070, 1), (unique, 0x100006ee, 6) | inferred |
| 190 | 0x342554 | (unique, 0x1000070a, 8) = piece((register, 0x40b0, 1), (unique, 0x10000703, 7)) | (unique, 0x1000070a, 8) | (register, 0x40b0, 1), (unique, 0x10000703, 7) | inferred |
| 191 | 0x342554 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x574, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x574, 4) | inferred |
| 192 | 0x342554 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x575, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x575, 4) | inferred |
| 193 | 0x342554 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x574, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x574, 4) | inferred |
| 194 | 0x342554 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x575, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x575, 4) | inferred |
| 195 | 0x342554 | (unique, 0x10000b3d, 8) = (unique, 0x10000b7d, 8) + (const, 0x2d, 8) | (unique, 0x10000b3d, 8) | (unique, 0x10000b7d, 8), (const, 0x2d, 8) | exact |
| 196 | 0x342554 | (unique, 0x10000b45, 8) = (unique, 0x10000b85, 8) + (const, 0x35, 8) | (unique, 0x10000b45, 8) | (unique, 0x10000b85, 8), (const, 0x35, 8) | exact |
| 197 | 0x342554 | (unique, 0x10000e06, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x10000e06, 8) | (unique, 0x100000a8, 8) | inferred |
| 198 | 0x342554 | (unique, 0x10000e0e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000e0e, 8) | (unique, 0xcb00, 8) | inferred |
| 199 | 0x342558 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000a8d, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x10000a8d, 8), (const, 0x1, 8) | inferred |
| 200 | 0x342558 | *((unique, 0x10000e16, 8)) = (unique, 0x1000056a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e16, 8), (unique, 0x1000056a, 8) | exact |
| 201 | 0x342558 | *((unique, 0x10000e1e, 8)) = (unique, 0x10000772, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e1e, 8), (unique, 0x10000772, 8) | exact |
| 202 | 0x342558 | (unique, 0x100000b0, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000a95, 8), (const, 0x1, 8)) | (unique, 0x100000b0, 8) | (register, 0x4050, 8), (unique, 0x10000a95, 8), (const, 0x1, 8) | inferred |
| 203 | 0x342558 | (unique, 0x10000712, 2) = piece((register, 0x4068, 1), (unique, 0x100004c4, 1)) | (unique, 0x10000712, 2) | (register, 0x4068, 1), (unique, 0x100004c4, 1) | inferred |
| 204 | 0x342558 | (unique, 0x10000735, 3) = piece((register, 0x4070, 1), (unique, 0x10000712, 2)) | (unique, 0x10000735, 3) | (register, 0x4070, 1), (unique, 0x10000712, 2) | inferred |
| 205 | 0x342558 | (unique, 0x10000738, 4) = piece((register, 0x40b0, 1), (unique, 0x10000735, 3)) | (unique, 0x10000738, 4) | (register, 0x40b0, 1), (unique, 0x10000735, 3) | inferred |
| 206 | 0x342558 | (unique, 0x1000073c, 5) = piece((unique, 0x100004c4, 1), (unique, 0x10000738, 4)) | (unique, 0x1000073c, 5) | (unique, 0x100004c4, 1), (unique, 0x10000738, 4) | inferred |
| 207 | 0x342558 | (unique, 0x10000756, 6) = piece((register, 0x4068, 1), (unique, 0x1000073c, 5)) | (unique, 0x10000756, 6) | (register, 0x4068, 1), (unique, 0x1000073c, 5) | inferred |
| 208 | 0x342558 | (unique, 0x1000076b, 7) = piece((register, 0x4070, 1), (unique, 0x10000756, 6)) | (unique, 0x1000076b, 7) | (register, 0x4070, 1), (unique, 0x10000756, 6) | inferred |
| 209 | 0x342558 | (unique, 0x10000772, 8) = piece((register, 0x40b0, 1), (unique, 0x1000076b, 7)) | (unique, 0x10000772, 8) | (register, 0x40b0, 1), (unique, 0x1000076b, 7) | inferred |
| 210 | 0x342558 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x577, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x577, 4) | inferred |
| 211 | 0x342558 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x578, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x578, 4) | inferred |
| 212 | 0x342558 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x577, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x577, 4) | inferred |
| 213 | 0x342558 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x578, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x578, 4) | inferred |
| 214 | 0x342558 | (unique, 0x10000a8d, 8) = (unique, 0x10000acd, 8) + (const, 0x2d, 8) | (unique, 0x10000a8d, 8) | (unique, 0x10000acd, 8), (const, 0x2d, 8) | exact |
| 215 | 0x342558 | (unique, 0x10000a95, 8) = (unique, 0x10000ad5, 8) + (const, 0x35, 8) | (unique, 0x10000a95, 8) | (unique, 0x10000ad5, 8), (const, 0x35, 8) | exact |
| 216 | 0x342558 | (unique, 0x10000e16, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x10000e16, 8) | (unique, 0x100000b0, 8) | inferred |
| 217 | 0x342558 | (unique, 0x10000e1e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000e1e, 8) | (unique, 0xcb00, 8) | inferred |
| 218 | 0x34255c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000a9d, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x10000a9d, 8), (const, 0x1, 8) | inferred |
| 219 | 0x34255c | *((unique, 0x10000e26, 8)) = (unique, 0x1000056a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e26, 8), (unique, 0x1000056a, 8) | exact |
| 220 | 0x34255c | *((unique, 0x10000e2e, 8)) = (unique, 0x100007da, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e2e, 8), (unique, 0x100007da, 8) | exact |
| 221 | 0x34255c | (unique, 0x100000b8, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000aa5, 8), (const, 0x1, 8)) | (unique, 0x100000b8, 8) | (register, 0x4050, 8), (unique, 0x10000aa5, 8), (const, 0x1, 8) | inferred |
| 222 | 0x34255c | (unique, 0x1000077a, 2) = piece((register, 0x4068, 1), (unique, 0x100004c4, 1)) | (unique, 0x1000077a, 2) | (register, 0x4068, 1), (unique, 0x100004c4, 1) | inferred |
| 223 | 0x34255c | (unique, 0x1000079d, 3) = piece((register, 0x4070, 1), (unique, 0x1000077a, 2)) | (unique, 0x1000079d, 3) | (register, 0x4070, 1), (unique, 0x1000077a, 2) | inferred |
| 224 | 0x34255c | (unique, 0x100007a0, 4) = piece((register, 0x40b0, 1), (unique, 0x1000079d, 3)) | (unique, 0x100007a0, 4) | (register, 0x40b0, 1), (unique, 0x1000079d, 3) | inferred |
| 225 | 0x34255c | (unique, 0x100007a4, 5) = piece((unique, 0x100004c4, 1), (unique, 0x100007a0, 4)) | (unique, 0x100007a4, 5) | (unique, 0x100004c4, 1), (unique, 0x100007a0, 4) | inferred |
| 226 | 0x34255c | (unique, 0x100007be, 6) = piece((register, 0x4068, 1), (unique, 0x100007a4, 5)) | (unique, 0x100007be, 6) | (register, 0x4068, 1), (unique, 0x100007a4, 5) | inferred |
| 227 | 0x34255c | (unique, 0x100007d3, 7) = piece((register, 0x4070, 1), (unique, 0x100007be, 6)) | (unique, 0x100007d3, 7) | (register, 0x4070, 1), (unique, 0x100007be, 6) | inferred |
| 228 | 0x34255c | (unique, 0x100007da, 8) = piece((register, 0x40b0, 1), (unique, 0x100007d3, 7)) | (unique, 0x100007da, 8) | (register, 0x40b0, 1), (unique, 0x100007d3, 7) | inferred |
| 229 | 0x34255c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x57a, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x57a, 4) | inferred |
| 230 | 0x34255c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x57b, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x57b, 4) | inferred |
| 231 | 0x34255c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x57a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x57a, 4) | inferred |
| 232 | 0x34255c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x57b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x57b, 4) | inferred |
| 233 | 0x34255c | (unique, 0x10000a9d, 8) = (unique, 0x10000add, 8) + (const, 0x1d, 8) | (unique, 0x10000a9d, 8) | (unique, 0x10000add, 8), (const, 0x1d, 8) | exact |
| 234 | 0x34255c | (unique, 0x10000aa5, 8) = (unique, 0x10000ae5, 8) + (const, 0x25, 8) | (unique, 0x10000aa5, 8) | (unique, 0x10000ae5, 8), (const, 0x25, 8) | exact |
| 235 | 0x34255c | (unique, 0x10000e26, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x10000e26, 8) | (unique, 0x100000b8, 8) | inferred |
| 236 | 0x34255c | (unique, 0x10000e2e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000e2e, 8) | (unique, 0xcb00, 8) | inferred |
| 237 | 0x342560 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000aad, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x10000aad, 8), (const, 0x1, 8) | inferred |
| 238 | 0x342560 | *((unique, 0x10000e36, 8)) = (unique, 0x1000056a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e36, 8), (unique, 0x1000056a, 8) | exact |
| 239 | 0x342560 | *((unique, 0x10000e3e, 8)) = (unique, 0x10000842, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e3e, 8), (unique, 0x10000842, 8) | exact |
| 240 | 0x342560 | (unique, 0x100000c0, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000ab5, 8), (const, 0x1, 8)) | (unique, 0x100000c0, 8) | (register, 0x4050, 8), (unique, 0x10000ab5, 8), (const, 0x1, 8) | inferred |
| 241 | 0x342560 | (unique, 0x100007e2, 2) = piece((register, 0x4068, 1), (unique, 0x100004c4, 1)) | (unique, 0x100007e2, 2) | (register, 0x4068, 1), (unique, 0x100004c4, 1) | inferred |
| 242 | 0x342560 | (unique, 0x10000805, 3) = piece((register, 0x4070, 1), (unique, 0x100007e2, 2)) | (unique, 0x10000805, 3) | (register, 0x4070, 1), (unique, 0x100007e2, 2) | inferred |
| 243 | 0x342560 | (unique, 0x10000808, 4) = piece((register, 0x40b0, 1), (unique, 0x10000805, 3)) | (unique, 0x10000808, 4) | (register, 0x40b0, 1), (unique, 0x10000805, 3) | inferred |
| 244 | 0x342560 | (unique, 0x1000080c, 5) = piece((unique, 0x100004c4, 1), (unique, 0x10000808, 4)) | (unique, 0x1000080c, 5) | (unique, 0x100004c4, 1), (unique, 0x10000808, 4) | inferred |
| 245 | 0x342560 | (unique, 0x10000826, 6) = piece((register, 0x4068, 1), (unique, 0x1000080c, 5)) | (unique, 0x10000826, 6) | (register, 0x4068, 1), (unique, 0x1000080c, 5) | inferred |
| 246 | 0x342560 | (unique, 0x1000083b, 7) = piece((register, 0x4070, 1), (unique, 0x10000826, 6)) | (unique, 0x1000083b, 7) | (register, 0x4070, 1), (unique, 0x10000826, 6) | inferred |
| 247 | 0x342560 | (unique, 0x10000842, 8) = piece((register, 0x40b0, 1), (unique, 0x1000083b, 7)) | (unique, 0x10000842, 8) | (register, 0x40b0, 1), (unique, 0x1000083b, 7) | inferred |
| 248 | 0x342560 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x57d, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x57d, 4) | inferred |
| 249 | 0x342560 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x57e, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x57e, 4) | inferred |
| 250 | 0x342560 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x57d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x57d, 4) | inferred |
| 251 | 0x342560 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x57e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x57e, 4) | inferred |
| 252 | 0x342560 | (unique, 0x10000aad, 8) = (unique, 0x10000aed, 8) + (const, 0xd, 8) | (unique, 0x10000aad, 8) | (unique, 0x10000aed, 8), (const, 0xd, 8) | exact |
| 253 | 0x342560 | (unique, 0x10000ab5, 8) = (unique, 0x10000af5, 8) + (const, 0x15, 8) | (unique, 0x10000ab5, 8) | (unique, 0x10000af5, 8), (const, 0x15, 8) | exact |
| 254 | 0x342560 | (unique, 0x10000e36, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x10000e36, 8) | (unique, 0x100000c0, 8) | inferred |
| 255 | 0x342560 | (unique, 0x10000e3e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000e3e, 8) | (unique, 0xcb00, 8) | inferred |
| 256 | 0x342564 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000abd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (unique, 0x10000abd, 8), (const, 0x1, 8) | inferred |
| 257 | 0x342564 | *((unique, 0x10000e46, 8)) = (unique, 0x1000056a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e46, 8), (unique, 0x1000056a, 8) | exact |
| 258 | 0x342564 | *((unique, 0x10000e4e, 8)) = (unique, 0x100008aa, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e4e, 8), (unique, 0x100008aa, 8) | exact |
| 259 | 0x342564 | (unique, 0x100000c8, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000ac5, 8), (const, 0x1, 8)) | (unique, 0x100000c8, 8) | (register, 0x4050, 8), (unique, 0x10000ac5, 8), (const, 0x1, 8) | inferred |
| 260 | 0x342564 | (unique, 0x1000084a, 2) = piece((register, 0x4068, 1), (unique, 0x100004c4, 1)) | (unique, 0x1000084a, 2) | (register, 0x4068, 1), (unique, 0x100004c4, 1) | inferred |
| 261 | 0x342564 | (unique, 0x1000086d, 3) = piece((register, 0x4070, 1), (unique, 0x1000084a, 2)) | (unique, 0x1000086d, 3) | (register, 0x4070, 1), (unique, 0x1000084a, 2) | inferred |
| 262 | 0x342564 | (unique, 0x10000870, 4) = piece((register, 0x40b0, 1), (unique, 0x1000086d, 3)) | (unique, 0x10000870, 4) | (register, 0x40b0, 1), (unique, 0x1000086d, 3) | inferred |
| 263 | 0x342564 | (unique, 0x10000874, 5) = piece((unique, 0x100004c4, 1), (unique, 0x10000870, 4)) | (unique, 0x10000874, 5) | (unique, 0x100004c4, 1), (unique, 0x10000870, 4) | inferred |
| 264 | 0x342564 | (unique, 0x1000088e, 6) = piece((register, 0x4068, 1), (unique, 0x10000874, 5)) | (unique, 0x1000088e, 6) | (register, 0x4068, 1), (unique, 0x10000874, 5) | inferred |
| 265 | 0x342564 | (unique, 0x100008a3, 7) = piece((register, 0x4070, 1), (unique, 0x1000088e, 6)) | (unique, 0x100008a3, 7) | (register, 0x4070, 1), (unique, 0x1000088e, 6) | inferred |
| 266 | 0x342564 | (unique, 0x100008aa, 8) = piece((register, 0x40b0, 1), (unique, 0x100008a3, 7)) | (unique, 0x100008aa, 8) | (register, 0x40b0, 1), (unique, 0x100008a3, 7) | inferred |
| 267 | 0x342564 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x580, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x580, 4) | inferred |
| 268 | 0x342564 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x581, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x581, 4) | inferred |
| 269 | 0x342564 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x580, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x580, 4) | inferred |
| 270 | 0x342564 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x581, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x581, 4) | inferred |
| 271 | 0x342564 | (unique, 0x10000abd, 8) = (unique, 0x10000afd, 8) + (const, 0xfffffffffffffffd, 8) | (unique, 0x10000abd, 8) | (unique, 0x10000afd, 8), (const, 0xfffffffffffffffd, 8) | exact |
| 272 | 0x342564 | (unique, 0x10000ac5, 8) = (unique, 0x10000b05, 8) + (const, 0x5, 8) | (unique, 0x10000ac5, 8) | (unique, 0x10000b05, 8), (const, 0x5, 8) | exact |
| 273 | 0x342564 | (unique, 0x10000e46, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x10000e46, 8) | (unique, 0x100000c8, 8) | inferred |
| 274 | 0x342564 | (unique, 0x10000e4e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000e4e, 8) | (unique, 0xcb00, 8) | inferred |
| 275 | 0x342568 | (unique, 0x31400, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 276 | 0x342568 | if ((unique, 0x31400, 1)) goto (ram, 0x342534, 1) |  | (ram, 0x342534, 1), (unique, 0x31400, 1) | inferred |
| 277 | 0x342568 | (unique, 0x10000ce1, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000ce1, 8) | (register, 0x4010, 8) | inferred |
| 278 | 0x342568 | (unique, 0x10000d01, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000d01, 4) | (unique, 0x22f00, 4) | inferred |
| 279 | 0x34256c | (register, 0x108, 1) = int_equal((register, 0x4080, 8), (register, 0x4088, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (register, 0x4088, 8) | inferred |
| 280 | 0x342578 | if ((register, 0x108, 1)) goto (ram, 0x3425a8, 1) |  | (ram, 0x3425a8, 1), (register, 0x108, 1) | inferred |
| 281 | 0x342578 | (unique, 0x10000cd9, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000cd9, 8) | (unique, 0x24100, 8) | inferred |
| 282 | 0x342578 | (unique, 0x10000d11, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000d11, 4) | (unique, 0x23d00, 4) | inferred |
| 283 | 0x34257c | (unique, 0x4fd00, 4) = int_left((register, 0x4018, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 284 | 0x34257c | (register, 0x4010, 8) = phi((unique, 0x10000cc9, 8), (unique, 0x10000cc9, 8), (unique, 0x10000cd9, 8)) | (register, 0x4010, 8) | (unique, 0x10000cc9, 8), (unique, 0x10000cc9, 8), (unique, 0x10000c... | inferred |
| 285 | 0x34257c | (register, 0x4018, 4) = phi((unique, 0x10000d09, 4), (unique, 0x10000d09, 4), (unique, 0x10000d11, 4)) | (register, 0x4018, 4) | (unique, 0x10000d09, 4), (unique, 0x10000d09, 4), (unique, 0x10000d... | inferred |
| 286 | 0x34257c | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 287 | 0x34257c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 288 | 0x342580 | (register, 0x4018, 8) = int_sext((unique, 0x4fd00, 4)) | (register, 0x4018, 8) | (unique, 0x4fd00, 4) | inferred |
| 289 | 0x342584 | (unique, 0x23700, 8) = (register, 0x4010, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x1, 8) | exact |
| 290 | 0x342584 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 291 | 0x342584 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (unique, 0x23700, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (unique, 0x23700, 8) | inferred |
| 292 | 0x342584 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 293 | 0x342584 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 294 | 0x342588 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4018, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4018, 8), (const, 0x1, 8) | inferred |
| 295 | 0x342590 | (unique, 0x23700, 8) = (register, 0x4018, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x4, 8) | exact |
| 296 | 0x342594 | *((unique, 0x24100, 8)) = (unique, 0x100004c4, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100004c4, 1) | exact |
| 297 | 0x342594 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x183, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x183, 4) | inferred |
| 298 | 0x342594 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x183, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x183, 4) | inferred |
| 299 | 0x342598 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 300 | 0x342598 | *((unique, 0xbc00, 8)) = (register, 0x4068, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4068, 1) | exact |
| 301 | 0x342598 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x186, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x186, 4) | inferred |
| 302 | 0x342598 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x186, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x186, 4) | inferred |
| 303 | 0x34259c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 304 | 0x34259c | *((unique, 0xbc00, 8)) = (register, 0x4070, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4070, 1) | exact |
| 305 | 0x34259c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x189, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x189, 4) | inferred |
| 306 | 0x34259c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x189, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x189, 4) | inferred |
| 307 | 0x3425a0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 308 | 0x3425a0 | *((unique, 0xbc00, 8)) = (register, 0x40b0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b0, 1) | exact |
| 309 | 0x3425a0 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x18c, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x18c, 4) | inferred |
| 310 | 0x3425a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x18c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x18c, 4) | inferred |
| 311 | 0x3425a4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4078, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4078, 8) | inferred |
| 312 | 0x3425a4 | if ((unique, 0x2400, 1)) goto (ram, 0x342584, 1) |  | (ram, 0x342584, 1), (unique, 0x2400, 1) | inferred |
| 313 | 0x3425a8 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 314 | 0x3425a8 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 315 | 0x3425a8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 316 | 0x3425ac | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 317 | 0x3425b0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 318 | 0x3425b4 | if ((register, 0x108, 1)) goto (ram, 0x342508, 1) |  | (ram, 0x342508, 1), (register, 0x108, 1) | inferred |
| 319 | 0x3425bc | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x6, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x6, 4) | inferred |
| 320 | 0x3425c0 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 321 | 0x3425c0 | if ((unique, 0x31500, 1)) goto (ram, 0x342a30, 1) |  | (ram, 0x342a30, 1), (unique, 0x31500, 1) | inferred |
| 322 | 0x3425c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 323 | 0x3425c4 | (unique, 0xc200, 8) = ptrsub((ram, 0x9901b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9901b8, 8), (const, 0x8, 8) | inferred |
| 324 | 0x3425c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 325 | 0x3425c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3425d4, 1) |  | (ram, 0x3425d4, 1), (unique, 0x31600, 1) | inferred |
| 326 | 0x3425d8 | (ram, 0x331560, 8)((const, 0xc11, 4)) |  | (ram, 0x331560, 8), (const, 0xc11, 4) | inferred |
| 327 | 0x3425d8 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x43e, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x43e, 4) | inferred |
| 328 | 0x3425d8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x43e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x43e, 4) | inferred |
| 329 | 0x3425d8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x43e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x43e, 4) | inferred |
| 330 | 0x3425d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x43e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x43e, 4) | inferred |
| 331 | 0x3425d8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x43e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x43e, 4) | inferred |
| 332 | 0x3425d8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x43e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x43e, 4) | inferred |
| 333 | 0x3425dc | (register, 0x4000, 4) = (ram, 0x3207e0, 8)() | (register, 0x4000, 4) | (ram, 0x3207e0, 8) | inferred |
| 334 | 0x3425dc | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x440, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x440, 4) | inferred |
| 335 | 0x3425dc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x440, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x440, 4) | inferred |
| 336 | 0x3425dc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x440, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x440, 4) | inferred |
| 337 | 0x3425dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x440, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x440, 4) | inferred |
| 338 | 0x3425dc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x440, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x440, 4) | inferred |
| 339 | 0x3425dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x440, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x440, 4) | inferred |
| 340 | 0x3425e0 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x48000, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x48000, 4) | exact |
| 341 | 0x3425e4 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (unique, 0x23d00, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | exact |
| 342 | 0x3425f4 | (ram, 0x323ce0, 8)((unique, 0x47c00, 4), (unique, 0x79a00, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4)) |  | (ram, 0x323ce0, 8), (unique, 0x47c00, 4), (unique, 0x79a00, 4), (un... | inferred |
| 343 | 0x3425f4 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x44e, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x44e, 4) | inferred |
| 344 | 0x3425f4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x44e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x44e, 4) | inferred |
| 345 | 0x3425f4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x44e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x44e, 4) | inferred |
| 346 | 0x3425f4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x44e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x44e, 4) | inferred |
| 347 | 0x3425f4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x44e, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x44e, 4) | inferred |
| 348 | 0x3425f4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x44e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x44e, 4) | inferred |
| 349 | 0x3425f4 | (unique, 0x10000c79, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000c79, 8) | (ram, 0x99a238, 8) | inferred |
| 350 | 0x3425f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 351 | 0x3425f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c71, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c71, 8), (const, 0x2c, 8) | inferred |
| 352 | 0x3425fc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 353 | 0x342600 | if ((register, 0x108, 1)) goto (ram, 0x342664, 1) |  | (ram, 0x342664, 1), (register, 0x108, 1) | inferred |
| 354 | 0x34260c | (ram, 0x319470, 8)((const, 0xc22, 4), (register, 0x8, 8)) |  | (ram, 0x319470, 8), (const, 0xc22, 4), (register, 0x8, 8) | inferred |
| 355 | 0x34260c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x461, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x461, 4) | inferred |
| 356 | 0x34260c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x461, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x461, 4) | inferred |
| 357 | 0x34260c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x461, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x461, 4) | inferred |
| 358 | 0x34260c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x461, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x461, 4) | inferred |
| 359 | 0x34260c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x461, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x461, 4) | inferred |
| 360 | 0x34260c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x461, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x461, 4) | inferred |
| 361 | 0x342618 | (unique, 0x50c00, 4) = int_right((unique, 0x10000d5e, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000d5e, 4), (const, 0x18, 4) | inferred |
| 362 | 0x342618 | (unique, 0x10000d5e, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000d5e, 4) | (register, 0x4010, 4) | inferred |
| 363 | 0x34261c | (unique, 0x81900, 4) = int_right((unique, 0x10000d62, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (unique, 0x10000d62, 4), (const, 0x10, 4) | inferred |
| 364 | 0x34261c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 365 | 0x34261c | (unique, 0x10000d62, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000d62, 4) | (register, 0x4010, 4) | inferred |
| 366 | 0x342620 | (unique, 0x81900, 4) = int_right((unique, 0x10000d66, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x10000d66, 4), (const, 0x8, 4) | inferred |
| 367 | 0x342620 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 368 | 0x342620 | (unique, 0x10000d66, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000d66, 4) | (register, 0x4010, 4) | inferred |
| 369 | 0x342624 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0xff, 4) | inferred |
| 370 | 0x342628 | (unique, 0x10000279, 4) = int2float((unique, 0x50c00, 4)) | (unique, 0x10000279, 4) | (unique, 0x50c00, 4) | inferred |
| 371 | 0x34262c | (unique, 0x100002f2, 4) = int2float((unique, 0x81f00, 4)) | (unique, 0x100002f2, 4) | (unique, 0x81f00, 4) | inferred |
| 372 | 0x342630 | (register, 0x5040, 4) = int2float((unique, 0x81f00, 4)) | (register, 0x5040, 4) | (unique, 0x81f00, 4) | inferred |
| 373 | 0x342634 | (unique, 0x10000359, 4) = int2float((unique, 0x24300, 4)) | (unique, 0x10000359, 4) | (unique, 0x24300, 4) | inferred |
| 374 | 0x342638 | (unique, 0x1000027d, 4) = float_mult((unique, 0x10000279, 4), (const, 0x3b808081, 4)) | (unique, 0x1000027d, 4) | (unique, 0x10000279, 4), (const, 0x3b808081, 4) | inferred |
| 375 | 0x34263c | (unique, 0x100002f6, 4) = float_mult((unique, 0x100002f2, 4), (const, 0x3b808081, 4)) | (unique, 0x100002f6, 4) | (unique, 0x100002f2, 4), (const, 0x3b808081, 4) | inferred |
| 376 | 0x342640 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3b808081, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3b808081, 4) | inferred |
| 377 | 0x342644 | (register, 0x5060, 4) = float_mult((unique, 0x10000359, 4), (const, 0x3b808081, 4)) | (register, 0x5060, 4) | (unique, 0x10000359, 4), (const, 0x3b808081, 4) | inferred |
| 378 | 0x342648 | (ram, 0x31a540, 8)((unique, 0x1000027d, 4), (unique, 0x100002f6, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x31a540, 8), (unique, 0x1000027d, 4), (unique, 0x100002f6, 4... | inferred |
| 379 | 0x342648 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x4a6, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x4a6, 4) | inferred |
| 380 | 0x342648 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x4a6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x4a6, 4) | inferred |
| 381 | 0x342648 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x4a6, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x4a6, 4) | inferred |
| 382 | 0x342648 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4a6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4a6, 4) | inferred |
| 383 | 0x342648 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x4a6, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x4a6, 4) | inferred |
| 384 | 0x342648 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4a6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4a6, 4) | inferred |
| 385 | 0x342650 | (ram, 0x327af0, 8)((const, 0x4000, 4)) |  | (ram, 0x327af0, 8), (const, 0x4000, 4) | inferred |
| 386 | 0x342650 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x4a9, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x4a9, 4) | inferred |
| 387 | 0x342650 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x4a9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x4a9, 4) | inferred |
| 388 | 0x342650 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x4a9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x4a9, 4) | inferred |
| 389 | 0x342650 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x4a9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x4a9, 4) | inferred |
| 390 | 0x342650 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x4a9, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x4a9, 4) | inferred |
| 391 | 0x342650 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4a9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4a9, 4) | inferred |
| 392 | 0x34265c | (ram, 0x31a540, 8)((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffac, 4)) |  | (ram, 0x31a540, 8), (stack, 0xffffffffffffffa0, 4), (stack, 0xfffff... | inferred |
| 393 | 0x34265c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x4c3, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x4c3, 4) | inferred |
| 394 | 0x34265c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4c3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4c3, 4) | inferred |
| 395 | 0x342660 | branch((ram, 0x342720, 1)) |  | (ram, 0x342720, 1) | inferred |
| 396 | 0x342674 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x342674 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 398 | 0x342678 | *((unique, 0xc000, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | exact |
| 399 | 0x342678 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x4d2, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x4d2, 4) | inferred |
| 400 | 0x342678 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4d2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4d2, 4) | inferred |
| 401 | 0x342678 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 402 | 0x34267c | *((unique, 0x10000c31, 8)) = (const, 0x21, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c31, 8), (const, 0x21, 1) | exact |
| 403 | 0x34267c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x4d4, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x4d4, 4) | inferred |
| 404 | 0x34267c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4d4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4d4, 4) | inferred |
| 405 | 0x34267c | (unique, 0x10000c31, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000c31, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 406 | 0x34267c | (unique, 0x10000c39, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000c39, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 407 | 0x34267c | (unique, 0x10000c41, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000c41, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 408 | 0x34267c | (unique, 0x10000c49, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000c49, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 409 | 0x34267c | *((unique, 0x10000c39, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c39, 8), (const, 0x0, 1) | exact |
| 410 | 0x34267c | *((unique, 0x10000c41, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c41, 8), (const, 0x0, 1) | exact |
| 411 | 0x34267c | *((unique, 0x10000c49, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c49, 8), (const, 0x0, 1) | exact |
| 412 | 0x342680 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 413 | 0x342680 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c79, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c79, 8), (const, 0x420, 8) | inferred |
| 414 | 0x342688 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 415 | 0x34268c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 416 | 0x34268c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x4e0, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x4e0, 4) | inferred |
| 417 | 0x34268c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4e0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4e0, 4) | inferred |
| 418 | 0x34268c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c79, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c79, 8), (const, 0x420, 8) | inferred |
| 419 | 0x34268c | (unique, 0x10000c81, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000c81, 8) | (ram, 0x99a238, 8) | inferred |
| 420 | 0x342694 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x342694 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 422 | 0x342698 | *((unique, 0x10000c51, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c51, 8), (const, 0x1, 1) | exact |
| 423 | 0x342698 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x4e6, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x4e6, 4) | inferred |
| 424 | 0x342698 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4e6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4e6, 4) | inferred |
| 425 | 0x342698 | (unique, 0x10000c51, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000c51, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 426 | 0x342698 | (unique, 0x10000c59, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000c59, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 427 | 0x342698 | (unique, 0x10000c61, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000c61, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 428 | 0x342698 | (unique, 0x10000c69, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000c69, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 429 | 0x342698 | *((unique, 0x10000c59, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c59, 8), (const, 0x0, 1) | exact |
| 430 | 0x342698 | *((unique, 0x10000c61, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c61, 8), (const, 0x0, 1) | exact |
| 431 | 0x342698 | *((unique, 0x10000c69, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c69, 8), (const, 0x0, 1) | exact |
| 432 | 0x34269c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 433 | 0x34269c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c81, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c81, 8), (const, 0x420, 8) | inferred |
| 434 | 0x3426a0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 435 | 0x3426a4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 436 | 0x3426a4 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x4f1, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x4f1, 4) | inferred |
| 437 | 0x3426a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4f1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4f1, 4) | inferred |
| 438 | 0x3426a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c81, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c81, 8), (const, 0x420, 8) | inferred |
| 439 | 0x3426a4 | (unique, 0x10000c89, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000c89, 8) | (ram, 0x99a238, 8) | inferred |
| 440 | 0x3426ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 441 | 0x3426ac | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 442 | 0x3426b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 443 | 0x3426b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3426bc, 1) |  | (ram, 0x3426bc, 1), (unique, 0x31500, 1) | inferred |
| 444 | 0x3426b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 445 | 0x3426b4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 446 | 0x3426b8 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 447 | 0x3426b8 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x4fc, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x4fc, 4) | inferred |
| 448 | 0x3426b8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4fc, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4fc, 4) | inferred |
| 449 | 0x3426bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 450 | 0x3426bc | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 451 | 0x3426bc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 452 | 0x3426bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c89, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c89, 8), (const, 0x420, 8) | inferred |
| 453 | 0x3426c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x3426c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c89, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c89, 8), (const, 0x418, 8) | inferred |
| 455 | 0x3426c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000c89, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c89, 8), (const, 0x418, 8) | inferred |
| 456 | 0x3426c8 | (register, 0x4048, 8) = (unique, 0x10000d4d, 8) - (unique, 0x10000d55, 8) | (register, 0x4048, 8) | (unique, 0x10000d4d, 8), (unique, 0x10000d55, 8) | exact |
| 457 | 0x3426c8 | (unique, 0x10000d4d, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000d4d, 8) | (register, 0x4048, 8) | inferred |
| 458 | 0x3426c8 | (unique, 0x10000d55, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000d55, 8) | (register, 0x4050, 8) | inferred |
| 459 | 0x3426cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 460 | 0x3426cc | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 461 | 0x3426cc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 462 | 0x3426d0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 463 | 0x3426d4 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 464 | 0x3426d4 | (unique, 0x10000d5d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000d5d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 465 | 0x3426d4 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 466 | 0x3426d4 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 467 | 0x3426d4 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 468 | 0x3426d4 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 469 | 0x3426d4 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x515, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x515, 4) | inferred |
| 470 | 0x3426d4 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 471 | 0x3426d4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x515, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x515, 4) | inferred |
| 472 | 0x3426d4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 473 | 0x3426d4 | (unique, 0x71b00, 1) = cast((unique, 0x10000d5d, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000d5d, 1) | inferred |
| 474 | 0x3426d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 475 | 0x3426d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3426cc, 1) |  | (ram, 0x3426cc, 1), (unique, 0x31300, 1) | inferred |
| 476 | 0x3426dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 477 | 0x3426dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c89, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c89, 8), (const, 0x3e9, 8) | inferred |
| 478 | 0x3426e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 479 | 0x3426e0 | if ((unique, 0x31500, 1)) goto (ram, 0x3426ec, 1) |  | (ram, 0x3426ec, 1), (unique, 0x31500, 1) | inferred |
| 480 | 0x3426e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x3426e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c89, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c89, 8), (const, 0x3f0, 8) | inferred |
| 482 | 0x3426e8 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 483 | 0x3426e8 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x522, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x522, 4) | inferred |
| 484 | 0x3426e8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x522, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x522, 4) | inferred |
| 485 | 0x3426ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 486 | 0x3426ec | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 487 | 0x3426ec | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 488 | 0x3426ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c89, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c89, 8), (const, 0x3e8, 8) | inferred |
| 489 | 0x3426f0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 490 | 0x3426f0 | if ((unique, 0x31300, 1)) goto (ram, 0x3426fc, 1) |  | (ram, 0x3426fc, 1), (unique, 0x31300, 1) | inferred |
| 491 | 0x3426f8 | (ram, 0x32a5a0, 8)((unique, 0x10000c89, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000c89, 8) | inferred |
| 492 | 0x3426f8 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x52a, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x52a, 4) | inferred |
| 493 | 0x3426f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x52a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x52a, 4) | inferred |
| 494 | 0x3426fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 495 | 0x3426fc | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 496 | 0x3426fc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 497 | 0x3426fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c89, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c89, 8), (const, 0x418, 8) | inferred |
| 498 | 0x342700 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 499 | 0x342700 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c89, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c89, 8), (const, 0x400, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x3423e8\n0x34241c"]
    BB1["Block 1\n0x342a30\n0x342a48"]
    BB2["Block 2\n0x342420\n0x342438"]
    BB3["Block 3\n0x3425bc\n0x3425c0"]
    BB4["Block 4\n0x342a30\n0x342a48"]
    BB5["Block 5\n0x3425c4\n0x3425c8"]
    BB6["Block 6\n0x3425cc\n0x342a48"]
    BB7["Block 7\n0x3425d4\n0x342600"]
    BB8["Block 8\n0x342664\n0x3426b0"]
    BB9["Block 9\n0x3426b4\n0x3426b8"]
    BB10["Block 10\n0x3426bc\n0x3426c8"]
    BB11["Block 11\n0x3426cc\n0x3426d4"]
    BB12["Block 12\n0x3426d4\n0x3426d4"]
    BB13["Block 13\n0x3426d4\n0x3426d8"]
    BB14["Block 14\n0x3426dc\n0x3426e0"]
    BB15["Block 15\n0x3426e4\n0x3426e8"]
    BB16["Block 16\n0x3426ec\n0x3426f0"]
    BB17["Block 17\n0x3426f4\n0x3426f8"]
    BB18["Block 18\n0x3426fc\n0x34270c"]
    BB19["Block 19\n0x342710\n0x342714"]
    BB20["Block 20\n0x342718\n0x34271c"]
    BB21["Block 21\n0x342604\n0x342660"]
    BB22["Block 22\n0x342720\n0x342728"]
    BB23["Block 23\n0x34243c\n0x342448"]
    BB24["Block 24\n0x3425cc\n0x342a48"]
    BB25["Block 25\n0x34244c\n0x34245c"]
    BB26["Block 26\n0x342a30\n0x342a48"]
    BB27["Block 27\n0x342460\n0x342478"]
    BB28["Block 28\n0x34272c\n0x342730"]
    BB29["Block 29\n0x342734\n0x342970"]
    BB30["Block 30\n0x342970\n0x342970"]
    BB31["Block 31\n0x342970\n0x3429a0"]
    BB32["Block 32\n0x3429a4\n0x3429a8"]
    BB33["Block 33\n0x3429ac\n0x3429b4"]
    BB34["Block 34\n0x3429b8\n0x3429bc"]
    BB35["Block 35\n0x3429c8\n0x3429dc"]
    BB36["Block 36\n0x3429e0\n0x3429e8"]
    BB37["Block 37\n0x3429ec\n0x3429f0"]
    BB38["Block 38\n0x3429f4\n0x342a0c"]
    BB39["Block 39\n0x342a10\n0x342a20"]
    BB40["Block 40\n0x34247c\n0x342480"]
    BB41["Block 41\n0x342a30\n0x342a58"]
    BB42["Block 42\n0x342484\n0x342488"]
    BB43["Block 43\n0x34248c\n0x3424d8"]
    BB44["Block 44\n0x3424d8\n0x3424d8"]
    BB45["Block 45\n0x3424d8\n0x342504"]
    BB46["Block 46\n0x342508\n0x34250c"]
    BB47["Block 47\n0x342510\n0x34251c"]
    BB48["Block 48\n0x342520\n0x342528"]
    BB49["Block 49\n0x342534\n0x342568"]
    BB50["Block 50\n0x34256c\n0x342578"]
    BB51["Block 51\n0x34257c\n0x342580"]
    BB52["Block 52\n0x342584\n0x3425a4"]
    BB53["Block 53\n0x3425a8\n0x3425b4"]
    BB54["Block 54\n0x342a24\n0x342a28"]
    BB55["Block 55\n0x342a2c\n0x342a48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB41
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB41
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB24
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB21
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB55
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB41
    BB27 -->|"branch false"| BB40
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB54
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB54
    BB39 -->|"branch true"| BB32
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB54
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB53
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB49
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB53
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB52
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB46
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3423e8 | 0x34241c | 0 | 2 |
| 1 | 0x342a30 | 0x342a48 | 1 | 0 |
| 2 | 0x342420 | 0x342438 | 1 | 2 |
| 3 | 0x3425bc | 0x3425c0 | 1 | 2 |
| 4 | 0x342a30 | 0x342a48 | 1 | 0 |
| 5 | 0x3425c4 | 0x3425c8 | 1 | 2 |
| 6 | 0x3425cc | 0x342a48 | 1 | 0 |
| 7 | 0x3425d4 | 0x342600 | 1 | 2 |
| 8 | 0x342664 | 0x3426b0 | 1 | 2 |
| 9 | 0x3426b4 | 0x3426b8 | 1 | 1 |
| 10 | 0x3426bc | 0x3426c8 | 2 | 1 |
| 11 | 0x3426cc | 0x3426d4 | 2 | 2 |
| 12 | 0x3426d4 | 0x3426d4 | 1 | 1 |
| 13 | 0x3426d4 | 0x3426d8 | 2 | 2 |
| 14 | 0x3426dc | 0x3426e0 | 1 | 2 |
| 15 | 0x3426e4 | 0x3426e8 | 1 | 1 |
| 16 | 0x3426ec | 0x3426f0 | 2 | 2 |
| 17 | 0x3426f4 | 0x3426f8 | 1 | 1 |
| 18 | 0x3426fc | 0x34270c | 2 | 2 |
| 19 | 0x342710 | 0x342714 | 1 | 1 |
| 20 | 0x342718 | 0x34271c | 2 | 1 |
| 21 | 0x342604 | 0x342660 | 1 | 1 |
| 22 | 0x342720 | 0x342728 | 2 | 1 |
| 23 | 0x34243c | 0x342448 | 1 | 2 |
| 24 | 0x3425cc | 0x342a48 | 1 | 0 |
| 25 | 0x34244c | 0x34245c | 1 | 2 |
| 26 | 0x342a30 | 0x342a48 | 1 | 0 |
| 27 | 0x342460 | 0x342478 | 1 | 2 |
| 28 | 0x34272c | 0x342730 | 1 | 2 |
| 29 | 0x342734 | 0x342970 | 1 | 2 |
| 30 | 0x342970 | 0x342970 | 1 | 1 |
| 31 | 0x342970 | 0x3429a0 | 2 | 1 |
| 32 | 0x3429a4 | 0x3429a8 | 2 | 2 |
| 33 | 0x3429ac | 0x3429b4 | 1 | 2 |
| 34 | 0x3429b8 | 0x3429bc | 1 | 2 |
| 35 | 0x3429c8 | 0x3429dc | 2 | 2 |
| 36 | 0x3429e0 | 0x3429e8 | 1 | 2 |
| 37 | 0x3429ec | 0x3429f0 | 3 | 1 |
| 38 | 0x3429f4 | 0x342a0c | 2 | 2 |
| 39 | 0x342a10 | 0x342a20 | 3 | 2 |
| 40 | 0x34247c | 0x342480 | 1 | 2 |
| 41 | 0x342a30 | 0x342a58 | 1 | 0 |
| 42 | 0x342484 | 0x342488 | 1 | 2 |
| 43 | 0x34248c | 0x3424d8 | 1 | 2 |
| 44 | 0x3424d8 | 0x3424d8 | 1 | 1 |
| 45 | 0x3424d8 | 0x342504 | 2 | 1 |
| 46 | 0x342508 | 0x34250c | 2 | 2 |
| 47 | 0x342510 | 0x34251c | 1 | 2 |
| 48 | 0x342520 | 0x342528 | 1 | 2 |
| 49 | 0x342534 | 0x342568 | 2 | 2 |
| 50 | 0x34256c | 0x342578 | 1 | 2 |
| 51 | 0x34257c | 0x342580 | 3 | 1 |
| 52 | 0x342584 | 0x3425a4 | 2 | 2 |
| 53 | 0x3425a8 | 0x3425b4 | 3 | 2 |
| 54 | 0x342a24 | 0x342a28 | 4 | 1 |
| 55 | 0x342a2c | 0x342a48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x3423e8\n0x34241f"]
    BB1["Block 1\n0x342420\n0x34243b"]
    BB2["Block 2\n0x34243c\n0x34244b"]
    BB3["Block 3\n0x34244c\n0x34245f"]
    BB4["Block 4\n0x342460\n0x34247b"]
    BB5["Block 5\n0x34247c\n0x342483"]
    BB6["Block 6\n0x342484\n0x34248b"]
    BB7["Block 7\n0x34248c\n0x342507"]
    BB8["Block 8\n0x342508\n0x34250f"]
    BB9["Block 9\n0x342510\n0x34251f"]
    BB10["Block 10\n0x342520\n0x34252b"]
    BB11["Block 11\n0x34252c\n0x342533"]
    BB12["Block 12\n0x342534\n0x34256b"]
    BB13["Block 13\n0x34256c\n0x34257b"]
    BB14["Block 14\n0x34257c\n0x342583"]
    BB15["Block 15\n0x342584\n0x3425a7"]
    BB16["Block 16\n0x3425a8\n0x3425b7"]
    BB17["Block 17\n0x3425b8\n0x3425bb"]
    BB18["Block 18\n0x3425bc\n0x3425c3"]
    BB19["Block 19\n0x3425c4\n0x3425cb"]
    BB20["Block 20\n0x3425cc\n0x3425d3"]
    BB21["Block 21\n0x3425d4\n0x342603"]
    BB22["Block 22\n0x342604\n0x342663"]
    BB23["Block 23\n0x342664\n0x3426b3"]
    BB24["Block 24\n0x3426b4\n0x3426bb"]
    BB25["Block 25\n0x3426bc\n0x3426cb"]
    BB26["Block 26\n0x3426cc\n0x3426db"]
    BB27["Block 27\n0x3426dc\n0x3426e3"]
    BB28["Block 28\n0x3426e4\n0x3426eb"]
    BB29["Block 29\n0x3426ec\n0x3426f3"]
    BB30["Block 30\n0x3426f4\n0x3426fb"]
    BB31["Block 31\n0x3426fc\n0x34270f"]
    BB32["Block 32\n0x342710\n0x342717"]
    BB33["Block 33\n0x342718\n0x34271f"]
    BB34["Block 34\n0x342720\n0x34272b"]
    BB35["Block 35\n0x34272c\n0x342733"]
    BB36["Block 36\n0x342734\n0x3429a3"]
    BB37["Block 37\n0x3429a4\n0x3429ab"]
    BB38["Block 38\n0x3429ac\n0x3429b7"]
    BB39["Block 39\n0x3429b8\n0x3429bf"]
    BB40["Block 40\n0x3429c0\n0x3429c7"]
    BB41["Block 41\n0x3429c8\n0x3429df"]
    BB42["Block 42\n0x3429e0\n0x3429eb"]
    BB43["Block 43\n0x3429ec\n0x3429f3"]
    BB44["Block 44\n0x3429f4\n0x342a0f"]
    BB45["Block 45\n0x342a10\n0x342a23"]
    BB46["Block 46\n0x342a24\n0x342a2b"]
    BB47["Block 47\n0x342a2c\n0x342a2f"]
    BB48["Block 48\n0x342a30\n0x342a4b"]
    BB49["Block 49\n0x342a4c\n0x342a5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB48
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB48
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB35
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB49
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB46
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB8
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB46
    BB18 -->|"CONDITIONAL JUMP"| BB48
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB48
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB34
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB47
    BB35 -->|"CONDITIONAL JUMP"| BB46
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB45
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB37
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB49 -->|"UNCONDITIONAL JUMP"| BB48
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3423e8 | 0x34241f | 14 |
| 1 | 0x342420 | 0x34243b | 7 |
| 2 | 0x34243c | 0x34244b | 4 |
| 3 | 0x34244c | 0x34245f | 5 |
| 4 | 0x342460 | 0x34247b | 7 |
| 5 | 0x34247c | 0x342483 | 2 |
| 6 | 0x342484 | 0x34248b | 2 |
| 7 | 0x34248c | 0x342507 | 31 |
| 8 | 0x342508 | 0x34250f | 2 |
| 9 | 0x342510 | 0x34251f | 4 |
| 10 | 0x342520 | 0x34252b | 3 |
| 11 | 0x34252c | 0x342533 | 2 |
| 12 | 0x342534 | 0x34256b | 14 |
| 13 | 0x34256c | 0x34257b | 4 |
| 14 | 0x34257c | 0x342583 | 2 |
| 15 | 0x342584 | 0x3425a7 | 9 |
| 16 | 0x3425a8 | 0x3425b7 | 4 |
| 17 | 0x3425b8 | 0x3425bb | 1 |
| 18 | 0x3425bc | 0x3425c3 | 2 |
| 19 | 0x3425c4 | 0x3425cb | 2 |
| 20 | 0x3425cc | 0x3425d3 | 2 |
| 21 | 0x3425d4 | 0x342603 | 12 |
| 22 | 0x342604 | 0x342663 | 24 |
| 23 | 0x342664 | 0x3426b3 | 20 |
| 24 | 0x3426b4 | 0x3426bb | 2 |
| 25 | 0x3426bc | 0x3426cb | 4 |
| 26 | 0x3426cc | 0x3426db | 4 |
| 27 | 0x3426dc | 0x3426e3 | 2 |
| 28 | 0x3426e4 | 0x3426eb | 2 |
| 29 | 0x3426ec | 0x3426f3 | 2 |
| 30 | 0x3426f4 | 0x3426fb | 2 |
| 31 | 0x3426fc | 0x34270f | 5 |
| 32 | 0x342710 | 0x342717 | 2 |
| 33 | 0x342718 | 0x34271f | 2 |
| 34 | 0x342720 | 0x34272b | 3 |
| 35 | 0x34272c | 0x342733 | 2 |
| 36 | 0x342734 | 0x3429a3 | 156 |
| 37 | 0x3429a4 | 0x3429ab | 2 |
| 38 | 0x3429ac | 0x3429b7 | 3 |
| 39 | 0x3429b8 | 0x3429bf | 2 |
| 40 | 0x3429c0 | 0x3429c7 | 2 |
| 41 | 0x3429c8 | 0x3429df | 6 |
| 42 | 0x3429e0 | 0x3429eb | 3 |
| 43 | 0x3429ec | 0x3429f3 | 2 |
| 44 | 0x3429f4 | 0x342a0f | 7 |
| 45 | 0x342a10 | 0x342a23 | 5 |
| 46 | 0x342a24 | 0x342a2b | 2 |
| 47 | 0x342a2c | 0x342a2f | 1 |
| 48 | 0x342a30 | 0x342a4b | 7 |
| 49 | 0x342a4c | 0x342a5b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 7 | 21 |
| 2 | 23 |
| 2 | 24 |
| 23 | 25 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 33 | 37 |
| 37 | 38 |
| 32 | 39 |
| 27 | 40 |
| 0 | 41 |
| 40 | 42 |
| 42 | 43 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 47 | 51 |
| 51 | 52 |
| 46 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inOut | void * |
| parameter | rectangle | void * |
| parameter | value | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3318d0, 8) |
| global_write | addr: (unique, 0x10000dd6, 8) |
| global_write | addr: (unique, 0x10000dde, 8) |
| global_write | addr: (unique, 0x10000de6, 8) |
| global_write | addr: (unique, 0x10000dee, 8) |
| global_write | addr: (unique, 0x10000df6, 8) |
| global_write | addr: (unique, 0x10000dfe, 8) |
| global_write | addr: (unique, 0x10000e06, 8) |
| global_write | addr: (unique, 0x10000e0e, 8) |
| global_write | addr: (unique, 0x10000e16, 8) |
| global_write | addr: (unique, 0x10000e1e, 8) |
| global_write | addr: (unique, 0x10000e26, 8) |
| global_write | addr: (unique, 0x10000e2e, 8) |
| global_write | addr: (unique, 0x10000e36, 8) |
| global_write | addr: (unique, 0x10000e3e, 8) |
| global_write | addr: (unique, 0x10000e46, 8) |
| global_write | addr: (unique, 0x10000e4e, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331560, 8) |
| call_arg | callee: (ram, 0x3207e0, 8) |
| call_arg | callee: (ram, 0x323ce0, 8) |
| call_arg | callee: (ram, 0x319470, 8) |
| call_arg | callee: (ram, 0x31a540, 8) |
| call_arg | callee: (ram, 0x327af0, 8) |
| call_arg | callee: (ram, 0x31a540, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c31, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRasterClearRect["_rwOpenGLRasterClearRect"]
    _rwOpenGLRasterClear_caller["_rwOpenGLRasterClear"]
    _rwOpenGLRasterClear_caller --> _rwOpenGLRasterClearRect
    RwRasterLock_callee["RwRasterLock"]
    _rwOpenGLRasterClearRect -->|"call"| RwRasterLock_callee
    emu_glEnable_callee["emu_glEnable"]
    _rwOpenGLRasterClearRect -->|"call"| emu_glEnable_callee
    _rwOpenGLGetEngineWindowHeight_callee["_rwOpenGLGetEngineWindowHeight"]
    _rwOpenGLRasterClearRect -->|"call"| _rwOpenGLGetEngineWindowHeight_callee
    emu_glScissor_callee["emu_glScissor"]
    _rwOpenGLRasterClearRect -->|"call"| emu_glScissor_callee
    emu_glGetFloatv_callee["emu_glGetFloatv"]
    _rwOpenGLRasterClearRect -->|"call"| emu_glGetFloatv_callee
    emu_glClearColor_callee["emu_glClearColor"]
    _rwOpenGLRasterClearRect -->|"call"| emu_glClearColor_callee
    emu_glClear_callee["emu_glClear"]
    _rwOpenGLRasterClearRect -->|"call"| emu_glClear_callee
    emu_glClearColor_callee["emu_glClearColor"]
    _rwOpenGLRasterClearRect -->|"call"| emu_glClearColor_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLRasterClearRect -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLRasterClearRect -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLRasterClearRect -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    _rwOpenGLRasterClearRect -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    _rwOpenGLRasterClearRect -->|"call"| Process_callee
    Flush_callee["Flush"]
    _rwOpenGLRasterClearRect -->|"call"| Flush_callee
    emu_glClear_callee["emu_glClear"]
    _rwOpenGLRasterClearRect -->|"call"| emu_glClear_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLRasterClearRect -->|"call"| emu_glDisable_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    _rwOpenGLRasterClearRect -->|"call"| RwRasterUnlock_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    _rwOpenGLRasterClearRect -->|"call"| RwRasterUnlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterClear` | `—` | `0x342a5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterLock` | `—` | `0x3318d0` | `0x342458` | No | Yes | RwRasterLock |
| `emu_glEnable` | `—` | `0x331560` | `0x3425d8` | No | Yes | emu_glEnable |
| `_rwOpenGLGetEngineWindowHeight` | `—` | `0x3207e0` | `0x3425dc` | No | Yes | _rwOpenGLGetEngineWindowHeight |
| `emu_glScissor` | `—` | `0x323ce0` | `0x3425f4` | No | Yes | emu_glScissor |
| `emu_glGetFloatv` | `—` | `0x319470` | `0x34260c` | No | Yes | emu_glGetFloatv |
| `emu_glClearColor` | `—` | `0x31a540` | `0x342648` | No | Yes | emu_glClearColor |
| `emu_glClear` | `—` | `0x327af0` | `0x342650` | No | Yes | emu_glClear |
| `emu_glClearColor` | `—` | `0x31a540` | `0x34265c` | No | Yes | emu_glClearColor |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3426b8` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3426d4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3426d4` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3426e8` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3426f8` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x342714` | No | Yes | Flush |
| `emu_glClear` | `—` | `0x327af0` | `0x34271c` | No | Yes | emu_glClear |
| `emu_glDisable` | `—` | `0x3286d0` | `0x342724` | No | Yes | emu_glDisable |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x342a28` | No | Yes | RwRasterUnlock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x342a50` | No | Yes | RwRasterUnlock |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922038` | — | — | DATA | No | Yes |
| `0x867038` | — | — | INDIRECTION | No | Yes |
| `0x888a70` | — | — | DATA | No | Yes |
| `0x342a80` | _rwOpenGLRasterClear | — | UNCONDITIONAL_CALL | Yes | Yes |
