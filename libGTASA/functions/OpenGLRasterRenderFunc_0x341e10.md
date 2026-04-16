# Function: `OpenGLRasterRenderFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x341e10` |
| **Signature** | `RwBool OpenGLRasterRenderFunc(RwRaster * srcRaster, RwRect * dstRect, RwBool scaled, RwBool ignoreAlpha)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 365 |
| **Body Range** | `0x341e10` .. `0x3423c3` |

## Function Metadata

**Comment:**

basprigl.cpp:477
DWARF DIE: 20135
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x341e10
 * Signature: RwBool OpenGLRasterRenderFunc(RwRaster * srcRaster, RwRect * dstRect, RwBool scaled, RwBool ignoreAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLNextPowerOf2 @ 0x327e30 | (global)
 * CALLEE: OpenGLLockAndCopyRasters @ 0x342aa0 | (global)
 * CALLEE: emu_glViewport @ 0x322ba0 | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: emu_glMatrixMode @ 0x32c000 | (global)
 * CALLEE: emu_glLoadIdentity @ 0x32c4c0 | (global)
 * CALLEE: emu_glEnable @ 0x331560 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: emu_glBegin @ 0x31d560 | (global)
 * CALLEE: emu_glColor4f @ 0x3220f0 | (global)
 * CALLEE: emu_glTexCoord2f @ 0x32b2d0 | (global)
 * CALLEE: emu_glVertex2f @ 0x32b7c0 | (global)
 * CALLEE: emu_glEnd @ 0x31f2b0 | (global)
 * TYPE: bool | bool
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: long * | long
 * TYPE: char * | char
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: RwRect * | RwRect
 * TYPE: byte | byte
 */

/* basprigl.cpp:477
   DWARF DIE: 20135
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool OpenGLRasterRenderFunc(RwRaster *srcRaster,RwRect *dstRect,RwBool scaled,RwBool ignoreAlpha)

{
  char **ppcVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  RwRaster *pRVar8;
  RwUInt32 RVar9;
  RwUInt32 RVar10;
  RwBool RVar11;
  long *plVar12;
  RwRaster *pRVar13;
  char *pcVar14;
  RwInt32 RVar15;
  RwInt32 RVar16;
  RenderQueue *pRVar17;
  long lVar18;
  short sVar19;
  short sVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  float fVar24;
  float y;
  float fVar25;
  float fVar26;
  float t;
  float t_00;
  
                    /* Unresolved local var: RwRaster * dstParentRaster@[???]
                       Unresolved local var: RwRaster * dstRaster@[???]
                       Unresolved local var: GLint[4] savedViewport@[???]
                       Unresolved local var: RwBool success@[???]
                       Unresolved local var: RwBool renderToSubRaster@[???] */
  pRVar8 = CurrRasterTarget;
  do {
    pRVar13 = pRVar8;
    pRVar8 = pRVar13->parent;
  } while (pRVar13 != pRVar13->parent);
  if ((((pRVar13->width == CurrRasterTarget->width) && (pRVar13->height == CurrRasterTarget->height)
       ) && (pRVar13->nOffsetX == CurrRasterTarget->nOffsetX)) &&
     (pRVar13->nOffsetY == CurrRasterTarget->nOffsetY)) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  bVar4 = CurrRasterTarget->cType;
  if ((bVar4 - 4 < 2) || (bVar4 == 0)) {
LAB_00341f58:
    RVar11 = OpenGLLockAndCopyRasters(srcRaster,dstRect,scaled,ignoreAlpha);
  }
  else {
    if (bVar4 != 2) {
LAB_00341fb4:
      RVar11 = 0;
      goto joined_r0x00341fb8;
    }
    bVar4 = srcRaster->cType;
    pRVar8 = srcRaster;
    if (1 < bVar4 - 4) {
      if (bVar4 == 2) goto LAB_00341f58;
      if (bVar4 != 0) goto LAB_00341fb4;
    }
    do {
      pRVar13 = pRVar8;
                    /* Begin: inline RwBool OpenGLRasterRenderAsTexturedQuad(RwRaster * srcRaster,
                       RwRect * dstRect, RwBool scaled, RwBool ignoreAlpha)
                       Unresolved local var: RwRaster * srcRasParent@[???]
                       Unresolved local var: RwUInt32 twoN@[???]
                       Unresolved local var: RwRaster * dstRaster@[???]
                       Unresolved local var: GLfloat parActualHeight@[???]
                       Unresolved local var: GLfloat parActualWidth@[???]
                       Unresolved local var: GLfloat yorig@[???]
                       Unresolved local var: GLfloat ydelta@[???]
                       Unresolved local var: GLfloat xdelta@[???]
                       Unresolved local var: GLfloat xorig@[???]
                       Unresolved local var: GLfloat blity@[???]
                       Unresolved local var: GLfloat blitx@[???]
                       Unresolved local var: GLfloat blitw@[???]
                       Unresolved local var: GLfloat blith@[???] */
      pRVar8 = pRVar13->parent;
    } while (pRVar13 != pRVar13->parent);
    RVar9 = _rwOpenGLNextPowerOf2(pRVar13->width);
    RVar10 = _rwOpenGLNextPowerOf2(pRVar13->height);
    sVar19 = srcRaster->nOffsetX;
    sVar20 = srcRaster->nOffsetY;
    iVar21 = dstRect->x;
    iVar22 = CurrRasterTarget->width;
    iVar23 = CurrRasterTarget->height;
    iVar2 = srcRaster->width;
    iVar3 = srcRaster->height;
    RVar15 = iVar2;
    RVar16 = iVar3;
    if (scaled != 0) {
      RVar15 = dstRect->w;
      RVar16 = dstRect->h;
    }
    fVar24 = (float)dstRect->y / (float)iVar23;
    emu_glMatrixMode(0x1701);
    emu_glLoadIdentity();
    emu_glMatrixMode(0x1703);
    emu_glLoadIdentity();
    emu_glMatrixMode(0x1700);
    emu_glLoadIdentity();
    lVar18 = (long)RasterExtOffset;
    emu_glEnable(0xde1);
    plVar12 = *(long **)((long)&pRVar13->parent + lVar18);
    (**(code **)(*plVar12 + 0x30))(plVar12,0);
    pRVar17 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar14 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqEnableDepthWrite;
    pcVar14[0] = '!';
    pcVar14[1] = '\0';
    pcVar14[2] = '\0';
    pcVar14[3] = '\0';
    pRVar17->mainWorkPointer = pRVar17->mainWorkPointer + 4;
    pRVar17 = renderQueue;
                    /* Begin: lexical_block_0_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar14 = renderQueue->mainWorkPointer;
    pcVar14[0] = '\0';
    pcVar14[1] = '\0';
    pcVar14[2] = '\0';
    pcVar14[3] = '\0';
    pRVar17->mainWorkPointer = pRVar17->mainWorkPointer + 4;
    pRVar17 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    t_00 = (float)(int)sVar20 / (float)RVar10;
    fVar26 = (float)(int)sVar19 / (float)RVar9;
    y = -(fVar24 * 2.0) - -1.0;
    ppcVar1 = &pRVar17->mainPointer;
    fVar25 = ((float)iVar21 / (float)iVar22) * 2.0 + -1.0;
    pcVar14 = pRVar17->mainPointer;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar6) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar17->mainWorkPointer - (long)pcVar14);
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (pRVar17->useMutex != false) {
      OS_MutexRelease(pRVar17->commandMutex);
    }
    if (pRVar17->multiThread == false) {
      RenderQueue::Process(pRVar17);
    }
    if (pRVar17->queueEnd < pRVar17->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar17);
    }
    emu_glDisable(0xb71);
    pRVar17 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar14 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqEnableBlend;
    pcVar14[0] = '\"';
    pcVar14[1] = '\0';
    pcVar14[2] = '\0';
    pcVar14[3] = '\0';
    pRVar17->mainWorkPointer = pRVar17->mainWorkPointer + 4;
    pRVar17 = renderQueue;
                    /* Begin: lexical_block_0_6 - Disjoint
                       Unresolved local var: uint send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar14 = renderQueue->mainWorkPointer;
    if (ignoreAlpha == 0) {
      pcVar14[0] = '\x01';
      pcVar14[1] = '\0';
      pcVar14[2] = '\0';
      pcVar14[3] = '\0';
      pRVar17->mainWorkPointer = pRVar17->mainWorkPointer + 4;
      pRVar17 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar14 = pRVar17->mainPointer;
      ppcVar1 = &pRVar17->mainPointer;
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar6) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar17->mainWorkPointer - (long)pcVar14);
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (pRVar17->useMutex != false) {
        OS_MutexRelease(pRVar17->commandMutex);
      }
      if (pRVar17->multiThread == false) {
        RenderQueue::Process(pRVar17);
      }
      if (pRVar17->queueEnd < pRVar17->mainPointer + 0x400) {
        RenderQueue::Flush(pRVar17);
      }
      pRVar17 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar14 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqBlendFunc;
      pcVar14[0] = '#';
      pcVar14[1] = '\0';
      pcVar14[2] = '\0';
      pcVar14[3] = '\0';
                    /* Begin: lexical_block_0_9 - Disjoint
                       Unresolved local var: uint send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pRVar17->mainWorkPointer = pRVar17->mainWorkPointer + 4;
      pRVar17 = renderQueue;
      pcVar14 = renderQueue->mainWorkPointer;
      pcVar14[0] = '\x04';
      pcVar14[1] = '\0';
      pcVar14[2] = '\0';
      pcVar14[3] = '\0';
                    /* Begin: lexical_block_0_10 - Disjoint
                       Unresolved local var: uint send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pRVar17->mainWorkPointer = pRVar17->mainWorkPointer + 4;
      pRVar17 = renderQueue;
      pcVar14 = renderQueue->mainWorkPointer;
      pcVar14[0] = '\x05';
      pcVar14[1] = '\0';
      pcVar14[2] = '\0';
      pcVar14[3] = '\0';
      pRVar17->mainWorkPointer = pRVar17->mainWorkPointer + 4;
      pRVar17 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar14 = pRVar17->mainPointer;
      ppcVar1 = &pRVar17->mainPointer;
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar6) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar17->mainWorkPointer - (long)pcVar14);
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    else {
                    /* Begin: lexical_block_0_4
                       Unresolved local var: uint send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar14[0] = '\0';
      pcVar14[1] = '\0';
      pcVar14[2] = '\0';
      pcVar14[3] = '\0';
      pRVar17->mainWorkPointer = pRVar17->mainWorkPointer + 4;
      pRVar17 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar14 = pRVar17->mainPointer;
      ppcVar1 = &pRVar17->mainPointer;
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar6) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar17->mainWorkPointer - (long)pcVar14);
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    if (pRVar17->useMutex != false) {
      OS_MutexRelease(pRVar17->commandMutex);
    }
    if (pRVar17->multiThread == false) {
      RenderQueue::Process(pRVar17);
    }
    if (pRVar17->queueEnd < pRVar17->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar17);
    }
    emu_glBegin(7);
    emu_glColor4f(1.0,1.0,1.0,1.0);
    emu_glTexCoord2f(fVar26,t_00);
    emu_glVertex2f(fVar25,y);
    t = t_00 + (float)iVar3 / (float)RVar10;
    emu_glTexCoord2f(fVar26,t);
    fVar24 = -(float)(RVar16 << 1) / (float)iVar23 - (fVar24 * 2.0 + -1.0);
    emu_glVertex2f(fVar25,fVar24);
    fVar26 = fVar26 + (float)iVar2 / (float)RVar9;
    emu_glTexCoord2f(fVar26,t);
    fVar25 = fVar25 + (float)(RVar15 << 1) / (float)iVar22;
    emu_glVertex2f(fVar25,fVar24);
    emu_glTexCoord2f(fVar26,t_00);
    emu_glVertex2f(fVar25,y);
    emu_glEnd();
    RVar11 = 1;
  }
joined_r0x00341fb8:
  if (bVar7) {
    emu_glViewport(0,0,0,0);
    emu_glDisable(0xc11);
  }
  return RVar11;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x341e54` | **COPY** | `(unique, 0x10000644, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 1 | `0x341e58` | **MULTIEQUAL** | `(unique, 0x10000654, 8)` | `(unique, 0x10000644, 8), (unique, 0x1000064c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x341e58` | **COPY** | `(register, 0x4050, 8)` | `(unique, 0x10000654, 8)` | Direct copy/assignment of a value |
| 3 | `0x341e5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001de, 8)` | Load value from memory address |
| 4 | `0x341e5c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x341e60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 6 | `0x341e64` | **CBRANCH** | `` | `(ram, 0x341e58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x341e64` | **COPY** | `(unique, 0x1000064c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 8 | `0x341e68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x341e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x341e6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x341e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9901b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x341e70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 13 | `0x341e74` | **CBRANCH** | `` | `(ram, 0x341eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x341e78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x341e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x341e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x341e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9901b8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x341e80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 19 | `0x341e84` | **CBRANCH** | `` | `(ram, 0x341eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x341e88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x341e88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x341e8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x341e8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0x9901b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x341e90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 25 | `0x341e94` | **CBRANCH** | `` | `(ram, 0x341eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x341e98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x341e98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x341e9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x341e9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0x9901b8, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x341ea0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 31 | `0x341ea4` | **CBRANCH** | `` | `(ram, 0x341eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x341ea8` | **COPY** | `(unique, 0x100001ca, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x341eac` | **BRANCH** | `` | `(ram, 0x341eb4, 1)` | Unconditional jump to target address |
| 34 | `0x341eb0` | **COPY** | `(unique, 0x100001c9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x341eb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x341eb4` | **MULTIEQUAL** | `(unique, 0x100001c7, 1)` | `(unique, 0x100001ca, 1), (unique, 0x100001c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x341eb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9901b8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x341eb8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer subtraction |
| 39 | `0x341eb8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x341ebc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 41 | `0x341ec0` | **CBRANCH** | `` | `(ram, 0x341f58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 42 | `0x341ec4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x341ec4` | **CBRANCH** | `` | `(ram, 0x341f58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x341ec8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 45 | `0x341ecc` | **CBRANCH** | `` | `(ram, 0x341fb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x341ed0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x341ed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x341ed4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer subtraction |
| 49 | `0x341ed4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x341ed8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 51 | `0x341ee0` | **CBRANCH** | `` | `(ram, 0x341ef4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 52 | `0x341ee0` | **COPY** | `(unique, 0x10000624, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x341ee4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 54 | `0x341ee8` | **CBRANCH** | `` | `(ram, 0x341f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x341ef0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x341ef0` | **CBRANCH** | `` | `(ram, 0x341fb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x341ef0` | **COPY** | `(unique, 0x1000062c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x341ef4` | **MULTIEQUAL** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000624, 8), (unique, 0x1000062c, 8), (unique, 0x10000634...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x341ef4` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x1000063c, 8)` | Direct copy/assignment of a value |
| 60 | `0x341ef8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 61 | `0x341ef8` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x341efc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 63 | `0x341f00` | **CBRANCH** | `` | `(ram, 0x341ef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x341f00` | **COPY** | `(unique, 0x10000634, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 65 | `0x341f04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x341f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x341f08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327e30, 8), (unique, 0x48f00, 4)` | Direct function call |
| 68 | `0x341f08` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x341f08` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x341f08` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x341f0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x341f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x341f10` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x341f18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327e30, 8), (unique, 0x48f00, 4)` | Direct function call |
| 75 | `0x341f18` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x341f18` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x341f18` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x341f20` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x341f20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x341f24` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 81 | `0x341f24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x341f28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8)` | Load value from memory address |
| 83 | `0x341f28` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 84 | `0x341f28` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x341f28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x341f2c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 87 | `0x341f2c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x341f2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0x9901b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x341f2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(ram, 0x9901b8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x341f30` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 91 | `0x341f30` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 92 | `0x341f30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x341f30` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x341f34` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x341f38` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 96 | `0x341f3c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 97 | `0x341f40` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 98 | `0x341f44` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 99 | `0x341f48` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(register, 0x50e0, 4)` | P-code operation |
| 100 | `0x341f4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x341f4c` | **CBRANCH** | `` | `(ram, 0x341fc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x341f4c` | **COPY** | `(unique, 0x10000660, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 103 | `0x341f4c` | **COPY** | `(unique, 0x10000668, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 104 | `0x341f50` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 105 | `0x341f50` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 106 | `0x341f50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x341f50` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x341f54` | **BRANCH** | `` | `(ram, 0x341fc8, 1)` | Unconditional jump to target address |
| 109 | `0x341f54` | **COPY** | `(unique, 0x1000065c, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 110 | `0x341f54` | **COPY** | `(unique, 0x10000664, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 111 | `0x341f5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x342aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 112 | `0x341f5c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x341f5c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x341f5c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x341f78` | **CALL** | `` | `(ram, 0x322ba0, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)...` | Direct function call |
| 116 | `0x341f78` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(unique, 0x100004b4, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x341f78` | **INDIRECT** | `(ram, 0x990108, 4)` | `(unique, 0x100004bd, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x341f78` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(unique, 0x100004c1, 8), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x341f80` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xc11, 4)` | Direct function call |
| 120 | `0x341f80` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x341f80` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x341f80` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x341f84` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (unique, 0x100004b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x341f84` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (unique, 0x100004bd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x341f84` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (unique, 0x100004c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x341fb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 127 | `0x341fb0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x100004b0, 4)` | Direct copy/assignment of a value |
| 128 | `0x341fb0` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 129 | `0x341fb0` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 130 | `0x341fb0` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 131 | `0x341fb4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x341fb8` | **CBRANCH** | `` | `(ram, 0x341f68, 1), (unique, 0x100001c7, 1)` | Conditional branch based on boolean condition |
| 133 | `0x341fb8` | **MULTIEQUAL** | `(unique, 0x100004b0, 4)` | `(register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x341fb8` | **MULTIEQUAL** | `(unique, 0x100004b4, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x341fb8` | **MULTIEQUAL** | `(unique, 0x100004bd, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x341fb8` | **MULTIEQUAL** | `(unique, 0x100004c1, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x341fc8` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 138 | `0x341fc8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000065c, 4), (unique, 0x10000660, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x341fc8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10000664, 4), (unique, 0x10000668, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x341fcc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x47c00, 4)` | P-code operation |
| 141 | `0x341fd0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Left bit shift |
| 142 | `0x341fd4` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(unique, 0x48000, 4)` | P-code operation |
| 143 | `0x341fd8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point division |
| 144 | `0x341fdc` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point division |
| 145 | `0x341fe0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Left bit shift |
| 146 | `0x341fe4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x4fd00, 4)` | P-code operation |
| 147 | `0x341fe8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 148 | `0x341fe8` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 149 | `0x341ff0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x4fd00, 4)` | P-code operation |
| 150 | `0x341ff4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 151 | `0x341ffc` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x40b8, 8)` | P-code operation |
| 152 | `0x342000` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 153 | `0x34200c` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1701, 4)` | Direct function call |
| 154 | `0x34200c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x34200c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x34200c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x342010` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 158 | `0x342010` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x342010` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x342010` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x342018` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1703, 4)` | Direct function call |
| 162 | `0x342018` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x342018` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x342018` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x34201c` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 166 | `0x34201c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x34201c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x34201c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x342024` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1700, 4)` | Direct function call |
| 170 | `0x342024` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x342024` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x342024` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x342028` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 174 | `0x342028` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x342028` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x342028` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x342038` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 178 | `0x34203c` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xde1, 4)` | Direct function call |
| 179 | `0x34203c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x34203c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x34203c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x342040` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 183 | `0x342040` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x342040` | **INT_ADD** | `(unique, 0x10000674, 8)` | `(unique, 0x1000066c, 8), (register, 0x40a0, 8)` | Integer addition |
| 185 | `0x342040` | **CAST** | `(unique, 0x1000066c, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 186 | `0x342040` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000674, 8)` | Type cast without changing bit representation |
| 187 | `0x342048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 188 | `0x34204c` | **INT_ADD** | `(unique, 0x1000067c, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 189 | `0x34204c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x34204c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000067c, 8)` | Type cast without changing bit representation |
| 191 | `0x342050` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 192 | `0x342050` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x342050` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x342050` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x342050` | **COPY** | `(unique, 0x100005cc, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 196 | `0x342064` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x342064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x342068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4)` | Store value to memory address |
| 199 | `0x342068` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x342068` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x342068` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x342068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x34206c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cc, 8), (const, 0x21, 1)` | Store value to memory address |
| 204 | `0x34206c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x34206c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x34206c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x34206c` | **PTRADD** | `(unique, 0x100004cc, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x34206c` | **PTRADD** | `(unique, 0x100004d4, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x34206c` | **PTRADD** | `(unique, 0x100004dc, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x34206c` | **PTRADD** | `(unique, 0x100004e4, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x34206c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d4, 8), (const, 0x0, 1)` | Store value to memory address |
| 212 | `0x34206c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004dc, 8), (const, 0x0, 1)` | Store value to memory address |
| 213 | `0x34206c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e4, 8), (const, 0x0, 1)` | Store value to memory address |
| 214 | `0x342070` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x342070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005cc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x342074` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x342078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 218 | `0x342078` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x342078` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x342078` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x342078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005cc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x342078` | **COPY** | `(unique, 0x100005d4, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 223 | `0x342080` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x342080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x342084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ec, 8), (const, 0x0, 1)` | Store value to memory address |
| 226 | `0x342084` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x342084` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x342084` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x342084` | **PTRADD** | `(unique, 0x100004ec, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x342084` | **PTRADD** | `(unique, 0x100004f4, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x342084` | **PTRADD** | `(unique, 0x100004fc, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x342084` | **PTRADD** | `(unique, 0x10000504, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x342084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f4, 8), (const, 0x0, 1)` | Store value to memory address |
| 234 | `0x342084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fc, 8), (const, 0x0, 1)` | Store value to memory address |
| 235 | `0x342084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000504, 8), (const, 0x0, 1)` | Store value to memory address |
| 236 | `0x342088` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x342088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x34208c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x342090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 240 | `0x342090` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x342090` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x342090` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x342090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x342090` | **COPY** | `(unique, 0x100005dc, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 245 | `0x342098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 246 | `0x342098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x34209c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 248 | `0x34209c` | **CBRANCH** | `` | `(ram, 0x3420a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 249 | `0x3420a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x3420a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3420a4` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 252 | `0x3420a4` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3420a4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3420a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3420a8` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3420a8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3420a8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3420b0` | **FLOAT_DIV** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5140, 4)` | Floating-point division |
| 259 | `0x3420b4` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point division |
| 260 | `0x3420b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point division |
| 261 | `0x3420cc` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5120, 4)` | Floating-point division |
| 262 | `0x3420d0` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5100, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 263 | `0x3420d0` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 264 | `0x3420d0` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(unique, 0x199500, 4), (const, 0xbf800000, 4)` | Floating-point subtraction |
| 265 | `0x3420d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005dc, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x3420d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 267 | `0x3420d8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 268 | `0x3420dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 269 | `0x3420dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 270 | `0x3420e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x3420e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005dc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3420ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x3420ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005dc, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3420f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x51c0, 4)` | Floating-point division |
| 275 | `0x3420fc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000684, 8), (unique, 0x1000068c, 8)` | Integer subtraction |
| 276 | `0x3420fc` | **CAST** | `(unique, 0x10000684, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 277 | `0x3420fc` | **CAST** | `(unique, 0x1000068c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 278 | `0x342100` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point division |
| 279 | `0x342104` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 280 | `0x342104` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x342104` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x342104` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x342108` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x34210c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 285 | `0x34210c` | **CALLOTHER** | `(unique, 0x10000694, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 286 | `0x34210c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 287 | `0x34210c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 288 | `0x34210c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 289 | `0x34210c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x34210c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x34210c` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x34210c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x34210c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x34210c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x34210c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x34210c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000694, 1)` | Type cast without changing bit representation |
| 297 | `0x342110` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 298 | `0x342110` | **CBRANCH** | `` | `(ram, 0x342104, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 299 | `0x342114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 300 | `0x342114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005dc, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x342118` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 302 | `0x342118` | **CBRANCH** | `` | `(ram, 0x342124, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 303 | `0x34211c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x34211c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005dc, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x342120` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 306 | `0x342120` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x342120` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x342120` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x342124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 310 | `0x342124` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x342124` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x342124` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x342124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005dc, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x342128` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 315 | `0x342128` | **CBRANCH** | `` | `(ram, 0x342134, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 316 | `0x342130` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100005dc, 8)` | Direct function call |
| 317 | `0x342130` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x342130` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x342130` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x342134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x342134` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x342134` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x342134` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x342134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005dc, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x342138` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x342138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005dc, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x34213c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x342144` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 329 | `0x342144` | **CBRANCH** | `` | `(ram, 0x342150, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 330 | `0x34214c` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100005dc, 8)` | Direct function call |
| 331 | `0x34214c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x34214c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x34214c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x342150` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x342150` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x342150` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x342154` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb71, 4)` | Direct function call |
| 338 | `0x342154` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x342154` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x342154` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x342154` | **COPY** | `(unique, 0x100005e4, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 342 | `0x342160` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x342160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x342164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 345 | `0x342164` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x342164` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x342164` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x342164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x342168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050c, 8), (const, 0x22, 1)` | Store value to memory address |
| 350 | `0x342168` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x342168` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x342168` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x342168` | **PTRADD** | `(unique, 0x1000050c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x342168` | **PTRADD** | `(unique, 0x10000514, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x342168` | **PTRADD** | `(unique, 0x1000051c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x342168` | **PTRADD** | `(unique, 0x10000524, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x342168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000514, 8), (const, 0x0, 1)` | Store value to memory address |
| 358 | `0x342168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051c, 8), (const, 0x0, 1)` | Store value to memory address |
| 359 | `0x342168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000524, 8), (const, 0x0, 1)` | Store value to memory address |
| 360 | `0x34216c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x34216c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x342170` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x342174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 364 | `0x342174` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x342174` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x342174` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x342174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x342174` | **COPY** | `(unique, 0x100005ec, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 369 | `0x34217c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 370 | `0x34217c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x342180` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 372 | `0x342180` | **CBRANCH** | `` | `(ram, 0x3421cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 373 | `0x342184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052c, 8), (const, 0x0, 1)` | Store value to memory address |
| 374 | `0x342184` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x342184` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x342184` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x342184` | **PTRADD** | `(unique, 0x1000052c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x342184` | **PTRADD** | `(unique, 0x10000534, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x342184` | **PTRADD** | `(unique, 0x1000053c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x342184` | **PTRADD** | `(unique, 0x10000544, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x342184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000534, 8), (const, 0x0, 1)` | Store value to memory address |
| 382 | `0x342184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053c, 8), (const, 0x0, 1)` | Store value to memory address |
| 383 | `0x342184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000544, 8), (const, 0x0, 1)` | Store value to memory address |
| 384 | `0x342188` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 385 | `0x342188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ec, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x34218c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x342190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 388 | `0x342190` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x342190` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x342190` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x342190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ec, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x342190` | **COPY** | `(unique, 0x100005f4, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 393 | `0x342198` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 394 | `0x342198` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x34219c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 396 | `0x34219c` | **CBRANCH** | `` | `(ram, 0x3421a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 397 | `0x3421a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x3421a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x3421a4` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 400 | `0x3421a4` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3421a4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3421a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3421a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x3421a8` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x3421a8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3421a8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x3421a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x3421ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x3421ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f4, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3421b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005f4, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x3421b4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100006b7, 8), (unique, 0x100006bf, 8)` | Integer subtraction |
| 412 | `0x3421b4` | **CAST** | `(unique, 0x100006b7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 413 | `0x3421b4` | **CAST** | `(unique, 0x100006bf, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 414 | `0x3421b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 415 | `0x3421b8` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3421b8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x3421b8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x3421bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x3421c0` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 420 | `0x3421c0` | **CALLOTHER** | `(unique, 0x100006c7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 421 | `0x3421c0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 422 | `0x3421c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 423 | `0x3421c0` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 424 | `0x3421c0` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3421c0` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3421c0` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3421c0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3421c0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3421c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x3421c0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3421c0` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100006c7, 1)` | Type cast without changing bit representation |
| 432 | `0x3421c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 433 | `0x3421c4` | **CBRANCH** | `` | `(ram, 0x3421b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 434 | `0x3421d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8), (const, 0x1, 1)` | Store value to memory address |
| 435 | `0x3421d0` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3421d0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3421d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x3421d0` | **PTRADD** | `(unique, 0x1000054c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x3421d0` | **PTRADD** | `(unique, 0x10000554, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x3421d0` | **PTRADD** | `(unique, 0x1000055c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x3421d0` | **PTRADD** | `(unique, 0x10000564, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x3421d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000554, 8), (const, 0x0, 1)` | Store value to memory address |
| 443 | `0x3421d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055c, 8), (const, 0x0, 1)` | Store value to memory address |
| 444 | `0x3421d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000564, 8), (const, 0x0, 1)` | Store value to memory address |
| 445 | `0x3421d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 446 | `0x3421d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ec, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x3421d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x3421dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 449 | `0x3421dc` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3421dc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3421dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3421dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ec, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x3421dc` | **COPY** | `(unique, 0x100005fc, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 454 | `0x3421e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 455 | `0x3421e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x3421e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 457 | `0x3421e8` | **CBRANCH** | `` | `(ram, 0x3421f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 458 | `0x3421ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x3421ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x3421f0` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 461 | `0x3421f0` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3421f0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3421f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3421f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 465 | `0x3421f4` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x3421f4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x3421f4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x3421f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005fc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x3421f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 470 | `0x3421f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005fc, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x3421fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005fc, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x342200` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000695, 8), (unique, 0x1000069d, 8)` | Integer subtraction |
| 473 | `0x342200` | **CAST** | `(unique, 0x10000695, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 474 | `0x342200` | **CAST** | `(unique, 0x1000069d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 475 | `0x342204` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 476 | `0x342204` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x342204` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x342204` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x342208` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x34220c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 481 | `0x34220c` | **CALLOTHER** | `(unique, 0x100006a5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 482 | `0x34220c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 483 | `0x34220c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 484 | `0x34220c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 485 | `0x34220c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x34220c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x34220c` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x34220c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x34220c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x34220c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x34220c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x34220c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100006a5, 1)` | Type cast without changing bit representation |
| 493 | `0x342210` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 494 | `0x342210` | **CBRANCH** | `` | `(ram, 0x342204, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 495 | `0x342214` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 496 | `0x342214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005fc, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x342218` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 498 | `0x342218` | **CBRANCH** | `` | `(ram, 0x342224, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 499 | `0x34221c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x34221c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005fc, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x342220` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 502 | `0x342220` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x342220` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x342220` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x342224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 506 | `0x342224` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x342224` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x342224` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x342224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005fc, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x342228` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 511 | `0x342228` | **CBRANCH** | `` | `(ram, 0x342234, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 512 | `0x342230` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100005fc, 8)` | Direct function call |
| 513 | `0x342230` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x342230` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x342230` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x342234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 517 | `0x342234` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x342234` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x342234` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x342234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005fc, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x342238` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 522 | `0x342238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005fc, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x34223c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x342244` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 525 | `0x342244` | **CBRANCH** | `` | `(ram, 0x342250, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 526 | `0x34224c` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100005fc, 8)` | Direct function call |
| 527 | `0x34224c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x34224c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x34224c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x342250` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x342250` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x342250` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x342250` | **COPY** | `(unique, 0x10000604, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 534 | `0x342258` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 535 | `0x342258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x34225c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x23, 4)` | Store value to memory address |
| 537 | `0x34225c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x34225c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x34225c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x34225c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x342260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8), (const, 0x23, 1)` | Store value to memory address |
| 542 | `0x342260` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x342260` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x342260` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x342260` | **PTRADD** | `(unique, 0x1000056c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x342260` | **PTRADD** | `(unique, 0x10000574, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x342260` | **PTRADD** | `(unique, 0x1000057c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x342260` | **PTRADD** | `(unique, 0x10000584, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x342260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000574, 8), (const, 0x0, 1)` | Store value to memory address |
| 550 | `0x342260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8), (const, 0x0, 1)` | Store value to memory address |
| 551 | `0x342260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000584, 8), (const, 0x0, 1)` | Store value to memory address |
| 552 | `0x342264` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 553 | `0x342264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000604, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x34226c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x342270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 556 | `0x342270` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x342270` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x342270` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x342270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000604, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x342270` | **COPY** | `(unique, 0x1000060c, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 561 | `0x342278` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 562 | `0x342278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x34227c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058c, 8), (const, 0x4, 1)` | Store value to memory address |
| 564 | `0x34227c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x34227c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x34227c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x34227c` | **PTRADD** | `(unique, 0x1000058c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x34227c` | **PTRADD** | `(unique, 0x10000594, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x34227c` | **PTRADD** | `(unique, 0x1000059c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x34227c` | **PTRADD** | `(unique, 0x100005a4, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x34227c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000594, 8), (const, 0x0, 1)` | Store value to memory address |
| 572 | `0x34227c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059c, 8), (const, 0x0, 1)` | Store value to memory address |
| 573 | `0x34227c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a4, 8), (const, 0x0, 1)` | Store value to memory address |
| 574 | `0x342280` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 575 | `0x342280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x342288` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x34228c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 578 | `0x34228c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x34228c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x34228c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x34228c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000060c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x34228c` | **COPY** | `(unique, 0x10000614, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 583 | `0x342294` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 584 | `0x342294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x342298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ac, 8), (const, 0x5, 1)` | Store value to memory address |
| 586 | `0x342298` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x342298` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x342298` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x342298` | **PTRADD** | `(unique, 0x100005ac, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x342298` | **PTRADD** | `(unique, 0x100005b4, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x342298` | **PTRADD** | `(unique, 0x100005bc, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x342298` | **PTRADD** | `(unique, 0x100005c4, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x342298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b4, 8), (const, 0x0, 1)` | Store value to memory address |
| 594 | `0x342298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8), (const, 0x0, 1)` | Store value to memory address |
| 595 | `0x342298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8), (const, 0x0, 1)` | Store value to memory address |
| 596 | `0x34229c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 597 | `0x34229c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000614, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x3422a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x3422a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 600 | `0x3422a4` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x3422a4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x3422a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x3422a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000614, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x3422a4` | **COPY** | `(unique, 0x1000061c, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 605 | `0x3422ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 606 | `0x3422ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x3422b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 608 | `0x3422b0` | **CBRANCH** | `` | `(ram, 0x3422bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 609 | `0x3422b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 610 | `0x3422b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x3422b8` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 612 | `0x3422b8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x3422b8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x3422b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x3422bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x3422bc` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x3422bc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x3422bc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3422bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061c, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x3422c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 621 | `0x3422c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061c, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x3422c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000061c, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x3422c8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100006a6, 8), (unique, 0x100006ae, 8)` | Integer subtraction |
| 624 | `0x3422c8` | **CAST** | `(unique, 0x100006a6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 625 | `0x3422c8` | **CAST** | `(unique, 0x100006ae, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 626 | `0x3422cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 627 | `0x3422cc` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x3422cc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x3422cc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x3422d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x3422d4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 632 | `0x3422d4` | **CALLOTHER** | `(unique, 0x100006b6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 633 | `0x3422d4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 634 | `0x3422d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 635 | `0x3422d4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 636 | `0x3422d4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x3422d4` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x3422d4` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x3422d4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x3422d4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x3422d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x3422d4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x3422d4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100006b6, 1)` | Type cast without changing bit representation |
| 644 | `0x3422d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 645 | `0x3422d8` | **CBRANCH** | `` | `(ram, 0x3422cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 646 | `0x3422dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 647 | `0x3422dc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000061c, 8), (unique, 0x100005f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x3422dc` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x3422dc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x3422dc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x3422dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x3422e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 653 | `0x3422e0` | **CBRANCH** | `` | `(ram, 0x3422ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 654 | `0x3422e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 655 | `0x3422e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x3422e8` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 657 | `0x3422e8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x3422e8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x3422e8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x3422ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 661 | `0x3422ec` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x3422ec` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x3422ec` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x3422ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x3422f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 666 | `0x3422f0` | **CBRANCH** | `` | `(ram, 0x3422fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 667 | `0x3422f8` | **CALL** | `` | `(ram, 0x32a5a0, 8), (register, 0x4098, 8)` | Direct function call |
| 668 | `0x3422f8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x3422f8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x3422f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x3422fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 672 | `0x3422fc` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x3422fc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x3422fc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x3422fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x342300` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 677 | `0x342300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x342304` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x34230c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 680 | `0x34230c` | **CBRANCH** | `` | `(ram, 0x342318, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 681 | `0x342314` | **CALL** | `` | `(ram, 0x331790, 8), (register, 0x4098, 8)` | Direct function call |
| 682 | `0x342314` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x342314` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x342314` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x342318` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x342318` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x342318` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x34231c` | **CALL** | `` | `(ram, 0x31d560, 8), (const, 0x7, 4)` | Direct function call |
| 689 | `0x34231c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x34231c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x34231c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x342330` | **CALL** | `` | `(ram, 0x3220f0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (...` | Direct function call |
| 693 | `0x342330` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x342330` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x342330` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x34233c` | **CALL** | `` | `(ram, 0x32b2d0, 8), (register, 0x5160, 4), (register, 0x51a0, 4)` | Direct function call |
| 697 | `0x34233c` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x34233c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x34233c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x342348` | **CALL** | `` | `(ram, 0x32b7c0, 8), (register, 0x5140, 4), (register, 0x5120, 4)` | Direct function call |
| 701 | `0x342348` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x342348` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x342348` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x34234c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x51a0, 4), (register, 0x5180, 4)` | Floating-point addition |
| 705 | `0x342358` | **CALL** | `` | `(ram, 0x32b2d0, 8), (register, 0x5160, 4), (register, 0x5180, 4)` | Direct function call |
| 706 | `0x342358` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x342358` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x342358` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x342364` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 710 | `0x342370` | **CALL** | `` | `(ram, 0x32b7c0, 8), (register, 0x5140, 4), (register, 0x51a0, 4)` | Direct function call |
| 711 | `0x342370` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x342370` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x342370` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x34237c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 715 | `0x342384` | **CALL** | `` | `(ram, 0x32b2d0, 8), (register, 0x5160, 4), (register, 0x5180, 4)` | Direct function call |
| 716 | `0x342384` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x342384` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x342384` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x342390` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 720 | `0x342398` | **CALL** | `` | `(ram, 0x32b7c0, 8), (register, 0x5140, 4), (register, 0x51a0, 4)` | Direct function call |
| 721 | `0x342398` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x342398` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x342398` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x3423a4` | **CALL** | `` | `(ram, 0x32b2d0, 8), (register, 0x5160, 4), (register, 0x51a0, 4)` | Direct function call |
| 725 | `0x3423a4` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x3423a4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x3423a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x3423b0` | **CALL** | `` | `(ram, 0x32b7c0, 8), (register, 0x5140, 4), (register, 0x5120, 4)` | Direct function call |
| 729 | `0x3423b0` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x3423b0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x3423b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x3423b4` | **CALL** | `` | `(ram, 0x31f2b0, 8)` | Direct function call |
| 733 | `0x3423b4` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x3423b4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x3423b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x3423b8` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar7 | (unique, 0x100001c7, 1) | ? | — | 1192 | 7668 | 6476 |
| bVar7 | (unique, 0x100001c9, 1) | ? | — | 7668 | 7670 | 2 |
| bVar7 | (unique, 0x100001ca, 1) | ? | — | 7668 | 7671 | 3 |
| pRVar8 | (unique, 0x10000624, 8) | ? | — | 2472 | 8031 | 5559 |
| pRVar8 | (unique, 0x1000062c, 8) | ? | — | 2472 | 8032 | 5560 |
| pRVar8 | (unique, 0x10000634, 8) | ? | — | 2472 | 8033 | 5561 |
| pRVar8 | (unique, 0x1000063c, 8) | ? | — | 2472 | 8034 | 5562 |
| pRVar8 | (unique, 0x10000644, 8) | ? | — | 2560 | 8035 | 5475 |
| pRVar8 | (unique, 0x1000064c, 8) | ? | — | 2560 | 8036 | 5476 |
| pRVar8 | (unique, 0x10000654, 8) | ? | — | 2560 | 8037 | 5477 |
| RVar9 | (register, 0x4000, 4) | ? | — | 228 | 232 | 4 |
| RVar10 | (register, 0x4000, 4) | ? | — | 235 | 361 | 126 |
| RVar11 | (unique, 0x100004b0, 4) | ? | — | 2074 | 7956 | 5882 |
| RVar11 | (register, 0x4000, 4) | ? | — | 1196 | 7956 | 6760 |
| RVar11 | (register, 0x4098, 4) | ? | — | 6387 | 7956 | 1569 |
| RVar11 | (register, 0x4098, 4) | ? | — | 6388 | 7956 | 1568 |
| plVar12 | (register, 0x4000, 8) | ? | — | 424 | 433 | 9 |
| pRVar13 | (register, 0x4048, 8) | ? | — | 217 | 8034 | 7817 |
| pRVar13 | (register, 0x4050, 8) | ? | — | 69 | 8037 | 7968 |
| pcVar14 | (register, 0x4048, 8) | ? | — | 441 | 7967 | 7526 |
| pcVar14 | (register, 0x4048, 8) | ? | — | 460 | 7974 | 7514 |
| pcVar14 | (register, 0x4048, 8) | ? | — | 649 | 7981 | 7332 |
| pcVar14 | (register, 0x4048, 8) | ? | — | 668 | 7995 | 7327 |
| pcVar14 | (register, 0x4048, 8) | ? | — | 1095 | 8002 | 6907 |
| pcVar14 | (register, 0x4048, 8) | ? | — | 1115 | 8009 | 6894 |
| pcVar14 | (register, 0x4048, 8) | ? | — | 1133 | 8016 | 6883 |
| pcVar14 | (register, 0x4050, 8) | ? | — | 562 | 8046 | 7484 |
| pcVar14 | (register, 0x4050, 8) | ? | — | 1022 | 8049 | 7027 |
| pcVar14 | (register, 0x4050, 8) | ? | — | 1161 | 8052 | 6891 |
| pcVar14 | (register, 0x4050, 8) | ? | — | 699 | 8055 | 7356 |
| RVar15 | (unique, 0x1000065c, 4) | ? | — | 6277 | 8038 | 1761 |
| RVar15 | (unique, 0x10000660, 4) | ? | — | 6277 | 8039 | 1762 |
| RVar15 | (register, 0x4050, 4) | ? | — | 354 | 6277 | 5923 |
| RVar16 | (unique, 0x10000664, 4) | ? | — | 6281 | 8040 | 1759 |
| RVar16 | (unique, 0x10000668, 4) | ? | — | 6281 | 8041 | 1760 |
| RVar16 | (register, 0x4058, 4) | ? | — | 337 | 6281 | 5944 |
| pRVar17 | (unique, 0x100005cc, 8) | ? | — | 7891 | 8020 | 129 |
| pRVar17 | (unique, 0x100005d4, 8) | ? | — | 7894 | 8021 | 127 |
| pRVar17 | (unique, 0x100005dc, 8) | ? | — | 615 | 8022 | 7407 |
| pRVar17 | (unique, 0x100005e4, 8) | ? | — | 7908 | 8023 | 115 |
| pRVar17 | (unique, 0x100005ec, 8) | ? | — | 7911 | 8024 | 113 |
| pRVar17 | (unique, 0x100005f4, 8) | ? | — | 2638 | 8025 | 5387 |
| pRVar17 | (unique, 0x100005fc, 8) | ? | — | 1064 | 8026 | 6962 |
| pRVar17 | (unique, 0x10000604, 8) | ? | — | 7932 | 8027 | 95 |
| pRVar17 | (unique, 0x1000060c, 8) | ? | — | 7935 | 8028 | 93 |
| pRVar17 | (unique, 0x10000614, 8) | ? | — | 7938 | 8029 | 91 |
| pRVar17 | (unique, 0x1000061c, 8) | ? | — | 2638 | 8030 | 5392 |
| pRVar17 | (register, 0x4098, 8) | ? | — | 742 | 7949 | 7207 |
| lVar18 | (register, 0x40a0, 8) | ? | — | 417 | 7888 | 7471 |
| sVar19 | (register, 0x5000, 2) | ? | — | 239 | 283 | 44 |
| sVar20 | (register, 0x5020, 2) | ? | — | 245 | 290 | 45 |
| iVar21 | (register, 0x5080, 4) | ? | — | 251 | 296 | 45 |
| iVar22 | (register, 0x50c0, 4) | ? | — | 263 | 306 | 43 |
| iVar23 | (register, 0x50e0, 4) | ? | — | 269 | 311 | 42 |
| fVar24 | (register, 0x5100, 4) | ? | — | 349 | 549 | 200 |
| fVar24 | (register, 0x51a0, 4) | ? | — | 828 | 878 | 50 |
| y | (register, 0x5120, 4) | ? | — | 535 | 894 | 359 |
| fVar25 | (register, 0x5140, 4) | ? | — | 869 | 894 | 25 |
| fVar25 | (register, 0x5140, 4) | ? | — | 548 | 869 | 321 |
| fVar26 | (register, 0x5160, 4) | ? | — | 850 | 886 | 36 |
| fVar26 | (register, 0x5160, 4) | ? | — | 528 | 850 | 322 |
| t | (register, 0x5180, 4) | ? | — | 806 | 859 | 53 |
| t_00 | (register, 0x51a0, 4) | ? | — | 497 | 886 | 389 |
| srcRaster | (register, 0x4000, 8) | ? | — | 1196 | 8032 | 6836 |
| dstRect | (register, 0x4008, 8) | ? | — | 1196 | 7886 | 6690 |
| scaled | (register, 0x4010, 4) | ? | — | 316 | 1196 | 880 |
| ignoreAlpha | (register, 0x4018, 4) | ? | — | 669 | 1196 | 527 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 582 | 7898 | 7316 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 1031 | 7924 | 6893 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 1170 | 7944 | 6774 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 708 | 7917 | 7209 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 275 | 8039 | 7764 |
| iVar3 | (unique, 0x48000, 4) | ? | — | 278 | 8041 | 7763 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 148 | 2325 | 2177 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 179 | 2330 | 2151 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 597 | 1486 | 889 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 590 | 1486 | 896 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 595 | 1486 | 891 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1046 | 1480 | 434 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1039 | 1480 | 441 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1044 | 1480 | 436 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1185 | 1477 | 292 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1178 | 1477 | 299 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 1183 | 1477 | 294 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 723 | 1482 | 759 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 716 | 1482 | 766 |
| cVar5 | (unique, 0x71800, 1) | ? | — | 721 | 1482 | 761 |
| bVar6 | (unique, 0x71b00, 1) | ? | — | 593 | 8047 | 7454 |
| bVar6 | (unique, 0x71b00, 1) | ? | — | 1042 | 8050 | 7008 |
| bVar6 | (unique, 0x71b00, 1) | ? | — | 1181 | 8053 | 6872 |
| bVar6 | (unique, 0x71b00, 1) | ? | — | 719 | 8056 | 7337 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| srcRaster | RwRaster * | 1 |
| dstRect | RwRect * | 1 |
| scaled | typedef RwBool RwInt32 | 1 |
| ignoreAlpha | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar9 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar10 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar11 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar7 | (unique, 0x100001c7, 1) | 0x341eb4 | CBRANCH@0x341fb8 |
| pRVar8 | (unique, 0x1000063c, 8) | 0x341ef4 | COPY@0x341ef4 |
| pRVar8 | (unique, 0x10000654, 8) | 0x341e58 | COPY@0x341e58 |
| RVar11 | (unique, 0x100004b0, 4) | 0x341fb8 | COPY@0x341fb0 |
| RVar15 | (register, 0x4050, 4) | 0x341fc8 | INT_LEFT@0x341fe0 |
| RVar16 | (register, 0x4058, 4) | 0x341fc8 | INT_LEFT@0x341fd0 |
| pRVar17 | (register, 0x4098, 8) | 0x3422dc | PTRSUB@0x3422dc, PTRSUB@0x3422e4, PTRSUB@0x3422ec, CALL@0x3422f8, PTRSUB@0x3422fc, PTRS... |
| cVar5 | (unique, 0x71800, 1) | 0x34210c | INT_NOTEQUAL@0x342110 |
| cVar5 | (unique, 0x71800, 1) | 0x34220c | INT_NOTEQUAL@0x342210 |
| cVar5 | (unique, 0x71800, 1) | 0x3422d4 | INT_NOTEQUAL@0x3422d8 |
| cVar5 | (unique, 0x71800, 1) | 0x3421c0 | INT_NOTEQUAL@0x3421c4 |

### SSA Def-Use Graph

Nodes: 91 | Edges: 289

## Decompiler AST

Nodes: 1541 | Edges: 1540

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x341e10 | — |
| block_1 | BlockNode | B1 | 0x341e58 | — |
| block_2 | BlockNode | B2 | 0x341e68 | — |
| block_3 | BlockNode | B3 | 0x341e78 | — |
| block_4 | BlockNode | B4 | 0x341e88 | — |
| block_5 | BlockNode | B5 | 0x341e98 | — |
| block_6 | BlockNode | B6 | 0x341eb0 | — |
| block_7 | BlockNode | B7 | 0x341ea8 | — |
| block_8 | BlockNode | B8 | 0x341eb4 | — |
| block_9 | BlockNode | B9 | 0x341ec4 | — |
| block_10 | BlockNode | B10 | 0x341ec8 | — |
| block_11 | BlockNode | B11 | 0x341ed0 | — |
| block_12 | BlockNode | B12 | 0x341ee4 | — |
| block_13 | BlockNode | B13 | 0x341f58 | — |
| block_14 | BlockNode | B14 | 0x341eec | — |
| block_15 | BlockNode | B15 | 0x341fb4 | — |
| block_16 | BlockNode | B16 | 0x341ef4 | — |
| block_17 | BlockNode | B17 | 0x341f04 | — |
| block_18 | BlockNode | B18 | 0x341f50 | — |
| block_19 | BlockNode | B19 | 0x341fc8 | — |
| block_20 | BlockNode | B20 | 0x3420a0 | — |
| block_21 | BlockNode | B21 | 0x3420a8 | — |
| block_22 | BlockNode | B22 | 0x342104 | — |
| block_23 | BlockNode | B23 | 0x34210c | — |
| block_24 | BlockNode | B24 | 0x34210c | — |
| block_25 | BlockNode | B25 | 0x342114 | — |
| block_26 | BlockNode | B26 | 0x34211c | — |
| block_27 | BlockNode | B27 | 0x342124 | — |
| block_28 | BlockNode | B28 | 0x34212c | — |
| block_29 | BlockNode | B29 | 0x342134 | — |
| block_30 | BlockNode | B30 | 0x342148 | — |
| block_31 | BlockNode | B31 | 0x342150 | — |
| block_32 | BlockNode | B32 | 0x3421cc | — |
| block_33 | BlockNode | B33 | 0x3421ec | — |
| block_34 | BlockNode | B34 | 0x3421f4 | — |
| block_35 | BlockNode | B35 | 0x342204 | — |
| block_36 | BlockNode | B36 | 0x34220c | — |
| block_37 | BlockNode | B37 | 0x34220c | — |
| block_38 | BlockNode | B38 | 0x342214 | — |
| block_39 | BlockNode | B39 | 0x34221c | — |
| block_40 | BlockNode | B40 | 0x342224 | — |
| block_41 | BlockNode | B41 | 0x34222c | — |
| block_42 | BlockNode | B42 | 0x342234 | — |
| block_43 | BlockNode | B43 | 0x342248 | — |
| block_44 | BlockNode | B44 | 0x342250 | — |
| block_45 | BlockNode | B45 | 0x3422b4 | — |
| block_46 | BlockNode | B46 | 0x3422bc | — |
| block_47 | BlockNode | B47 | 0x3422cc | — |
| block_48 | BlockNode | B48 | 0x3422d4 | — |
| block_49 | BlockNode | B49 | 0x3422d4 | — |
| block_50 | BlockNode | B50 | 0x342184 | — |
| block_51 | BlockNode | B51 | 0x3421a0 | — |
| block_52 | BlockNode | B52 | 0x3421a8 | — |
| block_53 | BlockNode | B53 | 0x3421b8 | — |
| block_54 | BlockNode | B54 | 0x3421c0 | — |
| block_55 | BlockNode | B55 | 0x3421c0 | — |
| block_56 | BlockNode | B56 | 0x3422dc | — |
| block_57 | BlockNode | B57 | 0x3422e4 | — |
| block_58 | BlockNode | B58 | 0x3422ec | — |
| block_59 | BlockNode | B59 | 0x3422f4 | — |
| block_60 | BlockNode | B60 | 0x3422fc | — |
| block_61 | BlockNode | B61 | 0x342310 | — |
| block_62 | BlockNode | B62 | 0x342318 | — |
| block_63 | BlockNode | B63 | 0x341fb8 | — |
| block_64 | BlockNode | B64 | 0x341f68 | — |
| block_65 | BlockNode | B65 | 0x341f84 | — |
| stmt_0 | StmtNode | assignment | 0x341e54 | 0 |
| expr_1 | ExprNode | (unique, 0x10000644, 8) (ram, 0x9901b8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x341e58 | 1 |
| expr_3 | ExprNode | (unique, 0x10000654, 8) (unique, 0x10000644, 8), (unique, 0x1000064c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x341e58 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (unique, 0x10000654, 8) | — | — |
| stmt_6 | StmtNode | load | 0x341e5c | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001de, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x341e5c | 4 |
| expr_9 | ExprNode | (unique, 0x100001de, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x341e60 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x341e64 | 6 |
| expr_13 | ExprNode | None (ram, 0x341e58, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x341e64 | 7 |
| expr_15 | ExprNode | (unique, 0x1000064c, 8) (register, 0x4050, 8) | — | — |
| stmt_16 | StmtNode | load | 0x341e68 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x341e68 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x341e6c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x341e6c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (ram, 0x9901b8, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x341e70 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x341e74 | 13 |
| expr_27 | ExprNode | None (ram, 0x341eb0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x341e78 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x341e78 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | load | 0x341e7c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x341e7c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (ram, 0x9901b8, 8), (const, 0x1c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x341e80 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x341e84 | 19 |
| expr_39 | ExprNode | None (ram, 0x341eb0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x341e88 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x341e88 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | load | 0x341e8c | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x341e8c | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (ram, 0x9901b8, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x341e90 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x341e94 | 25 |
| expr_51 | ExprNode | None (ram, 0x341eb0, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x341e98 | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x341e98 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x2a, 8) | — | — |
| stmt_56 | StmtNode | load | 0x341e9c | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x341e9c | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (ram, 0x9901b8, 8), (const, 0x2a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x341ea0 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x341ea4 | 31 |
| expr_63 | ExprNode | None (ram, 0x341eb0, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x341ea8 | 32 |
| expr_65 | ExprNode | (unique, 0x100001ca, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x341eac | 33 |
| expr_67 | ExprNode | None (ram, 0x341eb4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x341eb0 | 34 |
| expr_69 | ExprNode | (unique, 0x100001c9, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | load | 0x341eb4 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x341eb4 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c7, 1) (unique, 0x100001ca, 1), (unique, 0x100001c9, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x341eb4 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9901b8, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x341eb8 | 38 |
| expr_77 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x341eb8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x341ebc | 40 |
| expr_81 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x341ec0 | 41 |
| expr_83 | ExprNode | None (ram, 0x341f58, 1), (register, 0x105, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x341ec4 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x341ec4 | 43 |
| expr_87 | ExprNode | None (ram, 0x341f58, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x341ec8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x341ecc | 45 |
| expr_91 | ExprNode | None (ram, 0x341fb4, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x341ed0 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x341ed0 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x341ed4 | 48 |
| expr_97 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x341ed4 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x341ed8 | 50 |
| expr_101 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x341ee0 | 51 |
| expr_103 | ExprNode | None (ram, 0x341ef4, 1), (register, 0x105, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x341ee0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000624, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x341ee4 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x341ee8 | 54 |
| expr_109 | ExprNode | None (ram, 0x341f58, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x341ef0 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x341ef0 | 56 |
| expr_113 | ExprNode | None (ram, 0x341fb4, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x341ef0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000062c, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x341ef4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000063c, 8) (unique, 0x10000624, 8), (unique, 0x1000062c, 8), (un... | — | — |
| stmt_118 | StmtNode | assignment | 0x341ef4 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x1000063c, 8) | — | — |
| stmt_120 | StmtNode | load | 0x341ef8 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000236, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x341ef8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000236, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x341efc | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x341f00 | 63 |
| expr_127 | ExprNode | None (ram, 0x341ef4, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x341f00 | 64 |
| expr_129 | ExprNode | (unique, 0x10000634, 8) (register, 0x4048, 8) | — | — |
| stmt_130 | StmtNode | load | 0x341f04 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x341f04 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | call | 0x341f08 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x327e30, 8), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x341f08 | 68 |
| expr_137 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0xe4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x341f08 | 69 |
| expr_139 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xe4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x341f08 | 70 |
| expr_141 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe4, 4) | — | — |
| stmt_142 | StmtNode | load | 0x341f0c | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x341f0c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x341f10 | 73 |
| expr_147 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | call | 0x341f18 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (ram, 0x327e30, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x341f18 | 75 |
| expr_151 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0xeb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x341f18 | 76 |
| expr_153 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xeb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x341f18 | 77 |
| expr_155 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xeb, 4) | — | — |
| stmt_156 | StmtNode | load | 0x341f20 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x341f20 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | load | 0x341f24 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x341f24 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_164 | StmtNode | load | 0x341f28 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000025e, 8) | — | — |
| stmt_166 | StmtNode | load | 0x341f28 | 83 |
| expr_167 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x341f28 | 84 |
| expr_169 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x341f28 | 85 |
| expr_171 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x341f2c | 86 |
| expr_173 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_174 | StmtNode | load | 0x341f2c | 87 |
| expr_175 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x341f2c | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (ram, 0x9901b8, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x341f2c | 89 |
| expr_179 | ExprNode | (unique, 0x1a2300, 8) (ram, 0x9901b8, 8), (const, 0x1c, 8) | — | — |
| stmt_180 | StmtNode | load | 0x341f30 | 90 |
| expr_181 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_182 | StmtNode | load | 0x341f30 | 91 |
| expr_183 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x341f30 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x341f30 | 93 |
| expr_187 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x341f34 | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x341f38 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x341f3c | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x341f40 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x341f44 | 98 |
| expr_197 | ExprNode | (register, 0x51c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x341f48 | 99 |
| expr_199 | ExprNode | (register, 0x51e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x341f4c | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x341f4c | 101 |
| expr_203 | ExprNode | None (ram, 0x341fc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x341f4c | 102 |
| expr_205 | ExprNode | (unique, 0x10000660, 4) (unique, 0x47c00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x341f4c | 103 |
| expr_207 | ExprNode | (unique, 0x10000668, 4) (unique, 0x48000, 4) | — | — |
| stmt_208 | StmtNode | load | 0x341f50 | 104 |
| expr_209 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_210 | StmtNode | load | 0x341f50 | 105 |
| expr_211 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x341f50 | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x341f50 | 107 |
| expr_215 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x341f54 | 108 |
| expr_217 | ExprNode | None (ram, 0x341fc8, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x341f54 | 109 |
| expr_219 | ExprNode | (unique, 0x1000065c, 4) (unique, 0x47c00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x341f54 | 110 |
| expr_221 | ExprNode | (unique, 0x10000664, 4) (unique, 0x48000, 4) | — | — |
| stmt_222 | StmtNode | call | 0x341f5c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x342aa0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_224 | StmtNode | assignment | 0x341f5c | 112 |
| expr_225 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x4ac, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x341f5c | 113 |
| expr_227 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x4ac, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x341f5c | 114 |
| expr_229 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4ac, 4) | — | — |
| stmt_230 | StmtNode | call | 0x341f78 | 115 |
| expr_231 | ExprNode | None (ram, 0x322ba0, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_232 | StmtNode | assignment | 0x341f78 | 116 |
| expr_233 | ExprNode | (ram, 0x9901b8, 8) (unique, 0x100004b4, 8), (const, 0x3de, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x341f78 | 117 |
| expr_235 | ExprNode | (ram, 0x990108, 4) (unique, 0x100004bd, 4), (const, 0x3de, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x341f78 | 118 |
| expr_237 | ExprNode | (ram, 0x99a238, 8) (unique, 0x100004c1, 8), (const, 0x3de, 4) | — | — |
| stmt_238 | StmtNode | call | 0x341f80 | 119 |
| expr_239 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xc11, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x341f80 | 120 |
| expr_241 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x3e1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x341f80 | 121 |
| expr_243 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x3e1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x341f80 | 122 |
| expr_245 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3e1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x341f84 | 123 |
| expr_247 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (unique, 0x100004b4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x341f84 | 124 |
| expr_249 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (unique, 0x100004bd, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x341f84 | 125 |
| expr_251 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (unique, 0x100004c1, 8) | — | — |
| stmt_252 | StmtNode | return | 0x341fb0 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x341fb0 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (unique, 0x100004b0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x341fb0 | 128 |
| expr_257 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x341fb0 | 129 |
| expr_259 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x341fb0 | 130 |
| expr_261 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x341fb4 | 131 |
| expr_263 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x341fb8 | 132 |
| expr_265 | ExprNode | None (ram, 0x341f68, 1), (unique, 0x100001c7, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x341fb8 | 133 |
| expr_267 | ExprNode | (unique, 0x100004b0, 4) (register, 0x4098, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_268 | StmtNode | assignment | 0x341fb8 | 134 |
| expr_269 | ExprNode | (unique, 0x100004b4, 8) (ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b... | — | — |
| stmt_270 | StmtNode | assignment | 0x341fb8 | 135 |
| expr_271 | ExprNode | (unique, 0x100004bd, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x99010... | — | — |
| stmt_272 | StmtNode | assignment | 0x341fb8 | 136 |
| expr_273 | ExprNode | (unique, 0x100004c1, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a23... | — | — |
| stmt_274 | StmtNode | assignment | 0x341fc8 | 137 |
| expr_275 | ExprNode | (register, 0x51a0, 4) (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x341fc8 | 138 |
| expr_277 | ExprNode | (register, 0x4050, 4) (unique, 0x1000065c, 4), (unique, 0x10000660, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x341fc8 | 139 |
| expr_279 | ExprNode | (register, 0x4058, 4) (unique, 0x10000664, 4), (unique, 0x10000668, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x341fcc | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (unique, 0x47c00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x341fd0 | 141 |
| expr_283 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x341fd4 | 142 |
| expr_285 | ExprNode | (register, 0x5180, 4) (unique, 0x48000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x341fd8 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x51c0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x341fdc | 144 |
| expr_289 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x341fe0 | 145 |
| expr_291 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x341fe4 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x341fe8 | 147 |
| expr_295 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x341fe8 | 148 |
| expr_297 | ExprNode | (register, 0x5140, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x341ff0 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x341ff4 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x341ffc | 151 |
| expr_303 | ExprNode | (register, 0x5120, 4) (register, 0x40b8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x342000 | 152 |
| expr_305 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4) | — | — |
| stmt_306 | StmtNode | call | 0x34200c | 153 |
| expr_307 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1701, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34200c | 154 |
| expr_309 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x18e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x34200c | 155 |
| expr_311 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x18e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x34200c | 156 |
| expr_313 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x18e, 4) | — | — |
| stmt_314 | StmtNode | call | 0x342010 | 157 |
| expr_315 | ExprNode | None (ram, 0x32c4c0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x342010 | 158 |
| expr_317 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x190, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x342010 | 159 |
| expr_319 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x190, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x342010 | 160 |
| expr_321 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x190, 4) | — | — |
| stmt_322 | StmtNode | call | 0x342018 | 161 |
| expr_323 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1703, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x342018 | 162 |
| expr_325 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x193, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x342018 | 163 |
| expr_327 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x193, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x342018 | 164 |
| expr_329 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x193, 4) | — | — |
| stmt_330 | StmtNode | call | 0x34201c | 165 |
| expr_331 | ExprNode | None (ram, 0x32c4c0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x34201c | 166 |
| expr_333 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x195, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x34201c | 167 |
| expr_335 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x195, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x34201c | 168 |
| expr_337 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x195, 4) | — | — |
| stmt_338 | StmtNode | call | 0x342024 | 169 |
| expr_339 | ExprNode | None (ram, 0x32c000, 8), (const, 0x1700, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x342024 | 170 |
| expr_341 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x198, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x342024 | 171 |
| expr_343 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x198, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x342024 | 172 |
| expr_345 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x198, 4) | — | — |
| stmt_346 | StmtNode | call | 0x342028 | 173 |
| expr_347 | ExprNode | None (ram, 0x32c4c0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x342028 | 174 |
| expr_349 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x19a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x342028 | 175 |
| expr_351 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x19a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x342028 | 176 |
| expr_353 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x19a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x342038 | 177 |
| expr_355 | ExprNode | (register, 0x40a0, 8) (ram, 0x990108, 4) | — | — |
| stmt_356 | StmtNode | call | 0x34203c | 178 |
| expr_357 | ExprNode | None (ram, 0x331560, 8), (const, 0xde1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x34203c | 179 |
| expr_359 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x1a3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x34203c | 180 |
| expr_361 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x1a3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x34203c | 181 |
| expr_363 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1a3, 4) | — | — |
| stmt_364 | StmtNode | load | 0x342040 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x342040 | 183 |
| expr_367 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x342040 | 184 |
| expr_369 | ExprNode | (unique, 0x10000674, 8) (unique, 0x1000066c, 8), (register, 0x40a0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x342040 | 185 |
| expr_371 | ExprNode | (unique, 0x1000066c, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x342040 | 186 |
| expr_373 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000674, 8) | — | — |
| stmt_374 | StmtNode | load | 0x342048 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x34204c | 188 |
| expr_377 | ExprNode | (unique, 0x1000067c, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_378 | StmtNode | load | 0x34204c | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x34204c | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000067c, 8) | — | — |
| stmt_382 | StmtNode | call | 0x342050 | 191 |
| expr_383 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x342050 | 192 |
| expr_385 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x1b1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x342050 | 193 |
| expr_387 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x1b1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x342050 | 194 |
| expr_389 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1b1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x342050 | 195 |
| expr_391 | ExprNode | (unique, 0x100005cc, 8) (ram, 0x99a238, 8) | — | — |
| stmt_392 | StmtNode | load | 0x342064 | 196 |
| expr_393 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x342064 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_396 | StmtNode | store | 0x342068 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x342068 | 199 |
| expr_399 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x1bb, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x342068 | 200 |
| expr_401 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x1bb, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x342068 | 201 |
| expr_403 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1bb, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x342068 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_406 | StmtNode | store | 0x34206c | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cc, 8), (const, 0x21, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x34206c | 204 |
| expr_409 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x1bd, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x34206c | 205 |
| expr_411 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x1bd, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x34206c | 206 |
| expr_413 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1bd, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x34206c | 207 |
| expr_415 | ExprNode | (unique, 0x100004cc, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x34206c | 208 |
| expr_417 | ExprNode | (unique, 0x100004d4, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x34206c | 209 |
| expr_419 | ExprNode | (unique, 0x100004dc, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x34206c | 210 |
| expr_421 | ExprNode | (unique, 0x100004e4, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | store | 0x34206c | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d4, 8), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | store | 0x34206c | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004dc, 8), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | store | 0x34206c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e4, 8), (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | load | 0x342070 | 214 |
| expr_429 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x342070 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005cc, 8), (const, 0x420, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x342074 | 216 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x341e54 | (unique, 0x10000644, 8) = copy((ram, 0x9901b8, 8)) | (unique, 0x10000644, 8) | (ram, 0x9901b8, 8) | inferred |
| 1 | 0x341e58 | (unique, 0x10000654, 8) = phi((unique, 0x10000644, 8), (unique, 0x1000064c, 8)) | (unique, 0x10000654, 8) | (unique, 0x10000644, 8), (unique, 0x1000064c, 8) | inferred |
| 2 | 0x341e58 | (register, 0x4050, 8) = copy((unique, 0x10000654, 8)) | (register, 0x4050, 8) | (unique, 0x10000654, 8) | inferred |
| 3 | 0x341e5c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001de, 8) | exact |
| 4 | 0x341e5c | (unique, 0x100001de, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 5 | 0x341e60 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 6 | 0x341e64 | if ((register, 0x108, 1)) goto (ram, 0x341e58, 1) |  | (ram, 0x341e58, 1), (register, 0x108, 1) | inferred |
| 7 | 0x341e64 | (unique, 0x1000064c, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000064c, 8) | (register, 0x4050, 8) | inferred |
| 8 | 0x341e68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x341e68 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 10 | 0x341e6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x341e6c | (unique, 0xc000, 8) = ptrsub((ram, 0x9901b8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (ram, 0x9901b8, 8), (const, 0x18, 8) | inferred |
| 12 | 0x341e70 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 13 | 0x341e74 | if ((register, 0x108, 1)) goto (ram, 0x341eb0, 1) |  | (ram, 0x341eb0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x341e78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x341e78 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x341e7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x341e7c | (unique, 0xc000, 8) = ptrsub((ram, 0x9901b8, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (ram, 0x9901b8, 8), (const, 0x1c, 8) | inferred |
| 18 | 0x341e80 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x341e84 | if ((register, 0x108, 1)) goto (ram, 0x341eb0, 1) |  | (ram, 0x341eb0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x341e88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x341e88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 22 | 0x341e8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x341e8c | (unique, 0xbe00, 8) = ptrsub((ram, 0x9901b8, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (ram, 0x9901b8, 8), (const, 0x28, 8) | inferred |
| 24 | 0x341e90 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 25 | 0x341e94 | if ((register, 0x108, 1)) goto (ram, 0x341eb0, 1) |  | (ram, 0x341eb0, 1), (register, 0x108, 1) | inferred |
| 26 | 0x341e98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x341e98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x2a, 8) | inferred |
| 28 | 0x341e9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x341e9c | (unique, 0xbe00, 8) = ptrsub((ram, 0x9901b8, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (ram, 0x9901b8, 8), (const, 0x2a, 8) | inferred |
| 30 | 0x341ea0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 31 | 0x341ea4 | if ((register, 0x108, 1)) goto (ram, 0x341eb0, 1) |  | (ram, 0x341eb0, 1), (register, 0x108, 1) | inferred |
| 32 | 0x341ea8 | (unique, 0x100001ca, 1) = copy((const, 0x0, 1)) | (unique, 0x100001ca, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x341eac | branch((ram, 0x341eb4, 1)) |  | (ram, 0x341eb4, 1) | inferred |
| 34 | 0x341eb0 | (unique, 0x100001c9, 1) = copy((const, 0x1, 1)) | (unique, 0x100001c9, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x341eb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x341eb4 | (unique, 0x100001c7, 1) = phi((unique, 0x100001ca, 1), (unique, 0x100001c9, 1)) | (unique, 0x100001c7, 1) | (unique, 0x100001ca, 1), (unique, 0x100001c9, 1) | inferred |
| 37 | 0x341eb4 | (unique, 0xbc00, 8) = ptrsub((ram, 0x9901b8, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (ram, 0x9901b8, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x341eb8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | exact |
| 39 | 0x341eb8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x341ebc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 41 | 0x341ec0 | if ((register, 0x105, 1)) goto (ram, 0x341f58, 1) |  | (ram, 0x341f58, 1), (register, 0x105, 1) | inferred |
| 42 | 0x341ec4 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 43 | 0x341ec4 | if ((unique, 0x31500, 1)) goto (ram, 0x341f58, 1) |  | (ram, 0x341f58, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x341ec8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 45 | 0x341ecc | if ((register, 0x108, 1)) goto (ram, 0x341fb4, 1) |  | (ram, 0x341fb4, 1), (register, 0x108, 1) | inferred |
| 46 | 0x341ed0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x341ed0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 48 | 0x341ed4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | exact |
| 49 | 0x341ed4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x341ed8 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 51 | 0x341ee0 | if ((register, 0x105, 1)) goto (ram, 0x341ef4, 1) |  | (ram, 0x341ef4, 1), (register, 0x105, 1) | inferred |
| 52 | 0x341ee0 | (unique, 0x10000624, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000624, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x341ee4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 54 | 0x341ee8 | if ((register, 0x108, 1)) goto (ram, 0x341f58, 1) |  | (ram, 0x341f58, 1), (register, 0x108, 1) | inferred |
| 55 | 0x341ef0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 56 | 0x341ef0 | if ((unique, 0x31300, 1)) goto (ram, 0x341fb4, 1) |  | (ram, 0x341fb4, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x341ef0 | (unique, 0x1000062c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000062c, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x341ef4 | (unique, 0x1000063c, 8) = phi((unique, 0x10000624, 8), (unique, 0x1000062c, 8), (unique, 0x10000634, 8)) | (unique, 0x1000063c, 8) | (unique, 0x10000624, 8), (unique, 0x1000062c, 8), (unique, 0x100006... | inferred |
| 59 | 0x341ef4 | (register, 0x4048, 8) = copy((unique, 0x1000063c, 8)) | (register, 0x4048, 8) | (unique, 0x1000063c, 8) | inferred |
| 60 | 0x341ef8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 61 | 0x341ef8 | (unique, 0x10000236, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x341efc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 63 | 0x341f00 | if ((register, 0x108, 1)) goto (ram, 0x341ef4, 1) |  | (ram, 0x341ef4, 1), (register, 0x108, 1) | inferred |
| 64 | 0x341f00 | (unique, 0x10000634, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000634, 8) | (register, 0x4048, 8) | inferred |
| 65 | 0x341f04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x341f04 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 67 | 0x341f08 | (register, 0x4000, 4) = (ram, 0x327e30, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327e30, 8), (unique, 0x48f00, 4) | inferred |
| 68 | 0x341f08 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0xe4, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0xe4, 4) | inferred |
| 69 | 0x341f08 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xe4, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xe4, 4) | inferred |
| 70 | 0x341f08 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe4, 4) | inferred |
| 71 | 0x341f0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x341f0c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 73 | 0x341f10 | (register, 0x40b8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 74 | 0x341f18 | (register, 0x4000, 4) = (ram, 0x327e30, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x327e30, 8), (unique, 0x48f00, 4) | inferred |
| 75 | 0x341f18 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0xeb, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0xeb, 4) | inferred |
| 76 | 0x341f18 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xeb, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xeb, 4) | inferred |
| 77 | 0x341f18 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xeb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xeb, 4) | inferred |
| 78 | 0x341f20 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x341f20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 80 | 0x341f24 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 81 | 0x341f24 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 82 | 0x341f28 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000025e, 8) | exact |
| 83 | 0x341f28 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 84 | 0x341f28 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 85 | 0x341f28 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 86 | 0x341f2c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 87 | 0x341f2c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x341f2c | (unique, 0xef00, 8) = ptrsub((ram, 0x9901b8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (ram, 0x9901b8, 8), (const, 0x18, 8) | inferred |
| 89 | 0x341f2c | (unique, 0x1a2300, 8) = ptrsub((ram, 0x9901b8, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (ram, 0x9901b8, 8), (const, 0x1c, 8) | inferred |
| 90 | 0x341f30 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 91 | 0x341f30 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 92 | 0x341f30 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 93 | 0x341f30 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 94 | 0x341f34 | (register, 0x5060, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5060, 4) | (register, 0x5000, 2) | inferred |
| 95 | 0x341f38 | (register, 0x5040, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5040, 4) | (register, 0x5020, 2) | inferred |
| 96 | 0x341f3c | (register, 0x5020, 4) = int2float((register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4) | inferred |
| 97 | 0x341f40 | (register, 0x5000, 4) = int2float((register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4) | inferred |
| 98 | 0x341f44 | (register, 0x51c0, 4) = int2float((register, 0x50c0, 4)) | (register, 0x51c0, 4) | (register, 0x50c0, 4) | inferred |
| 99 | 0x341f48 | (register, 0x51e0, 4) = int2float((register, 0x50e0, 4)) | (register, 0x51e0, 4) | (register, 0x50e0, 4) | inferred |
| 100 | 0x341f4c | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 101 | 0x341f4c | if ((unique, 0x31500, 1)) goto (ram, 0x341fc0, 1) |  | (ram, 0x341fc0, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x341f4c | (unique, 0x10000660, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000660, 4) | (unique, 0x47c00, 4) | inferred |
| 103 | 0x341f4c | (unique, 0x10000668, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000668, 4) | (unique, 0x48000, 4) | inferred |
| 104 | 0x341f50 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 105 | 0x341f50 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 106 | 0x341f50 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 107 | 0x341f50 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 108 | 0x341f54 | branch((ram, 0x341fc8, 1)) |  | (ram, 0x341fc8, 1) | inferred |
| 109 | 0x341f54 | (unique, 0x1000065c, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x1000065c, 4) | (unique, 0x47c00, 4) | inferred |
| 110 | 0x341f54 | (unique, 0x10000664, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000664, 4) | (unique, 0x48000, 4) | inferred |
| 111 | 0x341f5c | (register, 0x4000, 4) = (ram, 0x342aa0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x342aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 112 | 0x341f5c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x4ac, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x4ac, 4) | inferred |
| 113 | 0x341f5c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x4ac, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x4ac, 4) | inferred |
| 114 | 0x341f5c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4ac, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4ac, 4) | inferred |
| 115 | 0x341f78 | (ram, 0x322ba0, 8)((const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x322ba0, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, ... | inferred |
| 116 | 0x341f78 | (ram, 0x9901b8, 8) = indirect((unique, 0x100004b4, 8), (const, 0x3de, 4)) | (ram, 0x9901b8, 8) | (unique, 0x100004b4, 8), (const, 0x3de, 4) | inferred |
| 117 | 0x341f78 | (ram, 0x990108, 4) = indirect((unique, 0x100004bd, 4), (const, 0x3de, 4)) | (ram, 0x990108, 4) | (unique, 0x100004bd, 4), (const, 0x3de, 4) | inferred |
| 118 | 0x341f78 | (ram, 0x99a238, 8) = indirect((unique, 0x100004c1, 8), (const, 0x3de, 4)) | (ram, 0x99a238, 8) | (unique, 0x100004c1, 8), (const, 0x3de, 4) | inferred |
| 119 | 0x341f80 | (ram, 0x3286d0, 8)((const, 0xc11, 4)) |  | (ram, 0x3286d0, 8), (const, 0xc11, 4) | inferred |
| 120 | 0x341f80 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x3e1, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x3e1, 4) | inferred |
| 121 | 0x341f80 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3e1, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3e1, 4) | inferred |
| 122 | 0x341f80 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3e1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3e1, 4) | inferred |
| 123 | 0x341f84 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (unique, 0x100004b4, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (unique, 0x100004b4, 8) | inferred |
| 124 | 0x341f84 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (unique, 0x100004bd, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (unique, 0x100004bd, 4) | inferred |
| 125 | 0x341f84 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (unique, 0x100004c1, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (unique, 0x100004c1, 8) | inferred |
| 126 | 0x341fb0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 127 | 0x341fb0 | (register, 0x4000, 4) = copy((unique, 0x100004b0, 4)) | (register, 0x4000, 4) | (unique, 0x100004b0, 4) | inferred |
| 128 | 0x341fb0 | (ram, 0x9901b8, 8) = copy((ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8) | inferred |
| 129 | 0x341fb0 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 130 | 0x341fb0 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 131 | 0x341fb4 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x341fb8 | if ((unique, 0x100001c7, 1)) goto (ram, 0x341f68, 1) |  | (ram, 0x341f68, 1), (unique, 0x100001c7, 1) | inferred |
| 133 | 0x341fb8 | (unique, 0x100004b0, 4) = phi((register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4098, 4)) | (unique, 0x100004b0, 4) | (register, 0x4098, 4), (register, 0x4000, 4), (register, 0x4098, 4) | inferred |
| 134 | 0x341fb8 | (unique, 0x100004b4, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (unique, 0x100004b4, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 135 | 0x341fb8 | (unique, 0x100004bd, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (unique, 0x100004bd, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 136 | 0x341fb8 | (unique, 0x100004c1, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (unique, 0x100004c1, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 137 | 0x341fc8 | (register, 0x51a0, 4) = int2float((register, 0x5040, 4)) | (register, 0x51a0, 4) | (register, 0x5040, 4) | inferred |
| 138 | 0x341fc8 | (register, 0x4050, 4) = phi((unique, 0x1000065c, 4), (unique, 0x10000660, 4)) | (register, 0x4050, 4) | (unique, 0x1000065c, 4), (unique, 0x10000660, 4) | inferred |
| 139 | 0x341fc8 | (register, 0x4058, 4) = phi((unique, 0x10000664, 4), (unique, 0x10000668, 4)) | (register, 0x4058, 4) | (unique, 0x10000664, 4), (unique, 0x10000668, 4) | inferred |
| 140 | 0x341fcc | (register, 0x5040, 4) = int2float((unique, 0x47c00, 4)) | (register, 0x5040, 4) | (unique, 0x47c00, 4) | inferred |
| 141 | 0x341fd0 | (unique, 0x4fd00, 4) = int_left((register, 0x4058, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | inferred |
| 142 | 0x341fd4 | (register, 0x5180, 4) = int2float((unique, 0x48000, 4)) | (register, 0x5180, 4) | (unique, 0x48000, 4) | inferred |
| 143 | 0x341fd8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x51c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x51c0, 4) | inferred |
| 144 | 0x341fdc | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 145 | 0x341fe0 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 146 | 0x341fe4 | (register, 0x5000, 4) = int2float((unique, 0x4fd00, 4)) | (register, 0x5000, 4) | (unique, 0x4fd00, 4) | inferred |
| 147 | 0x341fe8 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 148 | 0x341fe8 | (register, 0x5140, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5140, 4) | (unique, 0x2b9700, 8) | inferred |
| 149 | 0x341ff0 | (register, 0x5020, 4) = int2float((unique, 0x4fd00, 4)) | (register, 0x5020, 4) | (unique, 0x4fd00, 4) | inferred |
| 150 | 0x341ff4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 151 | 0x341ffc | (register, 0x5120, 4) = int2float((register, 0x40b8, 8)) | (register, 0x5120, 4) | (register, 0x40b8, 8) | inferred |
| 152 | 0x342000 | (register, 0x5160, 4) = int2float((register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4) | inferred |
| 153 | 0x34200c | (ram, 0x32c000, 8)((const, 0x1701, 4)) |  | (ram, 0x32c000, 8), (const, 0x1701, 4) | inferred |
| 154 | 0x34200c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x18e, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x18e, 4) | inferred |
| 155 | 0x34200c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x18e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x18e, 4) | inferred |
| 156 | 0x34200c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x18e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x18e, 4) | inferred |
| 157 | 0x342010 | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 158 | 0x342010 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x190, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x190, 4) | inferred |
| 159 | 0x342010 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x190, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x190, 4) | inferred |
| 160 | 0x342010 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x190, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x190, 4) | inferred |
| 161 | 0x342018 | (ram, 0x32c000, 8)((const, 0x1703, 4)) |  | (ram, 0x32c000, 8), (const, 0x1703, 4) | inferred |
| 162 | 0x342018 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x193, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x193, 4) | inferred |
| 163 | 0x342018 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x193, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x193, 4) | inferred |
| 164 | 0x342018 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x193, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x193, 4) | inferred |
| 165 | 0x34201c | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 166 | 0x34201c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x195, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x195, 4) | inferred |
| 167 | 0x34201c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x195, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x195, 4) | inferred |
| 168 | 0x34201c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x195, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x195, 4) | inferred |
| 169 | 0x342024 | (ram, 0x32c000, 8)((const, 0x1700, 4)) |  | (ram, 0x32c000, 8), (const, 0x1700, 4) | inferred |
| 170 | 0x342024 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x198, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x198, 4) | inferred |
| 171 | 0x342024 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x198, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x198, 4) | inferred |
| 172 | 0x342024 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x198, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x198, 4) | inferred |
| 173 | 0x342028 | (ram, 0x32c4c0, 8)() |  | (ram, 0x32c4c0, 8) | inferred |
| 174 | 0x342028 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x19a, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x19a, 4) | inferred |
| 175 | 0x342028 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x19a, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x19a, 4) | inferred |
| 176 | 0x342028 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x19a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x19a, 4) | inferred |
| 177 | 0x342038 | (register, 0x40a0, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x40a0, 8) | (ram, 0x990108, 4) | inferred |
| 178 | 0x34203c | (ram, 0x331560, 8)((const, 0xde1, 4)) |  | (ram, 0x331560, 8), (const, 0xde1, 4) | inferred |
| 179 | 0x34203c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x1a3, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x1a3, 4) | inferred |
| 180 | 0x34203c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1a3, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1a3, 4) | inferred |
| 181 | 0x34203c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1a3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1a3, 4) | inferred |
| 182 | 0x342040 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 183 | 0x342040 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 184 | 0x342040 | (unique, 0x10000674, 8) = (unique, 0x1000066c, 8) + (register, 0x40a0, 8) | (unique, 0x10000674, 8) | (unique, 0x1000066c, 8), (register, 0x40a0, 8) | exact |
| 185 | 0x342040 | (unique, 0x1000066c, 8) = cast((unique, 0x1000029e, 8)) | (unique, 0x1000066c, 8) | (unique, 0x1000029e, 8) | inferred |
| 186 | 0x342040 | (unique, 0xe300, 8) = cast((unique, 0x10000674, 8)) | (unique, 0xe300, 8) | (unique, 0x10000674, 8) | inferred |
| 187 | 0x342048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 188 | 0x34204c | (unique, 0x1000067c, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000067c, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 189 | 0x34204c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x34204c | (unique, 0xc200, 8) = cast((unique, 0x1000067c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000067c, 8) | inferred |
| 191 | 0x342050 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x342050 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x1b1, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x1b1, 4) | inferred |
| 193 | 0x342050 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1b1, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1b1, 4) | inferred |
| 194 | 0x342050 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1b1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1b1, 4) | inferred |
| 195 | 0x342050 | (unique, 0x100005cc, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100005cc, 8) | (ram, 0x99a238, 8) | inferred |
| 196 | 0x342064 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x342064 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 198 | 0x342068 | *((unique, 0xc000, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | exact |
| 199 | 0x342068 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x1bb, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x1bb, 4) | inferred |
| 200 | 0x342068 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1bb, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1bb, 4) | inferred |
| 201 | 0x342068 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1bb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1bb, 4) | inferred |
| 202 | 0x342068 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 203 | 0x34206c | *((unique, 0x100004cc, 8)) = (const, 0x21, 1) |  | (const, 0x1b1, 4), (unique, 0x100004cc, 8), (const, 0x21, 1) | exact |
| 204 | 0x34206c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x1bd, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x1bd, 4) | inferred |
| 205 | 0x34206c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1bd, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1bd, 4) | inferred |
| 206 | 0x34206c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1bd, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1bd, 4) | inferred |
| 207 | 0x34206c | (unique, 0x100004cc, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100004cc, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 208 | 0x34206c | (unique, 0x100004d4, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100004d4, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 209 | 0x34206c | (unique, 0x100004dc, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100004dc, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 210 | 0x34206c | (unique, 0x100004e4, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100004e4, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 211 | 0x34206c | *((unique, 0x100004d4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004d4, 8), (const, 0x0, 1) | exact |
| 212 | 0x34206c | *((unique, 0x100004dc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004dc, 8), (const, 0x0, 1) | exact |
| 213 | 0x34206c | *((unique, 0x100004e4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004e4, 8), (const, 0x0, 1) | exact |
| 214 | 0x342070 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x342070 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100005cc, 8), (const, 0x420, 8) | inferred |
| 216 | 0x342074 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 217 | 0x342078 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 218 | 0x342078 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x1c8, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x1c8, 4) | inferred |
| 219 | 0x342078 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1c8, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1c8, 4) | inferred |
| 220 | 0x342078 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1c8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1c8, 4) | inferred |
| 221 | 0x342078 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100005cc, 8), (const, 0x420, 8) | inferred |
| 222 | 0x342078 | (unique, 0x100005d4, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100005d4, 8) | (ram, 0x99a238, 8) | inferred |
| 223 | 0x342080 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x342080 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 225 | 0x342084 | *((unique, 0x100004ec, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004ec, 8), (const, 0x0, 1) | exact |
| 226 | 0x342084 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x1cf, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x1cf, 4) | inferred |
| 227 | 0x342084 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1cf, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1cf, 4) | inferred |
| 228 | 0x342084 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1cf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1cf, 4) | inferred |
| 229 | 0x342084 | (unique, 0x100004ec, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100004ec, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 230 | 0x342084 | (unique, 0x100004f4, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100004f4, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 231 | 0x342084 | (unique, 0x100004fc, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100004fc, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 232 | 0x342084 | (unique, 0x10000504, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000504, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 233 | 0x342084 | *((unique, 0x100004f4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004f4, 8), (const, 0x0, 1) | exact |
| 234 | 0x342084 | *((unique, 0x100004fc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004fc, 8), (const, 0x0, 1) | exact |
| 235 | 0x342084 | *((unique, 0x10000504, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000504, 8), (const, 0x0, 1) | exact |
| 236 | 0x342088 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x342088 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d4, 8), (const, 0x420, 8) | inferred |
| 238 | 0x34208c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 239 | 0x342090 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 240 | 0x342090 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x1da, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x1da, 4) | inferred |
| 241 | 0x342090 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1da, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1da, 4) | inferred |
| 242 | 0x342090 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1da, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1da, 4) | inferred |
| 243 | 0x342090 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d4, 8), (const, 0x420, 8) | inferred |
| 244 | 0x342090 | (unique, 0x100005dc, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100005dc, 8) | (ram, 0x99a238, 8) | inferred |
| 245 | 0x342098 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 246 | 0x342098 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 247 | 0x34209c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 248 | 0x34209c | if ((unique, 0x31500, 1)) goto (ram, 0x3420a8, 1) |  | (ram, 0x3420a8, 1), (unique, 0x31500, 1) | inferred |
| 249 | 0x3420a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x3420a0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 251 | 0x3420a4 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 252 | 0x3420a4 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x1e5, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x1e5, 4) | inferred |
| 253 | 0x3420a4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1e5, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1e5, 4) | inferred |
| 254 | 0x3420a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1e5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1e5, 4) | inferred |
| 255 | 0x3420a8 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 256 | 0x3420a8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 257 | 0x3420a8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 258 | 0x3420b0 | (register, 0x51a0, 4) = float_div((register, 0x51a0, 4), (register, 0x5140, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5140, 4) | inferred |
| 259 | 0x3420b4 | (register, 0x5180, 4) = float_div((register, 0x5180, 4), (register, 0x5140, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5140, 4) | inferred |
| 260 | 0x3420b8 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 261 | 0x3420cc | (register, 0x5160, 4) = float_div((register, 0x5160, 4), (register, 0x5120, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5120, 4) | inferred |
| 262 | 0x3420d0 | (unique, 0x199400, 4) = float_mult((register, 0x5100, 4), (const, 0x40000000, 4)) | (unique, 0x199400, 4) | (register, 0x5100, 4), (const, 0x40000000, 4) | inferred |
| 263 | 0x3420d0 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 264 | 0x3420d0 | (register, 0x5120, 4) = float_sub((unique, 0x199500, 4), (const, 0xbf800000, 4)) | (register, 0x5120, 4) | (unique, 0x199500, 4), (const, 0xbf800000, 4) | inferred |
| 265 | 0x3420d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100005dc, 8), (const, 0x418, 8) | inferred |
| 266 | 0x3420d8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 267 | 0x3420d8 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 268 | 0x3420dc | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x40000000, 4) | inferred |
| 269 | 0x3420dc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 270 | 0x3420e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x3420e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100005dc, 8), (const, 0x420, 8) | inferred |
| 272 | 0x3420ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x3420ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100005dc, 8), (const, 0x418, 8) | inferred |
| 274 | 0x3420f0 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x51c0, 4) | inferred |
| 275 | 0x3420fc | (register, 0x4048, 8) = (unique, 0x10000684, 8) - (unique, 0x1000068c, 8) | (register, 0x4048, 8) | (unique, 0x10000684, 8), (unique, 0x1000068c, 8) | exact |
| 276 | 0x3420fc | (unique, 0x10000684, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000684, 8) | (register, 0x4048, 8) | inferred |
| 277 | 0x3420fc | (unique, 0x1000068c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000068c, 8) | (register, 0x4050, 8) | inferred |
| 278 | 0x342100 | (register, 0x51c0, 4) = float_div((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 279 | 0x342104 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 280 | 0x342104 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 281 | 0x342104 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 282 | 0x342104 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 283 | 0x342108 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 284 | 0x34210c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 285 | 0x34210c | (unique, 0x10000694, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000694, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 286 | 0x34210c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 287 | 0x34210c | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 288 | 0x34210c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 289 | 0x34210c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 290 | 0x34210c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x252, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x252, 4) | inferred |
| 291 | 0x34210c | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 292 | 0x34210c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x252, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x252, 4) | inferred |
| 293 | 0x34210c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 294 | 0x34210c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x252, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x252, 4) | inferred |
| 295 | 0x34210c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 296 | 0x34210c | (unique, 0x71b00, 1) = cast((unique, 0x10000694, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000694, 1) | inferred |
| 297 | 0x342110 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 298 | 0x342110 | if ((unique, 0x31300, 1)) goto (ram, 0x342104, 1) |  | (ram, 0x342104, 1), (unique, 0x31300, 1) | inferred |
| 299 | 0x342114 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 300 | 0x342114 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005dc, 8), (const, 0x3e9, 8) | inferred |
| 301 | 0x342118 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 302 | 0x342118 | if ((unique, 0x31500, 1)) goto (ram, 0x342124, 1) |  | (ram, 0x342124, 1), (unique, 0x31500, 1) | inferred |
| 303 | 0x34211c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x34211c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100005dc, 8), (const, 0x3f0, 8) | inferred |
| 305 | 0x342120 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 306 | 0x342120 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x25f, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x25f, 4) | inferred |
| 307 | 0x342120 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x25f, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x25f, 4) | inferred |
| 308 | 0x342120 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x25f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x25f, 4) | inferred |
| 309 | 0x342124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 310 | 0x342124 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 311 | 0x342124 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 312 | 0x342124 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 313 | 0x342124 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005dc, 8), (const, 0x3e8, 8) | inferred |
| 314 | 0x342128 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 315 | 0x342128 | if ((unique, 0x31300, 1)) goto (ram, 0x342134, 1) |  | (ram, 0x342134, 1), (unique, 0x31300, 1) | inferred |
| 316 | 0x342130 | (ram, 0x32a5a0, 8)((unique, 0x100005dc, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x100005dc, 8) | inferred |
| 317 | 0x342130 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x267, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x267, 4) | inferred |
| 318 | 0x342130 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x267, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x267, 4) | inferred |
| 319 | 0x342130 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x267, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x267, 4) | inferred |
| 320 | 0x342134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x342134 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 322 | 0x342134 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 323 | 0x342134 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 324 | 0x342134 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100005dc, 8), (const, 0x418, 8) | inferred |
| 325 | 0x342138 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x342138 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x100005dc, 8), (const, 0x400, 8) | inferred |
| 327 | 0x34213c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 328 | 0x342144 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 329 | 0x342144 | if ((unique, 0x2000, 1)) goto (ram, 0x342150, 1) |  | (ram, 0x342150, 1), (unique, 0x2000, 1) | inferred |
| 330 | 0x34214c | (ram, 0x331790, 8)((unique, 0x100005dc, 8)) |  | (ram, 0x331790, 8), (unique, 0x100005dc, 8) | inferred |
| 331 | 0x34214c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x281, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x281, 4) | inferred |
| 332 | 0x34214c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x281, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x281, 4) | inferred |
| 333 | 0x34214c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x281, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x281, 4) | inferred |
| 334 | 0x342150 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 335 | 0x342150 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 336 | 0x342150 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 337 | 0x342154 | (ram, 0x3286d0, 8)((const, 0xb71, 4)) |  | (ram, 0x3286d0, 8), (const, 0xb71, 4) | inferred |
| 338 | 0x342154 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x284, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x284, 4) | inferred |
| 339 | 0x342154 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x284, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x284, 4) | inferred |
| 340 | 0x342154 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x284, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x284, 4) | inferred |
| 341 | 0x342154 | (unique, 0x100005e4, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100005e4, 8) | (ram, 0x99a238, 8) | inferred |
| 342 | 0x342160 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x342160 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 344 | 0x342164 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 345 | 0x342164 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x28b, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x28b, 4) | inferred |
| 346 | 0x342164 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x28b, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x28b, 4) | inferred |
| 347 | 0x342164 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x28b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x28b, 4) | inferred |
| 348 | 0x342164 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 349 | 0x342168 | *((unique, 0x1000050c, 8)) = (const, 0x22, 1) |  | (const, 0x1b1, 4), (unique, 0x1000050c, 8), (const, 0x22, 1) | exact |
| 350 | 0x342168 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x28d, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x28d, 4) | inferred |
| 351 | 0x342168 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x28d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x28d, 4) | inferred |
| 352 | 0x342168 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x28d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x28d, 4) | inferred |
| 353 | 0x342168 | (unique, 0x1000050c, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000050c, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 354 | 0x342168 | (unique, 0x10000514, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000514, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 355 | 0x342168 | (unique, 0x1000051c, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000051c, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 356 | 0x342168 | (unique, 0x10000524, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000524, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 357 | 0x342168 | *((unique, 0x10000514, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000514, 8), (const, 0x0, 1) | exact |
| 358 | 0x342168 | *((unique, 0x1000051c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000051c, 8), (const, 0x0, 1) | exact |
| 359 | 0x342168 | *((unique, 0x10000524, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000524, 8), (const, 0x0, 1) | exact |
| 360 | 0x34216c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x34216c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e4, 8), (const, 0x420, 8) | inferred |
| 362 | 0x342170 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 363 | 0x342174 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 364 | 0x342174 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x298, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x298, 4) | inferred |
| 365 | 0x342174 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x298, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x298, 4) | inferred |
| 366 | 0x342174 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x298, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x298, 4) | inferred |
| 367 | 0x342174 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e4, 8), (const, 0x420, 8) | inferred |
| 368 | 0x342174 | (unique, 0x100005ec, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100005ec, 8) | (ram, 0x99a238, 8) | inferred |
| 369 | 0x34217c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 370 | 0x34217c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 371 | 0x342180 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 372 | 0x342180 | if ((unique, 0x31500, 1)) goto (ram, 0x3421cc, 1) |  | (ram, 0x3421cc, 1), (unique, 0x31500, 1) | inferred |
| 373 | 0x342184 | *((unique, 0x1000052c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000052c, 8), (const, 0x0, 1) | exact |
| 374 | 0x342184 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x2a1, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x2a1, 4) | inferred |
| 375 | 0x342184 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x2a1, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x2a1, 4) | inferred |
| 376 | 0x342184 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2a1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2a1, 4) | inferred |
| 377 | 0x342184 | (unique, 0x1000052c, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000052c, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 378 | 0x342184 | (unique, 0x10000534, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000534, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 379 | 0x342184 | (unique, 0x1000053c, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000053c, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 380 | 0x342184 | (unique, 0x10000544, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000544, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 381 | 0x342184 | *((unique, 0x10000534, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000534, 8), (const, 0x0, 1) | exact |
| 382 | 0x342184 | *((unique, 0x1000053c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000053c, 8), (const, 0x0, 1) | exact |
| 383 | 0x342184 | *((unique, 0x10000544, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000544, 8), (const, 0x0, 1) | exact |
| 384 | 0x342188 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 385 | 0x342188 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ec, 8), (const, 0x420, 8) | inferred |
| 386 | 0x34218c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 387 | 0x342190 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 388 | 0x342190 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x2ac, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x2ac, 4) | inferred |
| 389 | 0x342190 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x2ac, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x2ac, 4) | inferred |
| 390 | 0x342190 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2ac, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2ac, 4) | inferred |
| 391 | 0x342190 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ec, 8), (const, 0x420, 8) | inferred |
| 392 | 0x342190 | (unique, 0x100005f4, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100005f4, 8) | (ram, 0x99a238, 8) | inferred |
| 393 | 0x342198 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 394 | 0x342198 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 395 | 0x34219c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 396 | 0x34219c | if ((unique, 0x31500, 1)) goto (ram, 0x3421a8, 1) |  | (ram, 0x3421a8, 1), (unique, 0x31500, 1) | inferred |
| 397 | 0x3421a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x3421a0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 399 | 0x3421a4 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 400 | 0x3421a4 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x2b7, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x2b7, 4) | inferred |
| 401 | 0x3421a4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x2b7, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x2b7, 4) | inferred |
| 402 | 0x3421a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2b7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2b7, 4) | inferred |
| 403 | 0x3421a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x3421a8 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 405 | 0x3421a8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 406 | 0x3421a8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 407 | 0x3421a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f4, 8), (const, 0x420, 8) | inferred |
| 408 | 0x3421ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x3421ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f4, 8), (const, 0x418, 8) | inferred |
| 410 | 0x3421b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f4, 8), (const, 0x418, 8) | inferred |
| 411 | 0x3421b4 | (register, 0x4048, 8) = (unique, 0x100006b7, 8) - (unique, 0x100006bf, 8) | (register, 0x4048, 8) | (unique, 0x100006b7, 8), (unique, 0x100006bf, 8) | exact |
| 412 | 0x3421b4 | (unique, 0x100006b7, 8) = cast((register, 0x4048, 8)) | (unique, 0x100006b7, 8) | (register, 0x4048, 8) | inferred |
| 413 | 0x3421b4 | (unique, 0x100006bf, 8) = cast((register, 0x4050, 8)) | (unique, 0x100006bf, 8) | (register, 0x4050, 8) | inferred |
| 414 | 0x3421b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 415 | 0x3421b8 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 416 | 0x3421b8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 417 | 0x3421b8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 418 | 0x3421bc | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 419 | 0x3421c0 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 420 | 0x3421c0 | (unique, 0x100006c7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100006c7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 421 | 0x3421c0 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 422 | 0x3421c0 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 423 | 0x3421c0 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 424 | 0x3421c0 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 425 | 0x3421c0 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x2d0, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x2d0, 4) | inferred |
| 426 | 0x3421c0 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 427 | 0x3421c0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x2d0, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x2d0, 4) | inferred |
| 428 | 0x3421c0 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 429 | 0x3421c0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2d0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2d0, 4) | inferred |
| 430 | 0x3421c0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 431 | 0x3421c0 | (unique, 0x71b00, 1) = cast((unique, 0x100006c7, 1)) | (unique, 0x71b00, 1) | (unique, 0x100006c7, 1) | inferred |
| 432 | 0x3421c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 433 | 0x3421c4 | if ((unique, 0x31300, 1)) goto (ram, 0x3421b8, 1) |  | (ram, 0x3421b8, 1), (unique, 0x31300, 1) | inferred |
| 434 | 0x3421d0 | *((unique, 0x1000054c, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000054c, 8), (const, 0x1, 1) | exact |
| 435 | 0x3421d0 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x3e4, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x3e4, 4) | inferred |
| 436 | 0x3421d0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3e4, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3e4, 4) | inferred |
| 437 | 0x3421d0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3e4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3e4, 4) | inferred |
| 438 | 0x3421d0 | (unique, 0x1000054c, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000054c, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 439 | 0x3421d0 | (unique, 0x10000554, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000554, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 440 | 0x3421d0 | (unique, 0x1000055c, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000055c, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 441 | 0x3421d0 | (unique, 0x10000564, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000564, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 442 | 0x3421d0 | *((unique, 0x10000554, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000554, 8), (const, 0x0, 1) | exact |
| 443 | 0x3421d0 | *((unique, 0x1000055c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000055c, 8), (const, 0x0, 1) | exact |
| 444 | 0x3421d0 | *((unique, 0x10000564, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000564, 8), (const, 0x0, 1) | exact |
| 445 | 0x3421d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 446 | 0x3421d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ec, 8), (const, 0x420, 8) | inferred |
| 447 | 0x3421d8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 448 | 0x3421dc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 449 | 0x3421dc | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x3ef, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x3ef, 4) | inferred |
| 450 | 0x3421dc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3ef, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3ef, 4) | inferred |
| 451 | 0x3421dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3ef, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3ef, 4) | inferred |
| 452 | 0x3421dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ec, 8), (const, 0x420, 8) | inferred |
| 453 | 0x3421dc | (unique, 0x100005fc, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100005fc, 8) | (ram, 0x99a238, 8) | inferred |
| 454 | 0x3421e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 455 | 0x3421e4 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 456 | 0x3421e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 457 | 0x3421e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3421f4, 1) |  | (ram, 0x3421f4, 1), (unique, 0x31500, 1) | inferred |
| 458 | 0x3421ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x3421ec | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 460 | 0x3421f0 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 461 | 0x3421f0 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x3fa, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x3fa, 4) | inferred |
| 462 | 0x3421f0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3fa, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3fa, 4) | inferred |
| 463 | 0x3421f0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3fa, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3fa, 4) | inferred |
| 464 | 0x3421f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 465 | 0x3421f4 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 466 | 0x3421f4 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 467 | 0x3421f4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 468 | 0x3421f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100005fc, 8), (const, 0x420, 8) | inferred |
| 469 | 0x3421f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 470 | 0x3421f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100005fc, 8), (const, 0x418, 8) | inferred |
| 471 | 0x3421fc | (unique, 0x23700, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100005fc, 8), (const, 0x418, 8) | inferred |
| 472 | 0x342200 | (register, 0x4048, 8) = (unique, 0x10000695, 8) - (unique, 0x1000069d, 8) | (register, 0x4048, 8) | (unique, 0x10000695, 8), (unique, 0x1000069d, 8) | exact |
| 473 | 0x342200 | (unique, 0x10000695, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000695, 8) | (register, 0x4048, 8) | inferred |
| 474 | 0x342200 | (unique, 0x1000069d, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000069d, 8) | (register, 0x4050, 8) | inferred |
| 475 | 0x342204 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 476 | 0x342204 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 477 | 0x342204 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 478 | 0x342204 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 479 | 0x342208 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 480 | 0x34220c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 481 | 0x34220c | (unique, 0x100006a5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100006a5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 482 | 0x34220c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 483 | 0x34220c | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 484 | 0x34220c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 485 | 0x34220c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 486 | 0x34220c | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x413, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x413, 4) | inferred |
| 487 | 0x34220c | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 488 | 0x34220c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x413, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x413, 4) | inferred |
| 489 | 0x34220c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 490 | 0x34220c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x413, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x413, 4) | inferred |
| 491 | 0x34220c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 492 | 0x34220c | (unique, 0x71b00, 1) = cast((unique, 0x100006a5, 1)) | (unique, 0x71b00, 1) | (unique, 0x100006a5, 1) | inferred |
| 493 | 0x342210 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 494 | 0x342210 | if ((unique, 0x31300, 1)) goto (ram, 0x342204, 1) |  | (ram, 0x342204, 1), (unique, 0x31300, 1) | inferred |
| 495 | 0x342214 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 496 | 0x342214 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005fc, 8), (const, 0x3e9, 8) | inferred |
| 497 | 0x342218 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 498 | 0x342218 | if ((unique, 0x31500, 1)) goto (ram, 0x342224, 1) |  | (ram, 0x342224, 1), (unique, 0x31500, 1) | inferred |
| 499 | 0x34221c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x341e10\n0x341e54"]
    BB1["Block 1\n0x341e58\n0x341e64"]
    BB2["Block 2\n0x341e68\n0x341e74"]
    BB3["Block 3\n0x341e78\n0x341e84"]
    BB4["Block 4\n0x341e88\n0x341e94"]
    BB5["Block 5\n0x341e98\n0x341ea4"]
    BB6["Block 6\n0x341eb0\n0x341eb0"]
    BB7["Block 7\n0x341ea8\n0x341eac"]
    BB8["Block 8\n0x341eb4\n0x341ec0"]
    BB9["Block 9\n0x341ec4\n0x341ec4"]
    BB10["Block 10\n0x341ec8\n0x341ecc"]
    BB11["Block 11\n0x341ed0\n0x341ee0"]
    BB12["Block 12\n0x341ee4\n0x341ee8"]
    BB13["Block 13\n0x341f58\n0x341f64"]
    BB14["Block 14\n0x341eec\n0x341ef0"]
    BB15["Block 15\n0x341fb4\n0x341fb8"]
    BB16["Block 16\n0x341ef4\n0x341f00"]
    BB17["Block 17\n0x341f04\n0x341f4c"]
    BB18["Block 18\n0x341f50\n0x341f54"]
    BB19["Block 19\n0x341fc8\n0x34209c"]
    BB20["Block 20\n0x3420a0\n0x3420a4"]
    BB21["Block 21\n0x3420a8\n0x342100"]
    BB22["Block 22\n0x342104\n0x34210c"]
    BB23["Block 23\n0x34210c\n0x34210c"]
    BB24["Block 24\n0x34210c\n0x342110"]
    BB25["Block 25\n0x342114\n0x342118"]
    BB26["Block 26\n0x34211c\n0x342120"]
    BB27["Block 27\n0x342124\n0x342128"]
    BB28["Block 28\n0x34212c\n0x342130"]
    BB29["Block 29\n0x342134\n0x342144"]
    BB30["Block 30\n0x342148\n0x34214c"]
    BB31["Block 31\n0x342150\n0x342180"]
    BB32["Block 32\n0x3421cc\n0x3421e8"]
    BB33["Block 33\n0x3421ec\n0x3421f0"]
    BB34["Block 34\n0x3421f4\n0x342200"]
    BB35["Block 35\n0x342204\n0x34220c"]
    BB36["Block 36\n0x34220c\n0x34220c"]
    BB37["Block 37\n0x34220c\n0x342210"]
    BB38["Block 38\n0x342214\n0x342218"]
    BB39["Block 39\n0x34221c\n0x342220"]
    BB40["Block 40\n0x342224\n0x342228"]
    BB41["Block 41\n0x34222c\n0x342230"]
    BB42["Block 42\n0x342234\n0x342244"]
    BB43["Block 43\n0x342248\n0x34224c"]
    BB44["Block 44\n0x342250\n0x3422b0"]
    BB45["Block 45\n0x3422b4\n0x3422b8"]
    BB46["Block 46\n0x3422bc\n0x3422c8"]
    BB47["Block 47\n0x3422cc\n0x3422d4"]
    BB48["Block 48\n0x3422d4\n0x3422d4"]
    BB49["Block 49\n0x3422d4\n0x3422d8"]
    BB50["Block 50\n0x342184\n0x34219c"]
    BB51["Block 51\n0x3421a0\n0x3421a4"]
    BB52["Block 52\n0x3421a8\n0x3421b4"]
    BB53["Block 53\n0x3421b8\n0x3421c0"]
    BB54["Block 54\n0x3421c0\n0x3421c0"]
    BB55["Block 55\n0x3421c0\n0x3421c4"]
    BB56["Block 56\n0x3422dc\n0x3422e0"]
    BB57["Block 57\n0x3422e4\n0x3422e8"]
    BB58["Block 58\n0x3422ec\n0x3422f0"]
    BB59["Block 59\n0x3422f4\n0x3422f8"]
    BB60["Block 60\n0x3422fc\n0x34230c"]
    BB61["Block 61\n0x342310\n0x342314"]
    BB62["Block 62\n0x342318\n0x3423bc"]
    BB63["Block 63\n0x341fb8\n0x341fb8"]
    BB64["Block 64\n0x341f68\n0x341f80"]
    BB65["Block 65\n0x341f84\n0x341fb0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB63
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB63
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB50
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB56
    BB49 -->|"branch true"| BB47
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB53
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x341e10 | 0x341e54 | 0 | 1 |
| 1 | 0x341e58 | 0x341e64 | 2 | 2 |
| 2 | 0x341e68 | 0x341e74 | 1 | 2 |
| 3 | 0x341e78 | 0x341e84 | 1 | 2 |
| 4 | 0x341e88 | 0x341e94 | 1 | 2 |
| 5 | 0x341e98 | 0x341ea4 | 1 | 2 |
| 6 | 0x341eb0 | 0x341eb0 | 4 | 1 |
| 7 | 0x341ea8 | 0x341eac | 1 | 1 |
| 8 | 0x341eb4 | 0x341ec0 | 2 | 2 |
| 9 | 0x341ec4 | 0x341ec4 | 1 | 2 |
| 10 | 0x341ec8 | 0x341ecc | 1 | 2 |
| 11 | 0x341ed0 | 0x341ee0 | 1 | 2 |
| 12 | 0x341ee4 | 0x341ee8 | 1 | 2 |
| 13 | 0x341f58 | 0x341f64 | 3 | 1 |
| 14 | 0x341eec | 0x341ef0 | 1 | 2 |
| 15 | 0x341fb4 | 0x341fb8 | 2 | 1 |
| 16 | 0x341ef4 | 0x341f00 | 3 | 2 |
| 17 | 0x341f04 | 0x341f4c | 1 | 2 |
| 18 | 0x341f50 | 0x341f54 | 1 | 1 |
| 19 | 0x341fc8 | 0x34209c | 2 | 2 |
| 20 | 0x3420a0 | 0x3420a4 | 1 | 1 |
| 21 | 0x3420a8 | 0x342100 | 2 | 1 |
| 22 | 0x342104 | 0x34210c | 2 | 2 |
| 23 | 0x34210c | 0x34210c | 1 | 1 |
| 24 | 0x34210c | 0x342110 | 2 | 2 |
| 25 | 0x342114 | 0x342118 | 1 | 2 |
| 26 | 0x34211c | 0x342120 | 1 | 1 |
| 27 | 0x342124 | 0x342128 | 2 | 2 |
| 28 | 0x34212c | 0x342130 | 1 | 1 |
| 29 | 0x342134 | 0x342144 | 2 | 2 |
| 30 | 0x342148 | 0x34214c | 1 | 1 |
| 31 | 0x342150 | 0x342180 | 2 | 2 |
| 32 | 0x3421cc | 0x3421e8 | 1 | 2 |
| 33 | 0x3421ec | 0x3421f0 | 1 | 1 |
| 34 | 0x3421f4 | 0x342200 | 2 | 1 |
| 35 | 0x342204 | 0x34220c | 2 | 2 |
| 36 | 0x34220c | 0x34220c | 1 | 1 |
| 37 | 0x34220c | 0x342210 | 2 | 2 |
| 38 | 0x342214 | 0x342218 | 1 | 2 |
| 39 | 0x34221c | 0x342220 | 1 | 1 |
| 40 | 0x342224 | 0x342228 | 2 | 2 |
| 41 | 0x34222c | 0x342230 | 1 | 1 |
| 42 | 0x342234 | 0x342244 | 2 | 2 |
| 43 | 0x342248 | 0x34224c | 1 | 1 |
| 44 | 0x342250 | 0x3422b0 | 2 | 2 |
| 45 | 0x3422b4 | 0x3422b8 | 1 | 1 |
| 46 | 0x3422bc | 0x3422c8 | 2 | 1 |
| 47 | 0x3422cc | 0x3422d4 | 2 | 2 |
| 48 | 0x3422d4 | 0x3422d4 | 1 | 1 |
| 49 | 0x3422d4 | 0x3422d8 | 2 | 2 |
| 50 | 0x342184 | 0x34219c | 1 | 2 |
| 51 | 0x3421a0 | 0x3421a4 | 1 | 1 |
| 52 | 0x3421a8 | 0x3421b4 | 2 | 1 |
| 53 | 0x3421b8 | 0x3421c0 | 2 | 2 |
| 54 | 0x3421c0 | 0x3421c0 | 1 | 1 |
| 55 | 0x3421c0 | 0x3421c4 | 2 | 2 |
| 56 | 0x3422dc | 0x3422e0 | 2 | 2 |
| 57 | 0x3422e4 | 0x3422e8 | 1 | 1 |
| 58 | 0x3422ec | 0x3422f0 | 2 | 2 |
| 59 | 0x3422f4 | 0x3422f8 | 1 | 1 |
| 60 | 0x3422fc | 0x34230c | 2 | 2 |
| 61 | 0x342310 | 0x342314 | 1 | 1 |
| 62 | 0x342318 | 0x3423bc | 2 | 1 |
| 63 | 0x341fb8 | 0x341fb8 | 3 | 2 |
| 64 | 0x341f68 | 0x341f80 | 1 | 1 |
| 65 | 0x341f84 | 0x341fb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x341e10\n0x341e57"]
    BB1["Block 1\n0x341e58\n0x341e67"]
    BB2["Block 2\n0x341e68\n0x341e77"]
    BB3["Block 3\n0x341e78\n0x341e87"]
    BB4["Block 4\n0x341e88\n0x341e97"]
    BB5["Block 5\n0x341e98\n0x341ea7"]
    BB6["Block 6\n0x341ea8\n0x341eaf"]
    BB7["Block 7\n0x341eb0\n0x341eb3"]
    BB8["Block 8\n0x341eb4\n0x341ec3"]
    BB9["Block 9\n0x341ec4\n0x341ec7"]
    BB10["Block 10\n0x341ec8\n0x341ecf"]
    BB11["Block 11\n0x341ed0\n0x341ee3"]
    BB12["Block 12\n0x341ee4\n0x341eeb"]
    BB13["Block 13\n0x341eec\n0x341ef3"]
    BB14["Block 14\n0x341ef4\n0x341f03"]
    BB15["Block 15\n0x341f04\n0x341f4f"]
    BB16["Block 16\n0x341f50\n0x341f57"]
    BB17["Block 17\n0x341f58\n0x341f67"]
    BB18["Block 18\n0x341f68\n0x341f83"]
    BB19["Block 19\n0x341f84\n0x341fb3"]
    BB20["Block 20\n0x341fb4\n0x341fbb"]
    BB21["Block 21\n0x341fbc\n0x341fbf"]
    BB22["Block 22\n0x341fc0\n0x341fc7"]
    BB23["Block 23\n0x341fc8\n0x34209f"]
    BB24["Block 24\n0x3420a0\n0x3420a7"]
    BB25["Block 25\n0x3420a8\n0x342103"]
    BB26["Block 26\n0x342104\n0x342113"]
    BB27["Block 27\n0x342114\n0x34211b"]
    BB28["Block 28\n0x34211c\n0x342123"]
    BB29["Block 29\n0x342124\n0x34212b"]
    BB30["Block 30\n0x34212c\n0x342133"]
    BB31["Block 31\n0x342134\n0x342147"]
    BB32["Block 32\n0x342148\n0x34214f"]
    BB33["Block 33\n0x342150\n0x342183"]
    BB34["Block 34\n0x342184\n0x34219f"]
    BB35["Block 35\n0x3421a0\n0x3421a7"]
    BB36["Block 36\n0x3421a8\n0x3421b7"]
    BB37["Block 37\n0x3421b8\n0x3421c7"]
    BB38["Block 38\n0x3421c8\n0x3421cb"]
    BB39["Block 39\n0x3421cc\n0x3421eb"]
    BB40["Block 40\n0x3421ec\n0x3421f3"]
    BB41["Block 41\n0x3421f4\n0x342203"]
    BB42["Block 42\n0x342204\n0x342213"]
    BB43["Block 43\n0x342214\n0x34221b"]
    BB44["Block 44\n0x34221c\n0x342223"]
    BB45["Block 45\n0x342224\n0x34222b"]
    BB46["Block 46\n0x34222c\n0x342233"]
    BB47["Block 47\n0x342234\n0x342247"]
    BB48["Block 48\n0x342248\n0x34224f"]
    BB49["Block 49\n0x342250\n0x3422b3"]
    BB50["Block 50\n0x3422b4\n0x3422bb"]
    BB51["Block 51\n0x3422bc\n0x3422cb"]
    BB52["Block 52\n0x3422cc\n0x3422db"]
    BB53["Block 53\n0x3422dc\n0x3422e3"]
    BB54["Block 54\n0x3422e4\n0x3422eb"]
    BB55["Block 55\n0x3422ec\n0x3422f3"]
    BB56["Block 56\n0x3422f4\n0x3422fb"]
    BB57["Block 57\n0x3422fc\n0x34230f"]
    BB58["Block 58\n0x342310\n0x342317"]
    BB59["Block 59\n0x342318\n0x3423bf"]
    BB60["Block 60\n0x3423c0\n0x3423c3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB19
    BB22 -->|"FALL THROUGH"| BB23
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
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB53
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB18
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x341e10 | 0x341e57 | 18 |
| 1 | 0x341e58 | 0x341e67 | 4 |
| 2 | 0x341e68 | 0x341e77 | 4 |
| 3 | 0x341e78 | 0x341e87 | 4 |
| 4 | 0x341e88 | 0x341e97 | 4 |
| 5 | 0x341e98 | 0x341ea7 | 4 |
| 6 | 0x341ea8 | 0x341eaf | 2 |
| 7 | 0x341eb0 | 0x341eb3 | 1 |
| 8 | 0x341eb4 | 0x341ec3 | 4 |
| 9 | 0x341ec4 | 0x341ec7 | 1 |
| 10 | 0x341ec8 | 0x341ecf | 2 |
| 11 | 0x341ed0 | 0x341ee3 | 5 |
| 12 | 0x341ee4 | 0x341eeb | 2 |
| 13 | 0x341eec | 0x341ef3 | 2 |
| 14 | 0x341ef4 | 0x341f03 | 4 |
| 15 | 0x341f04 | 0x341f4f | 19 |
| 16 | 0x341f50 | 0x341f57 | 2 |
| 17 | 0x341f58 | 0x341f67 | 4 |
| 18 | 0x341f68 | 0x341f83 | 7 |
| 19 | 0x341f84 | 0x341fb3 | 12 |
| 20 | 0x341fb4 | 0x341fbb | 2 |
| 21 | 0x341fbc | 0x341fbf | 1 |
| 22 | 0x341fc0 | 0x341fc7 | 2 |
| 23 | 0x341fc8 | 0x34209f | 54 |
| 24 | 0x3420a0 | 0x3420a7 | 2 |
| 25 | 0x3420a8 | 0x342103 | 23 |
| 26 | 0x342104 | 0x342113 | 4 |
| 27 | 0x342114 | 0x34211b | 2 |
| 28 | 0x34211c | 0x342123 | 2 |
| 29 | 0x342124 | 0x34212b | 2 |
| 30 | 0x34212c | 0x342133 | 2 |
| 31 | 0x342134 | 0x342147 | 5 |
| 32 | 0x342148 | 0x34214f | 2 |
| 33 | 0x342150 | 0x342183 | 13 |
| 34 | 0x342184 | 0x34219f | 7 |
| 35 | 0x3421a0 | 0x3421a7 | 2 |
| 36 | 0x3421a8 | 0x3421b7 | 4 |
| 37 | 0x3421b8 | 0x3421c7 | 4 |
| 38 | 0x3421c8 | 0x3421cb | 1 |
| 39 | 0x3421cc | 0x3421eb | 8 |
| 40 | 0x3421ec | 0x3421f3 | 2 |
| 41 | 0x3421f4 | 0x342203 | 4 |
| 42 | 0x342204 | 0x342213 | 4 |
| 43 | 0x342214 | 0x34221b | 2 |
| 44 | 0x34221c | 0x342223 | 2 |
| 45 | 0x342224 | 0x34222b | 2 |
| 46 | 0x34222c | 0x342233 | 2 |
| 47 | 0x342234 | 0x342247 | 5 |
| 48 | 0x342248 | 0x34224f | 2 |
| 49 | 0x342250 | 0x3422b3 | 25 |
| 50 | 0x3422b4 | 0x3422bb | 2 |
| 51 | 0x3422bc | 0x3422cb | 4 |
| 52 | 0x3422cc | 0x3422db | 4 |
| 53 | 0x3422dc | 0x3422e3 | 2 |
| 54 | 0x3422e4 | 0x3422eb | 2 |
| 55 | 0x3422ec | 0x3422f3 | 2 |
| 56 | 0x3422f4 | 0x3422fb | 2 |
| 57 | 0x3422fc | 0x34230f | 5 |
| 58 | 0x342310 | 0x342317 | 2 |
| 59 | 0x342318 | 0x3423bf | 42 |
| 60 | 0x3423c0 | 0x3423c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 8 | 13 |
| 12 | 14 |
| 10 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 31 | 50 |
| 50 | 51 |
| 50 | 52 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 63 | 64 |
| 63 | 65 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | srcRaster | RwRaster * |
| parameter | dstRect | RwRect * |
| parameter | scaled | typedef RwBool RwInt32 |
| parameter | ignoreAlpha | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327e30, 8) |
| call_arg | callee: (ram, 0x327e30, 8) |
| call_arg | callee: (ram, 0x342aa0, 8) |
| call_arg | callee: (ram, 0x322ba0, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| call_arg | callee: (ram, 0x32c000, 8) |
| call_arg | callee: (ram, 0x32c4c0, 8) |
| call_arg | callee: (ram, 0x331560, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004cc, 8) |
| global_write | addr: (unique, 0x100004d4, 8) |
| global_write | addr: (unique, 0x100004dc, 8) |
| global_write | addr: (unique, 0x100004e4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004ec, 8) |
| global_write | addr: (unique, 0x100004f4, 8) |
| global_write | addr: (unique, 0x100004fc, 8) |
| global_write | addr: (unique, 0x10000504, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |

## Call Graph

```mermaid
flowchart LR
    OpenGLRasterRenderFunc["OpenGLRasterRenderFunc"]
    _rwOpenGLRasterRenderScaled_caller["_rwOpenGLRasterRenderScaled"]
    _rwOpenGLRasterRenderScaled_caller --> OpenGLRasterRenderFunc
    _rwOpenGLRasterRender_caller["_rwOpenGLRasterRender"]
    _rwOpenGLRasterRender_caller --> OpenGLRasterRenderFunc
    _rwOpenGLRasterRenderFast_caller["_rwOpenGLRasterRenderFast"]
    _rwOpenGLRasterRenderFast_caller --> OpenGLRasterRenderFunc
    _rwOpenGLNextPowerOf2_callee["_rwOpenGLNextPowerOf2"]
    OpenGLRasterRenderFunc -->|"call"| _rwOpenGLNextPowerOf2_callee
    _rwOpenGLNextPowerOf2_callee["_rwOpenGLNextPowerOf2"]
    OpenGLRasterRenderFunc -->|"call"| _rwOpenGLNextPowerOf2_callee
    OpenGLLockAndCopyRasters_callee["OpenGLLockAndCopyRasters"]
    OpenGLRasterRenderFunc -->|"call"| OpenGLLockAndCopyRasters_callee
    emu_glViewport_callee["emu_glViewport"]
    OpenGLRasterRenderFunc -->|"call"| emu_glViewport_callee
    emu_glDisable_callee["emu_glDisable"]
    OpenGLRasterRenderFunc -->|"call"| emu_glDisable_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    OpenGLRasterRenderFunc -->|"call"| emu_glMatrixMode_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    OpenGLRasterRenderFunc -->|"call"| emu_glLoadIdentity_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    OpenGLRasterRenderFunc -->|"call"| emu_glMatrixMode_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    OpenGLRasterRenderFunc -->|"call"| emu_glLoadIdentity_callee
    emu_glMatrixMode_callee["emu_glMatrixMode"]
    OpenGLRasterRenderFunc -->|"call"| emu_glMatrixMode_callee
    emu_glLoadIdentity_callee["emu_glLoadIdentity"]
    OpenGLRasterRenderFunc -->|"call"| emu_glLoadIdentity_callee
    emu_glEnable_callee["emu_glEnable"]
    OpenGLRasterRenderFunc -->|"call"| emu_glEnable_callee
    None_callee[""]
    OpenGLRasterRenderFunc --->|"indirect"| None_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    OpenGLRasterRenderFunc -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    OpenGLRasterRenderFunc -->|"call"| None_callee
    None_callee[""]
    OpenGLRasterRenderFunc -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    OpenGLRasterRenderFunc -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    OpenGLRasterRenderFunc -->|"call"| Process_callee
    Flush_callee["Flush"]
    OpenGLRasterRenderFunc -->|"call"| Flush_callee
    emu_glDisable_callee["emu_glDisable"]
    OpenGLRasterRenderFunc -->|"call"| emu_glDisable_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    OpenGLRasterRenderFunc -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    OpenGLRasterRenderFunc -->|"call"| None_callee
    None_callee[""]
    OpenGLRasterRenderFunc -->|"call"| None_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    OpenGLRasterRenderFunc -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    OpenGLRasterRenderFunc -->|"call"| None_callee
    None_callee[""]
    OpenGLRasterRenderFunc -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    OpenGLRasterRenderFunc -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    OpenGLRasterRenderFunc -->|"call"| Process_callee
    Flush_callee["Flush"]
    OpenGLRasterRenderFunc -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    OpenGLRasterRenderFunc -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    OpenGLRasterRenderFunc -->|"call"| None_callee
    None_callee[""]
    OpenGLRasterRenderFunc -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    OpenGLRasterRenderFunc -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    OpenGLRasterRenderFunc -->|"call"| Process_callee
    Flush_callee["Flush"]
    OpenGLRasterRenderFunc -->|"call"| Flush_callee
    emu_glBegin_callee["emu_glBegin"]
    OpenGLRasterRenderFunc -->|"call"| emu_glBegin_callee
    emu_glColor4f_callee["emu_glColor4f"]
    OpenGLRasterRenderFunc -->|"call"| emu_glColor4f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    OpenGLRasterRenderFunc -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex2f_callee["emu_glVertex2f"]
    OpenGLRasterRenderFunc -->|"call"| emu_glVertex2f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    OpenGLRasterRenderFunc -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex2f_callee["emu_glVertex2f"]
    OpenGLRasterRenderFunc -->|"call"| emu_glVertex2f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    OpenGLRasterRenderFunc -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex2f_callee["emu_glVertex2f"]
    OpenGLRasterRenderFunc -->|"call"| emu_glVertex2f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    OpenGLRasterRenderFunc -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex2f_callee["emu_glVertex2f"]
    OpenGLRasterRenderFunc -->|"call"| emu_glVertex2f_callee
    emu_glEnd_callee["emu_glEnd"]
    OpenGLRasterRenderFunc -->|"call"| emu_glEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLRasterRenderScaled` | `—` | `0x341df8` |
| `_rwOpenGLRasterRender` | `—` | `0x3423c4` |
| `_rwOpenGLRasterRenderFast` | `—` | `0x3423dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLNextPowerOf2` | `—` | `0x327e30` | `0x341f08` | No | Yes | _rwOpenGLNextPowerOf2 |
| `_rwOpenGLNextPowerOf2` | `—` | `0x327e30` | `0x341f18` | No | Yes | _rwOpenGLNextPowerOf2 |
| `OpenGLLockAndCopyRasters` | `—` | `0x342aa0` | `0x341f5c` | No | No |  |
| `emu_glViewport` | `—` | `0x322ba0` | `0x341f78` | No | Yes | emu_glViewport |
| `emu_glDisable` | `—` | `0x3286d0` | `0x341f80` | No | Yes | emu_glDisable |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x34200c` | No | Yes | emu_glMatrixMode |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x342010` | No | Yes | emu_glLoadIdentity |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x342018` | No | Yes | emu_glMatrixMode |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x34201c` | No | Yes | emu_glLoadIdentity |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x342024` | No | Yes | emu_glMatrixMode |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x342028` | No | Yes | emu_glLoadIdentity |
| `emu_glEnable` | `—` | `0x331560` | `0x34203c` | No | Yes | emu_glEnable |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x342050` | Yes | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3420a4` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34210c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34210c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x342120` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x342130` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34214c` | No | Yes | Flush |
| `emu_glDisable` | `—` | `0x3286d0` | `0x342154` | No | Yes | emu_glDisable |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3421a4` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3421c0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3421c0` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3421f0` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34220c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34220c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x342220` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x342230` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34224c` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3422b8` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3422d4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3422d4` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3422e8` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3422f8` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x342314` | No | Yes | Flush |
| `emu_glBegin` | `—` | `0x31d560` | `0x34231c` | No | Yes | emu_glBegin |
| `emu_glColor4f` | `—` | `0x3220f0` | `0x342330` | No | Yes | emu_glColor4f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x34233c` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex2f` | `—` | `0x32b7c0` | `0x342348` | No | Yes | emu_glVertex2f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x342358` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex2f` | `—` | `0x32b7c0` | `0x342370` | No | Yes | emu_glVertex2f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x342384` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex2f` | `—` | `0x32b7c0` | `0x342398` | No | Yes | emu_glVertex2f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x3423a4` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex2f` | `—` | `0x32b7c0` | `0x3423b0` | No | Yes | emu_glVertex2f |
| `emu_glEnd` | `—` | `0x31f2b0` | `0x3423b4` | No | Yes | emu_glEnd |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867020` | — | — | INDIRECTION | No | Yes |
| `0x8889f8` | — | — | DATA | No | Yes |
| `0x341e0c` | _rwOpenGLRasterRenderScaled | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3423d8` | _rwOpenGLRasterRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3423e4` | _rwOpenGLRasterRenderFast | — | UNCONDITIONAL_CALL | Yes | Yes |
