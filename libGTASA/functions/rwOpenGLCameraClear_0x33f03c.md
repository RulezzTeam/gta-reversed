# Function: `_rwOpenGLCameraClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33f03c` |
| **Signature** | `RwBool _rwOpenGLCameraClear(void * inOut, void * in, RwInt32 nIn)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 217 |
| **Body Range** | `0x33f03c` .. `0x33f39f` |

## Function Metadata

**Comment:**

baintogl.cpp:454
DWARF DIE: 160f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33f03c
 * Signature: RwBool _rwOpenGLCameraClear(void * inOut, void * in, RwInt32 nIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Select @ 0x324f70 | RQRenderTarget
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: emu_glClearColor @ 0x31a540 | (global)
 * CALLEE: emu_glEnable @ 0x331560 | (global)
 * CALLEE: _rwOpenGLGetEngineWindowHeight @ 0x3207e0 | (global)
 * CALLEE: emu_glScissor @ 0x323ce0 | (global)
 * CALLEE: _rwOpenGLGetRenderState @ 0x3302e0 | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: emu_glClear @ 0x327af0 | (global)
 * TYPE: long * | long
 * TYPE: RQRenderTarget * | RQRenderTarget
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwCamera * | RwCamera
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: int | int
 */

/* baintogl.cpp:454
   DWARF DIE: 160f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLCameraClear(void *inOut,void *in,RwInt32 nIn)

{
  char **ppcVar1;
  uint uVar2;
  uint mask;
  char cVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  RwCamera *pRVar7;
  RenderQueue *pRVar8;
  RQRenderTarget *toSelect;
  long *plVar9;
  RwCamera *pRVar10;
  RwInt32 RVar11;
  RQRenderTarget *toSelect_00;
  char *pcVar12;
  long *plVar13;
  long *plVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_68;
  int local_64;
  
  toSelect = RQRenderTarget::selected;
                    /* Unresolved local var: RwCamera * camera@[???]
                       Unresolved local var: GLbitfield clearType@[???]
                       Unresolved local var: RwBool clearSubRect@[???]
                       Unresolved local var: RwRaster * camRaster@[???]
                       Unresolved local var: RwRaster * rasParent@[???]
                       Unresolved local var: RQRenderTarget * prevTarget@[???]
                       Unresolved local var: RwBool stencilOn@[???]
                       Unresolved local var: RwBool depthWriteOn@[???]
                       Unresolved local var: RwCamera * oldCamera@[???] */
  pRVar7 = dgGGlobals.curCamera;
  plVar14 = *(long **)((long)inOut + 0x80);
                    /* Begin: inline RQRenderTarget * GetSelectedTarget(void) */
  pRVar10 = dgGGlobals.curCamera;
                    /* Begin: lexical_block_1
                       Unresolved local var: _rwGlRasterExt * rasExt@[???] */
  if ((dgGGlobals.curCamera != inOut) &&
     (toSelect_00 = *(RQRenderTarget **)((long)plVar14 + (long)RasterExtOffset + 0x20),
     pRVar10 = inOut, toSelect_00 != (RQRenderTarget *)0x0)) {
    RQRenderTarget::Select(toSelect_00,false);
    pRVar10 = inOut;
  }
  dgGGlobals.curCamera = pRVar10;
  if ((nIn & 1U) != 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwRGBA * col@[???] */
    fVar15 = (float)NEON_ucvtf((uint)*(byte *)in);
    fVar16 = (float)NEON_ucvtf((uint)*(byte *)((long)in + 1));
    fVar17 = (float)NEON_ucvtf((uint)*(byte *)((long)in + 2));
    fVar18 = (float)NEON_ucvtf((uint)*(byte *)((long)in + 3));
    emu_glClearColor(fVar15 * 0.003921569,fVar16 * 0.003921569,fVar17 * 0.003921569,
                     fVar18 * 0.003921569);
  }
  uVar2 = nIn & 4;
  plVar9 = plVar14;
  do {
    plVar13 = plVar9;
    plVar9 = (long *)*plVar13;
  } while (plVar13 != (long *)*plVar13);
  if (((((int)plVar13[3] == (int)plVar14[3]) &&
       (*(int *)((long)plVar13 + 0x1c) == *(int *)((long)plVar14 + 0x1c))) &&
      ((short)plVar13[5] == (short)plVar14[5])) &&
     (*(short *)((long)plVar13 + 0x2a) == *(short *)((long)plVar14 + 0x2a))) {
    bVar5 = false;
  }
  else {
    emu_glEnable(0xc11);
    lVar6 = plVar14[5];
    RVar11 = _rwOpenGLGetEngineWindowHeight();
    emu_glScissor((int)(short)lVar6,
                  (RVar11 - *(short *)((long)plVar14 + 0x2a)) - *(int *)((long)plVar14 + 0x1c),
                  (GLsizei)plVar14[3],*(int *)((long)plVar14 + 0x1c));
    bVar5 = true;
  }
  mask = (nIn & 2U) << 7 | (nIn & 1U) << 0xe | uVar2 << 8;
  _rwOpenGLGetRenderState(rwRENDERSTATESTENCILENABLE,&local_64);
  _rwOpenGLGetRenderState(rwRENDERSTATEZWRITEENABLE,&local_68);
  if ((uVar2 != 0) && (local_64 != 0)) {
    emu_glDisable(0xb90);
  }
  pRVar8 = renderQueue;
  if (((nIn & 2U) == 0) || (local_68 != 0)) {
    emu_glClear(mask);
  }
  else {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar12 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqEnableDepthWrite;
    pcVar12[0] = '!';
    pcVar12[1] = '\0';
    pcVar12[2] = '\0';
    pcVar12[3] = '\0';
    pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
    pRVar8 = renderQueue;
                    /* Begin: lexical_block_4
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar12 = renderQueue->mainWorkPointer;
    pcVar12[0] = '\x01';
    pcVar12[1] = '\0';
    pcVar12[2] = '\0';
    pcVar12[3] = '\0';
    pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
    pRVar8 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar12 = pRVar8->mainPointer;
    ppcVar1 = &pRVar8->mainPointer;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar4) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar8->mainWorkPointer - (long)pcVar12);
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (pRVar8->useMutex != false) {
      OS_MutexRelease(pRVar8->commandMutex);
    }
    if (pRVar8->multiThread == false) {
      RenderQueue::Process(pRVar8);
    }
    if (pRVar8->queueEnd < pRVar8->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar8);
    }
    emu_glClear(mask);
    pRVar8 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar12 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqEnableDepthWrite;
    pcVar12[0] = '!';
    pcVar12[1] = '\0';
    pcVar12[2] = '\0';
    pcVar12[3] = '\0';
    pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
    pRVar8 = renderQueue;
                    /* Begin: lexical_block_7
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar12 = renderQueue->mainWorkPointer;
    pcVar12[0] = '\0';
    pcVar12[1] = '\0';
    pcVar12[2] = '\0';
    pcVar12[3] = '\0';
    pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
    pRVar8 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar12 = pRVar8->mainPointer;
    ppcVar1 = &pRVar8->mainPointer;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar4) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar8->mainWorkPointer - (long)pcVar12);
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (pRVar8->useMutex != false) {
      OS_MutexRelease(pRVar8->commandMutex);
    }
    if (pRVar8->multiThread == false) {
      RenderQueue::Process(pRVar8);
    }
    if (pRVar8->queueEnd < pRVar8->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar8);
    }
  }
  if ((uVar2 != 0) && (local_64 != 0)) {
    emu_glEnable(0xb90);
  }
  if (bVar5) {
    emu_glDisable(0xc11);
  }
  dgGGlobals.curCamera = pRVar7;
  RQRenderTarget::Select(toSelect,false);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33f03c` | **COPY** | `(unique, 0x10000375, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |
| 1 | `0x33f03c` | **COPY** | `(unique, 0x100003ad, 8)` | `(ram, 0x99a308, 8)` | Direct copy/assignment of a value |
| 2 | `0x33f064` | **INT_ADD** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000405, 8), (const, 0x80, 8)` | Integer addition |
| 3 | `0x33f064` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x33f064` | **CAST** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x33f064` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000040d, 8)` | Type cast without changing bit representation |
| 6 | `0x33f080` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9900f8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 7 | `0x33f088` | **CBRANCH** | `` | `(ram, 0x33f0b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x33f088` | **COPY** | `(unique, 0x100003e5, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |
| 9 | `0x33f094` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x33f09c` | **INT_ADD** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (unique, 0x1000014a, 8)` | Integer addition |
| 11 | `0x33f09c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x33f09c` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 13 | `0x33f09c` | **CAST** | `(unique, 0x10000415, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 14 | `0x33f09c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000041d, 8)` | Type cast without changing bit representation |
| 15 | `0x33f0a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x33f0a0` | **CBRANCH** | `` | `(ram, 0x33f0ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x33f0a0` | **COPY** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x33f0a0` | **COPY** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003d5, 8)` | Direct copy/assignment of a value |
| 19 | `0x33f0a8` | **CALL** | `` | `(ram, 0x324f70, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 20 | `0x33f0a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x33f0a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x33f0a8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x33f0a8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x33f0a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x33f0a8` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x33f0a8` | **COPY** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x33f0a8` | **COPY** | `(unique, 0x100003f5, 8)` | `(unique, 0x100003dd, 8)` | Direct copy/assignment of a value |
| 28 | `0x33f0b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000131, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x33f0b0` | **CBRANCH** | `` | `(ram, 0x33f0f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x33f0b0` | **INT_AND** | `(unique, 0x10000131, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 31 | `0x33f0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x33f0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x33f0b0` | **MULTIEQUAL** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003e5, 8), (unique, 0x100003ed, 8), (unique, 0x100003f5...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x33f0b0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x33f0b0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x33f0b0` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x33f0b0` | **COPY** | `(ram, 0x9900f8, 8)` | `(unique, 0x100003fd, 8)` | Direct copy/assignment of a value |
| 38 | `0x33f0b4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x10000425, 8)` | Load value from memory address |
| 39 | `0x33f0b4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x33f0b4` | **CAST** | `(unique, 0x10000425, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x33f0bc` | **INT_ADD** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x33f0bc` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x33f0bc` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x33f0bc` | **CAST** | `(unique, 0x1000042d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x33f0bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000435, 8)` | Type cast without changing bit representation |
| 46 | `0x33f0c0` | **INT_ADD** | `(unique, 0x10000445, 8)` | `(unique, 0x1000043d, 8), (const, 0x2, 8)` | Integer addition |
| 47 | `0x33f0c0` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x33f0c0` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x33f0c0` | **CAST** | `(unique, 0x1000043d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 50 | `0x33f0c0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000445, 8)` | Type cast without changing bit representation |
| 51 | `0x33f0c4` | **INT_ADD** | `(unique, 0x10000455, 8)` | `(unique, 0x1000044d, 8), (const, 0x3, 8)` | Integer addition |
| 52 | `0x33f0c4` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x33f0c4` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x33f0c4` | **CAST** | `(unique, 0x1000044d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 55 | `0x33f0c4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000455, 8)` | Type cast without changing bit representation |
| 56 | `0x33f0cc` | **CALLOTHER** | `(unique, 0x1000045d, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x33f0cc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| 58 | `0x33f0d0` | **CALLOTHER** | `(unique, 0x10000461, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x33f0d0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| 60 | `0x33f0d4` | **CALLOTHER** | `(unique, 0x10000465, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x33f0d4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| 62 | `0x33f0d8` | **CALLOTHER** | `(unique, 0x10000469, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x33f0d8` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| 64 | `0x33f0dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 65 | `0x33f0e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 66 | `0x33f0e4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 67 | `0x33f0e8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| 68 | `0x33f0ec` | **CALL** | `` | `(ram, 0x31a540, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 69 | `0x33f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x33f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x33f0ec` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x33f0ec` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x33f0ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x33f0ec` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x33f0f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Bitwise AND |
| 76 | `0x33f0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x33f0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x33f0f0` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x33f0f0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x33f0f0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x33f0f0` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x33f0f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Bitwise AND |
| 83 | `0x33f0f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 84 | `0x33f0fc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Left bit shift |
| 85 | `0x33f100` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Left bit shift |
| 86 | `0x33f104` | **COPY** | `(unique, 0x100003b5, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 87 | `0x33f108` | **MULTIEQUAL** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003b5, 8), (unique, 0x100003bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x33f108` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x100003c5, 8)` | Direct copy/assignment of a value |
| 89 | `0x33f10c` | **LOAD** | `(unique, 0x1000046d, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 90 | `0x33f10c` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000046d, 8)` | Type cast without changing bit representation |
| 91 | `0x33f110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 92 | `0x33f114` | **CBRANCH** | `` | `(ram, 0x33f108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x33f114` | **COPY** | `(unique, 0x100003bd, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 94 | `0x33f118` | **LOAD** | `(unique, 0x100002c5, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x33f118` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x33f118` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100002c5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x33f11c` | **LOAD** | `(unique, 0x100002cd, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x33f11c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x33f11c` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100002cd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x33f120` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x24300, 4), (const, 0xe, 4)` | Left bit shift |
| 101 | `0x33f120` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4fd00, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 102 | `0x33f124` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 103 | `0x33f128` | **CBRANCH** | `` | `(ram, 0x33f168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x33f130` | **INT_ADD** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000475, 8), (const, 0x1c, 8)` | Integer addition |
| 105 | `0x33f130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x33f130` | **CAST** | `(unique, 0x10000475, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 107 | `0x33f130` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000047d, 8)` | Type cast without changing bit representation |
| 108 | `0x33f134` | **INT_ADD** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000485, 8), (const, 0x1c, 8)` | Integer addition |
| 109 | `0x33f134` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 110 | `0x33f134` | **CAST** | `(unique, 0x10000485, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 111 | `0x33f134` | **CAST** | `(register, 0x40e0, 8)` | `(unique, 0x1000048d, 8)` | Type cast without changing bit representation |
| 112 | `0x33f138` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | Integer equality comparison (==) |
| 113 | `0x33f13c` | **CBRANCH** | `` | `(ram, 0x33f16c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x33f140` | **LOAD** | `(unique, 0x100002d5, 8)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 115 | `0x33f140` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x33f140` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x100002d5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x33f144` | **LOAD** | `(unique, 0x100002dd, 8)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 118 | `0x33f144` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x33f144` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x100002dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x33f148` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 121 | `0x33f14c` | **CBRANCH** | `` | `(ram, 0x33f16c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x33f150` | **INT_ADD** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000495, 8), (const, 0x2a, 8)` | Integer addition |
| 123 | `0x33f150` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 124 | `0x33f150` | **CAST** | `(unique, 0x10000495, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 125 | `0x33f150` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000049d, 8)` | Type cast without changing bit representation |
| 126 | `0x33f154` | **INT_ADD** | `(unique, 0x100004ad, 8)` | `(unique, 0x100004a5, 8), (const, 0x2a, 8)` | Integer addition |
| 127 | `0x33f154` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 128 | `0x33f154` | **CAST** | `(unique, 0x100004a5, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 129 | `0x33f154` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ad, 8)` | Type cast without changing bit representation |
| 130 | `0x33f158` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 131 | `0x33f15c` | **CBRANCH** | `` | `(ram, 0x33f16c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x33f160` | **COPY** | `(unique, 0x10000148, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 133 | `0x33f164` | **BRANCH** | `` | `(ram, 0x33f19c, 1)` | Unconditional jump to target address |
| 134 | `0x33f16c` | **INT_ADD** | `(unique, 0x100004bd, 8)` | `(unique, 0x100004b5, 8), (const, 0x1c, 8)` | Integer addition |
| 135 | `0x33f16c` | **CAST** | `(unique, 0x100004b5, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 136 | `0x33f16c` | **CAST** | `(register, 0x40e0, 8)` | `(unique, 0x100004bd, 8)` | Type cast without changing bit representation |
| 137 | `0x33f170` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xc11, 4)` | Direct function call |
| 138 | `0x33f170` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x33f170` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x33f170` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x33f170` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x33f170` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x33f170` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x33f174` | **LOAD** | `(unique, 0x100002e5, 8)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 145 | `0x33f174` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 146 | `0x33f174` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x33f174` | **SUBPIECE** | `(unique, 0x4bb00, 2)` | `(unique, 0x100002e5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x33f178` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3207e0, 8)` | Direct function call |
| 149 | `0x33f178` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x33f178` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x33f178` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x33f178` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x33f178` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x33f178` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x33f17c` | **INT_ADD** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004c5, 8), (const, 0x2a, 8)` | Integer addition |
| 156 | `0x33f17c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 157 | `0x33f17c` | **CAST** | `(unique, 0x100004c5, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 158 | `0x33f17c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004cd, 8)` | Type cast without changing bit representation |
| 159 | `0x33f180` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 160 | `0x33f184` | **LOAD** | `(unique, 0x100002ed, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x33f184` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x33f184` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100002ed, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x33f188` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer subtraction |
| 164 | `0x33f188` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x33f18c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 166 | `0x33f194` | **CALL** | `` | `(ram, 0x323ce0, 8), (register, 0x40a0, 4), (unique, 0x79a00, 4), (uni...` | Direct function call |
| 167 | `0x33f194` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x33f194` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x33f194` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x33f194` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x33f194` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x33f194` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x33f198` | **COPY** | `(unique, 0x10000147, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 174 | `0x33f19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x33f19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x33f19c` | **MULTIEQUAL** | `(unique, 0x10000145, 1)` | `(unique, 0x10000148, 1), (unique, 0x10000147, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x33f19c` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x33f19c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x33f19c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x33f19c` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x33f1a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x33f1a4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x4fd00, 4)` | Bitwise OR |
| 183 | `0x33f1a8` | **CALL** | `` | `(ram, 0x3302e0, 8), (const, 0x15, 4), (unique, 0x23700, 8)` | Direct function call |
| 184 | `0x33f1a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x33f1a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x33f1a8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x33f1a8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x33f1a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x33f1a8` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x33f1b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x33f1b4` | **CALL** | `` | `(ram, 0x3302e0, 8), (const, 0x8, 4), (unique, 0x23700, 8)` | Direct function call |
| 192 | `0x33f1b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x33f1b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x33f1b4` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x33f1b4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x33f1b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x33f1b4` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x33f1b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 199 | `0x33f1b8` | **CBRANCH** | `` | `(ram, 0x33f1cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 200 | `0x33f1c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 201 | `0x33f1c0` | **CBRANCH** | `` | `(ram, 0x33f1cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 202 | `0x33f1c8` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb90, 4)` | Direct function call |
| 203 | `0x33f1c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x33f1c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x33f1c8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x33f1c8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x33f1c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x33f1c8` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x33f1cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 210 | `0x33f1cc` | **CBRANCH** | `` | `(ram, 0x33f344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 211 | `0x33f1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x33f1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x33f1cc` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x33f1cc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x33f1cc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x33f1cc` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x33f1cc` | **COPY** | `(unique, 0x1000037d, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 218 | `0x33f1d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x33f1d4` | **CBRANCH** | `` | `(ram, 0x33f344, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 220 | `0x33f1e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x33f1e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x33f1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4)` | Store value to memory address |
| 223 | `0x33f1ec` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x33f1ec` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x33f1ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x33f1ec` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x33f1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x33f1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8), (const, 0x21, 1)` | Store value to memory address |
| 229 | `0x33f1f0` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x33f1f0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x33f1f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x33f1f0` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x33f1f0` | **PTRADD** | `(unique, 0x100002f5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x33f1f0` | **PTRADD** | `(unique, 0x100002fd, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x33f1f0` | **PTRADD** | `(unique, 0x10000305, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x33f1f0` | **PTRADD** | `(unique, 0x1000030d, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x33f1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8), (const, 0x0, 1)` | Store value to memory address |
| 238 | `0x33f1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000305, 8), (const, 0x0, 1)` | Store value to memory address |
| 239 | `0x33f1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8), (const, 0x0, 1)` | Store value to memory address |
| 240 | `0x33f1f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x33f1f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037d, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x33f1fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x33f200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 244 | `0x33f200` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x33f200` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x33f200` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x33f200` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x33f200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037d, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x33f200` | **COPY** | `(unique, 0x10000385, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 250 | `0x33f208` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x33f208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x33f20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000315, 8), (const, 0x1, 1)` | Store value to memory address |
| 253 | `0x33f20c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x33f20c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x33f20c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x33f20c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x33f20c` | **PTRADD** | `(unique, 0x10000315, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x33f20c` | **PTRADD** | `(unique, 0x1000031d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x33f20c` | **PTRADD** | `(unique, 0x10000325, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x33f20c` | **PTRADD** | `(unique, 0x1000032d, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x33f20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0x0, 1)` | Store value to memory address |
| 262 | `0x33f20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000325, 8), (const, 0x0, 1)` | Store value to memory address |
| 263 | `0x33f20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8), (const, 0x0, 1)` | Store value to memory address |
| 264 | `0x33f210` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x33f210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000385, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x33f214` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x33f218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 268 | `0x33f218` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x33f218` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x33f218` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x33f218` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x33f218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000385, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x33f218` | **COPY** | `(unique, 0x1000038d, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 274 | `0x33f220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 275 | `0x33f220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x33f224` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 277 | `0x33f224` | **CBRANCH** | `` | `(ram, 0x33f230, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 278 | `0x33f228` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x33f228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x33f22c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 281 | `0x33f22c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x33f22c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x33f22c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x33f22c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x33f22c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x33f230` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x33f230` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x33f230` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x33f230` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x33f230` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x33f230` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x33f230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038d, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x33f234` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x33f234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038d, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x33f238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000038d, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x33f23c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100004d5, 8), (unique, 0x100004dd, 8)` | Integer subtraction |
| 297 | `0x33f23c` | **CAST** | `(unique, 0x100004d5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 298 | `0x33f23c` | **CAST** | `(unique, 0x100004dd, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 299 | `0x33f240` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 300 | `0x33f240` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x33f240` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x33f240` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x33f240` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x33f244` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x33f248` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 306 | `0x33f248` | **CALLOTHER** | `(unique, 0x100004e5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 307 | `0x33f248` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x33f248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 309 | `0x33f248` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 310 | `0x33f248` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x33f248` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x33f248` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x33f248` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x33f248` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x33f248` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x33f248` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x33f248` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x33f248` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x33f248` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100004e5, 1)` | Type cast without changing bit representation |
| 320 | `0x33f24c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 321 | `0x33f24c` | **CBRANCH** | `` | `(ram, 0x33f240, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 322 | `0x33f250` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 323 | `0x33f250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038d, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x33f254` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 325 | `0x33f254` | **CBRANCH** | `` | `(ram, 0x33f260, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 326 | `0x33f258` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x33f258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038d, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x33f25c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 329 | `0x33f25c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x33f25c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x33f25c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x33f25c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x33f25c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x33f260` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 335 | `0x33f260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x33f260` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x33f260` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x33f260` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x33f260` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x33f260` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038d, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x33f264` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 342 | `0x33f264` | **CBRANCH** | `` | `(ram, 0x33f270, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 343 | `0x33f26c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000038d, 8)` | Direct function call |
| 344 | `0x33f26c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x33f26c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x33f26c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x33f26c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x33f26c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x33f270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x33f270` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x33f270` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x33f270` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x33f270` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x33f270` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x33f270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038d, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x33f274` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x33f274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038d, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x33f278` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x33f280` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 360 | `0x33f280` | **CBRANCH** | `` | `(ram, 0x33f28c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 361 | `0x33f288` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000038d, 8)` | Direct function call |
| 362 | `0x33f288` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x33f288` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x33f288` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x33f288` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x33f288` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x33f28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x33f28c` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x33f28c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x33f28c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x33f28c` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x33f290` | **CALL** | `` | `(ram, 0x327af0, 8), (unique, 0x5a100, 4)` | Direct function call |
| 373 | `0x33f290` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x33f290` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x33f290` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x33f290` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x33f290` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x33f290` | **COPY** | `(unique, 0x10000395, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 379 | `0x33f29c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x33f29c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x33f2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4)` | Store value to memory address |
| 382 | `0x33f2a0` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x33f2a0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x33f2a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x33f2a0` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x33f2a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x33f2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000335, 8), (const, 0x21, 1)` | Store value to memory address |
| 388 | `0x33f2a4` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x33f2a4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x33f2a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x33f2a4` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x33f2a4` | **PTRADD** | `(unique, 0x10000335, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x33f2a4` | **PTRADD** | `(unique, 0x1000033d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x33f2a4` | **PTRADD** | `(unique, 0x10000345, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x33f2a4` | **PTRADD** | `(unique, 0x1000034d, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x33f2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0x0, 1)` | Store value to memory address |
| 397 | `0x33f2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0x0, 1)` | Store value to memory address |
| 398 | `0x33f2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0x0, 1)` | Store value to memory address |
| 399 | `0x33f2a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x33f2a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x33f2ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x33f2b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 403 | `0x33f2b0` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x33f2b0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x33f2b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x33f2b0` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x33f2b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x33f2b0` | **COPY** | `(unique, 0x1000039d, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 409 | `0x33f2b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 410 | `0x33f2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x33f2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000355, 8), (const, 0x0, 1)` | Store value to memory address |
| 412 | `0x33f2bc` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x33f2bc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x33f2bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x33f2bc` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x33f2bc` | **PTRADD** | `(unique, 0x10000355, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x33f2bc` | **PTRADD** | `(unique, 0x1000035d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x33f2bc` | **PTRADD** | `(unique, 0x10000365, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x33f2bc` | **PTRADD** | `(unique, 0x1000036d, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x33f2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x0, 1)` | Store value to memory address |
| 421 | `0x33f2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000365, 8), (const, 0x0, 1)` | Store value to memory address |
| 422 | `0x33f2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8), (const, 0x0, 1)` | Store value to memory address |
| 423 | `0x33f2c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x33f2c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x33f2c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x33f2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 427 | `0x33f2c8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x33f2c8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x33f2c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x33f2c8` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x33f2c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x33f2c8` | **COPY** | `(unique, 0x100003a5, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 433 | `0x33f2d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 434 | `0x33f2d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x33f2d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 436 | `0x33f2d4` | **CBRANCH** | `` | `(ram, 0x33f2e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 437 | `0x33f2d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x33f2d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x33f2dc` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 440 | `0x33f2dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x33f2dc` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x33f2dc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x33f2dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x33f2dc` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x33f2e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 446 | `0x33f2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x33f2e0` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x33f2e0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x33f2e0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x33f2e0` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x33f2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x33f2e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 453 | `0x33f2e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x33f2e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003a5, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x33f2ec` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100004e6, 8), (unique, 0x100004ee, 8)` | Integer subtraction |
| 456 | `0x33f2ec` | **CAST** | `(unique, 0x100004e6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 457 | `0x33f2ec` | **CAST** | `(unique, 0x100004ee, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 458 | `0x33f2f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 459 | `0x33f2f0` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x33f2f0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x33f2f0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x33f2f0` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x33f2f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x33f2f8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 465 | `0x33f2f8` | **CALLOTHER** | `(unique, 0x100004f6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 466 | `0x33f2f8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 467 | `0x33f2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 468 | `0x33f2f8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 469 | `0x33f2f8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x33f2f8` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x33f2f8` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x33f2f8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x33f2f8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x33f2f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x33f2f8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x33f2f8` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x33f2f8` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x33f2f8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100004f6, 1)` | Type cast without changing bit representation |
| 479 | `0x33f2fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 480 | `0x33f2fc` | **CBRANCH** | `` | `(ram, 0x33f2f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 481 | `0x33f300` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 482 | `0x33f300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a5, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x33f304` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 484 | `0x33f304` | **CBRANCH** | `` | `(ram, 0x33f310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 485 | `0x33f308` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 486 | `0x33f308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x33f30c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 488 | `0x33f30c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x33f30c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x33f30c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x33f30c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x33f30c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x33f310` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 494 | `0x33f310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x33f310` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x33f310` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x33f310` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x33f310` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x33f310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a5, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x33f314` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 501 | `0x33f314` | **CBRANCH** | `` | `(ram, 0x33f320, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 502 | `0x33f31c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100003a5, 8)` | Direct function call |
| 503 | `0x33f31c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x33f31c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x33f31c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x33f31c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x33f31c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x33f320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 509 | `0x33f320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x33f320` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x33f320` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x33f320` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x33f320` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x33f320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x33f324` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 516 | `0x33f324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a5, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x33f328` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x33f330` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 519 | `0x33f330` | **CBRANCH** | `` | `(ram, 0x33f34c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 520 | `0x33f338` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100003a5, 8)` | Direct function call |
| 521 | `0x33f338` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x33f338` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x33f338` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x33f338` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x33f338` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x33f348` | **CALL** | `` | `(ram, 0x327af0, 8), (unique, 0x5a100, 4)` | Direct function call |
| 527 | `0x33f348` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x33f348` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x33f348` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x33f348` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x33f348` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x33f34c` | **INT_NOTEQUAL** | `(unique, 0x100002a2, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 533 | `0x33f34c` | **CBRANCH** | `` | `(ram, 0x33f360, 1), (unique, 0x100002a2, 1)` | Conditional branch based on boolean condition |
| 534 | `0x33f34c` | **MULTIEQUAL** | `(unique, 0x100002a3, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x33f34c` | **MULTIEQUAL** | `(unique, 0x100002a7, 8)` | `(ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x33f34c` | **MULTIEQUAL** | `(unique, 0x100002af, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x33f34c` | **MULTIEQUAL** | `(unique, 0x100002b3, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x33f34c` | **MULTIEQUAL** | `(unique, 0x100002bb, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x33f354` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100002a3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 540 | `0x33f354` | **CBRANCH** | `` | `(ram, 0x33f360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 541 | `0x33f35c` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xb90, 4)` | Direct function call |
| 542 | `0x33f35c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(unique, 0x100002a7, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x33f35c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(unique, 0x100002af, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x33f35c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(unique, 0x100002b3, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x33f35c` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(unique, 0x100002bb, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x33f360` | **CBRANCH** | `` | `(ram, 0x33f36c, 1), (unique, 0x10000145, 1)` | Conditional branch based on boolean condition |
| 547 | `0x33f360` | **MULTIEQUAL** | `(ram, 0x9900f8, 8)` | `(unique, 0x100002a7, 8), (ram, 0x9900f8, 8), (unique, 0x100002a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x33f360` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(unique, 0x100002af, 4), (ram, 0x990108, 4), (unique, 0x100002af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x33f360` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(unique, 0x100002b3, 8), (ram, 0x99a238, 8), (unique, 0x100002b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x33f360` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(unique, 0x100002bb, 8), (ram, 0x99a308, 8), (unique, 0x100002bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x33f368` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xc11, 4)` | Direct function call |
| 552 | `0x33f368` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x33f368` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x33f368` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x33f368` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x33f36c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x33f36c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x33f36c` | **MULTIEQUAL** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (ram, 0x99a308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x33f378` | **CALL** | `` | `(ram, 0x324f70, 8), (unique, 0x100003ad, 8), (const, 0x0, 1)` | Direct function call |
| 560 | `0x33f378` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(unique, 0x100003cd, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x33f378` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x33f378` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x33f378` | **INDIRECT** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x33f378` | **COPY** | `(unique, 0x100003cd, 8)` | `(unique, 0x10000375, 8)` | Direct copy/assignment of a value |
| 565 | `0x33f39c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 566 | `0x33f39c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 567 | `0x33f39c` | **COPY** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |
| 568 | `0x33f39c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 569 | `0x33f39c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 570 | `0x33f39c` | **COPY** | `(ram, 0x99a308, 8)` | `(ram, 0x99a308, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| INT_LEFT | Left bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar9 | (unique, 0x100003b5, 8) | ? | — | 1550 | 3487 | 1937 |
| plVar9 | (unique, 0x100003bd, 8) | ? | — | 1550 | 3488 | 1938 |
| plVar9 | (unique, 0x100003c5, 8) | ? | — | 1550 | 3489 | 1939 |
| toSelect | (unique, 0x100003ad, 8) | ? | — | 555 | 3486 | 2931 |
| RVar11 | (register, 0x4000, 4) | ? | — | 622 | 632 | 10 |
| pRVar10 | (unique, 0x100003e5, 8) | ? | — | 3231 | 3493 | 262 |
| pRVar10 | (unique, 0x100003ed, 8) | ? | — | 3231 | 3494 | 263 |
| pRVar10 | (unique, 0x100003f5, 8) | ? | — | 3231 | 3495 | 264 |
| pRVar10 | (unique, 0x100003fd, 8) | ? | — | 3231 | 3496 | 265 |
| lVar6 | (unique, 0x100002e5, 8) | ? | — | 619 | 3449 | 2830 |
| bVar5 | (unique, 0x10000145, 1) | ? | — | 545 | 3173 | 2628 |
| bVar5 | (unique, 0x10000147, 1) | ? | — | 3173 | 3175 | 2 |
| bVar5 | (unique, 0x10000148, 1) | ? | — | 3173 | 3176 | 3 |
| pRVar8 | (unique, 0x1000037d, 8) | ? | — | 3405 | 3480 | 75 |
| pRVar8 | (unique, 0x10000385, 8) | ? | — | 3408 | 3481 | 73 |
| pRVar8 | (unique, 0x1000038d, 8) | ? | — | 390 | 3482 | 3092 |
| pRVar8 | (unique, 0x10000395, 8) | ? | — | 3422 | 3483 | 61 |
| pRVar8 | (unique, 0x1000039d, 8) | ? | — | 3425 | 3484 | 59 |
| pRVar8 | (unique, 0x100003a5, 8) | ? | — | 514 | 3485 | 2971 |
| pRVar7 | (unique, 0x10000375, 8) | ? | — | 3479 | 3490 | 11 |
| mask | (unique, 0x5a100, 4) | ? | — | 262 | 614 | 352 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 156 | 610 | 454 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 368 | 3527 | 3159 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 492 | 3530 | 3038 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 372 | 803 | 431 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 365 | 803 | 438 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 370 | 803 | 433 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 496 | 798 | 302 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 489 | 798 | 309 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 494 | 798 | 304 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 357 | 3414 | 3057 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 481 | 3431 | 2950 |
| inOut | (register, 0x4000, 8) | ? | — | 61 | 3497 | 3436 |
| in | (register, 0x4008, 8) | ? | — | 3501 | 3506 | 5 |
| nIn | (register, 0x4010, 4) | ? | — | 154 | 2634 | 2480 |
| fVar16 | (register, 0x5020, 4) | ? | — | 137 | 3509 | 3372 |
| fVar15 | (register, 0x5000, 4) | ? | — | 132 | 3508 | 3376 |
| fVar18 | (register, 0x5060, 4) | ? | — | 147 | 3511 | 3364 |
| fVar17 | (register, 0x5040, 4) | ? | — | 142 | 3510 | 3368 |
| pcVar12 | (register, 0x4048, 8) | ? | — | 300 | 3454 | 3154 |
| pcVar12 | (register, 0x4048, 8) | ? | — | 320 | 3461 | 3141 |
| pcVar12 | (register, 0x4048, 8) | ? | — | 424 | 3468 | 3044 |
| pcVar12 | (register, 0x4048, 8) | ? | — | 443 | 3475 | 3032 |
| pcVar12 | (register, 0x4050, 8) | ? | — | 348 | 3526 | 3178 |
| pcVar12 | (register, 0x4050, 8) | ? | — | 472 | 3529 | 3057 |
| toSelect_00 | (register, 0x4000, 8) | ? | — | 83 | 89 | 6 |
| plVar14 | (register, 0x40c8, 8) | ? | — | 47 | 3523 | 3476 |
| plVar13 | (register, 0x4058, 8) | ? | — | 167 | 3517 | 3350 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2635 | 2671 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2635 | 2671 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2636 | 2671 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2636 | 2669 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2637 | 2669 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2637 | 2638 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2638 | 2639 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2639 | 2668 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2640 | 2668 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2640 | 2641 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2641 | 2667 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2642 | 2667 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 291 | 2667 | 2376 |
| local_64 | (unique, 0x100002a3, 4) | ? | — | 605 | 3438 | 2833 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2672 | 2708 | 36 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2672 | 2708 | 36 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2673 | 2708 | 35 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2673 | 2706 | 33 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2674 | 2706 | 32 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2674 | 2675 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2675 | 2676 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2676 | 2705 | 29 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2677 | 2705 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2677 | 2678 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 281 | 2704 | 2423 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2679 | 2704 | 25 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2680 | 2704 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2681 | 2702 | 21 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2682 | 2702 | 20 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2682 | 2701 | 19 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2683 | 2701 | 18 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2683 | 2700 | 17 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2684 | 2700 | 16 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2684 | 2699 | 15 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2685 | 2699 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2685 | 2698 | 13 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2686 | 2698 | 12 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2687 | 2698 | 11 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2687 | 2697 | 10 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2688 | 2697 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2688 | 2695 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2689 | 3438 | 749 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2689 | 3438 | 749 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2680 | 3438 | 758 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inOut | void * | 1 |
| in | void * | 1 |
| nIn | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar11 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar9 | (unique, 0x100003c5, 8) | 0x33f108 | COPY@0x33f108 |
| pRVar10 | (unique, 0x100003fd, 8) | 0x33f0b0 | COPY@0x33f0b0 |
| bVar5 | (unique, 0x10000145, 1) | 0x33f19c | CBRANCH@0x33f360 |
| cVar3 | (unique, 0x71800, 1) | 0x33f248 | INT_NOTEQUAL@0x33f24c |
| cVar3 | (unique, 0x71800, 1) | 0x33f2f8 | INT_NOTEQUAL@0x33f2fc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x33f0b0 | INDIRECT@0x33f0ec, MULTIEQUAL@0x33f0f0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x33f0f0 | INDIRECT@0x33f170, MULTIEQUAL@0x33f19c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x33f19c | INDIRECT@0x33f1a8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x33f1cc | INT_NOTEQUAL@0x33f1d4 |
| local_64 | (unique, 0x100002a3, 4) | 0x33f34c | INT_NOTEQUAL@0x33f354 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x33f0b0 | INDIRECT@0x33f0ec, MULTIEQUAL@0x33f0f0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x33f0f0 | INDIRECT@0x33f170, MULTIEQUAL@0x33f19c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x33f19c | INDIRECT@0x33f1a8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x33f1cc | INDIRECT@0x33f348, INDIRECT@0x33f22c, MULTIEQUAL@0x33f230 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x33f230 | INDIRECT@0x33f25c, MULTIEQUAL@0x33f260 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x33f260 | INDIRECT@0x33f26c, MULTIEQUAL@0x33f270 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x33f270 | INDIRECT@0x33f288, MULTIEQUAL@0x33f28c |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x33f28c | INDIRECT@0x33f290 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x33f2e0 | INDIRECT@0x33f30c, MULTIEQUAL@0x33f310 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x33f310 | INDIRECT@0x33f31c, MULTIEQUAL@0x33f320 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x33f320 | INDIRECT@0x33f338, MULTIEQUAL@0x33f34c |

### SSA Def-Use Graph

Nodes: 92 | Edges: 266

## Decompiler AST

Nodes: 1192 | Edges: 1191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33f03c | — |
| block_1 | BlockNode | B1 | 0x33f08c | — |
| block_2 | BlockNode | B2 | 0x33f0a4 | — |
| block_3 | BlockNode | B3 | 0x33f0b0 | — |
| block_4 | BlockNode | B4 | 0x33f0b4 | — |
| block_5 | BlockNode | B5 | 0x33f0f0 | — |
| block_6 | BlockNode | B6 | 0x33f108 | — |
| block_7 | BlockNode | B7 | 0x33f118 | — |
| block_8 | BlockNode | B8 | 0x33f12c | — |
| block_9 | BlockNode | B9 | 0x33f140 | — |
| block_10 | BlockNode | B10 | 0x33f150 | — |
| block_11 | BlockNode | B11 | 0x33f16c | — |
| block_12 | BlockNode | B12 | 0x33f160 | — |
| block_13 | BlockNode | B13 | 0x33f19c | — |
| block_14 | BlockNode | B14 | 0x33f1bc | — |
| block_15 | BlockNode | B15 | 0x33f1c4 | — |
| block_16 | BlockNode | B16 | 0x33f1cc | — |
| block_17 | BlockNode | B17 | 0x33f1d0 | — |
| block_18 | BlockNode | B18 | 0x33f344 | — |
| block_19 | BlockNode | B19 | 0x33f1d8 | — |
| block_20 | BlockNode | B20 | 0x33f228 | — |
| block_21 | BlockNode | B21 | 0x33f230 | — |
| block_22 | BlockNode | B22 | 0x33f240 | — |
| block_23 | BlockNode | B23 | 0x33f248 | — |
| block_24 | BlockNode | B24 | 0x33f248 | — |
| block_25 | BlockNode | B25 | 0x33f250 | — |
| block_26 | BlockNode | B26 | 0x33f258 | — |
| block_27 | BlockNode | B27 | 0x33f260 | — |
| block_28 | BlockNode | B28 | 0x33f268 | — |
| block_29 | BlockNode | B29 | 0x33f270 | — |
| block_30 | BlockNode | B30 | 0x33f284 | — |
| block_31 | BlockNode | B31 | 0x33f28c | — |
| block_32 | BlockNode | B32 | 0x33f2d8 | — |
| block_33 | BlockNode | B33 | 0x33f2e0 | — |
| block_34 | BlockNode | B34 | 0x33f2f0 | — |
| block_35 | BlockNode | B35 | 0x33f2f8 | — |
| block_36 | BlockNode | B36 | 0x33f2f8 | — |
| block_37 | BlockNode | B37 | 0x33f300 | — |
| block_38 | BlockNode | B38 | 0x33f308 | — |
| block_39 | BlockNode | B39 | 0x33f310 | — |
| block_40 | BlockNode | B40 | 0x33f318 | — |
| block_41 | BlockNode | B41 | 0x33f320 | — |
| block_42 | BlockNode | B42 | 0x33f334 | — |
| block_43 | BlockNode | B43 | 0x33f34c | — |
| block_44 | BlockNode | B44 | 0x33f350 | — |
| block_45 | BlockNode | B45 | 0x33f358 | — |
| block_46 | BlockNode | B46 | 0x33f360 | — |
| block_47 | BlockNode | B47 | 0x33f364 | — |
| block_48 | BlockNode | B48 | 0x33f36c | — |
| stmt_0 | StmtNode | assignment | 0x33f03c | 0 |
| expr_1 | ExprNode | (unique, 0x10000375, 8) (ram, 0x9900f8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33f03c | 1 |
| expr_3 | ExprNode | (unique, 0x100003ad, 8) (ram, 0x99a308, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33f064 | 2 |
| expr_5 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000405, 8), (const, 0x80, 8) | — | — |
| stmt_6 | StmtNode | load | 0x33f064 | 3 |
| expr_7 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33f064 | 4 |
| expr_9 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33f064 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040d, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33f080 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0x9900f8, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x33f088 | 7 |
| expr_15 | ExprNode | None (ram, 0x33f0b0, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x33f088 | 8 |
| expr_17 | ExprNode | (unique, 0x100003e5, 8) (ram, 0x9900f8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33f094 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (ram, 0x990108, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33f09c | 10 |
| expr_21 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000415, 8), (unique, 0x1000014a, 8) | — | — |
| stmt_22 | StmtNode | load | 0x33f09c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33f09c | 12 |
| expr_25 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33f09c | 13 |
| expr_27 | ExprNode | (unique, 0x10000415, 8) (register, 0x40c8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33f09c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000041d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33f0a0 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x33f0a0 | 16 |
| expr_33 | ExprNode | None (ram, 0x33f0ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x33f0a0 | 17 |
| expr_35 | ExprNode | (unique, 0x100003d5, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33f0a0 | 18 |
| expr_37 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003d5, 8) | — | — |
| stmt_38 | StmtNode | call | 0x33f0a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x324f70, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x33f0a8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x59, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33f0a8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x59, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33f0a8 | 22 |
| expr_45 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x59, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33f0a8 | 23 |
| expr_47 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x59, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33f0a8 | 24 |
| expr_49 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33f0a8 | 25 |
| expr_51 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33f0a8 | 26 |
| expr_53 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33f0a8 | 27 |
| expr_55 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x100003dd, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x33f0b0 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000131, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x33f0b0 | 29 |
| expr_59 | ExprNode | None (ram, 0x33f0f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x33f0b0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000131, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x33f0b0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x33f0b0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x33f0b0 | 33 |
| expr_67 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003e5, 8), (unique, 0x100003ed, 8), (un... | — | — |
| stmt_68 | StmtNode | assignment | 0x33f0b0 | 34 |
| expr_69 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x33f0b0 | 35 |
| expr_71 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33f0b0 | 36 |
| expr_73 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33f0b0 | 37 |
| expr_75 | ExprNode | (ram, 0x9900f8, 8) (unique, 0x100003fd, 8) | — | — |
| stmt_76 | StmtNode | load | 0x33f0b4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x10000425, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33f0b4 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x33f0b4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000425, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33f0bc | 41 |
| expr_83 | ExprNode | (unique, 0x10000435, 8) (unique, 0x1000042d, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | load | 0x33f0bc | 42 |
| expr_85 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x33f0bc | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x33f0bc | 44 |
| expr_89 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33f0bc | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000435, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x33f0c0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000445, 8) (unique, 0x1000043d, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | load | 0x33f0c0 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33f0c0 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x33f0c0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000043d, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33f0c0 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000445, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x33f0c4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000455, 8) (unique, 0x1000044d, 8), (const, 0x3, 8) | — | — |
| stmt_104 | StmtNode | load | 0x33f0c4 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x33f0c4 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x33f0c4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000044d, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x33f0c4 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000455, 8) | — | — |
| stmt_112 | StmtNode | call | 0x33f0cc | 56 |
| expr_113 | ExprNode | (unique, 0x1000045d, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33f0cc | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x1000045d, 4) | — | — |
| stmt_116 | StmtNode | call | 0x33f0d0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000461, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x33f0d0 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (unique, 0x10000461, 4) | — | — |
| stmt_120 | StmtNode | call | 0x33f0d4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000465, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x33f0d4 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (unique, 0x10000465, 4) | — | — |
| stmt_124 | StmtNode | call | 0x33f0d8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000469, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33f0d8 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (unique, 0x10000469, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x33f0dc | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b808081, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x33f0e0 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3b808081, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x33f0e4 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3b808081, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x33f0e8 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3b808081, 4) | — | — |
| stmt_136 | StmtNode | call | 0x33f0ec | 68 |
| expr_137 | ExprNode | None (ram, 0x31a540, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_138 | StmtNode | assignment | 0x33f0ec | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x99, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x33f0ec | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x99, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x33f0ec | 71 |
| expr_143 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x99, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x33f0ec | 72 |
| expr_145 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x99, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33f0ec | 73 |
| expr_147 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x99, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33f0ec | 74 |
| expr_149 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x99, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x33f0f0 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x33f0f0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x33f0f0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x33f0f0 | 78 |
| expr_157 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33f0f0 | 79 |
| expr_159 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x33f0f0 | 80 |
| expr_161 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33f0f0 | 81 |
| expr_163 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x33f0f4 | 82 |
| expr_165 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x33f0f8 | 83 |
| expr_167 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x33f0fc | 84 |
| expr_169 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x24300, 4), (const, 0x7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x33f100 | 85 |
| expr_171 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x33f104 | 86 |
| expr_173 | ExprNode | (unique, 0x100003b5, 8) (register, 0x40c8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x33f108 | 87 |
| expr_175 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100003b5, 8), (unique, 0x100003bd, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x33f108 | 88 |
| expr_177 | ExprNode | (register, 0x4058, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_178 | StmtNode | load | 0x33f10c | 89 |
| expr_179 | ExprNode | (unique, 0x1000046d, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x33f10c | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (unique, 0x1000046d, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33f110 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x33f114 | 92 |
| expr_185 | ExprNode | None (ram, 0x33f108, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x33f114 | 93 |
| expr_187 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4058, 8) | — | — |
| stmt_188 | StmtNode | load | 0x33f118 | 94 |
| expr_189 | ExprNode | (unique, 0x100002c5, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33f118 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x33f118 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100002c5, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | load | 0x33f11c | 97 |
| expr_195 | ExprNode | (unique, 0x100002cd, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x33f11c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x33f11c | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100002cd, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x33f120 | 100 |
| expr_201 | ExprNode | (unique, 0x7d00, 4) (unique, 0x24300, 4), (const, 0xe, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x33f120 | 101 |
| expr_203 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4fd00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x33f124 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x33f128 | 103 |
| expr_207 | ExprNode | None (ram, 0x33f168, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x33f130 | 104 |
| expr_209 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x10000475, 8), (const, 0x1c, 8) | — | — |
| stmt_210 | StmtNode | load | 0x33f130 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x33f130 | 106 |
| expr_213 | ExprNode | (unique, 0x10000475, 8) (register, 0x4058, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33f130 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000047d, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x33f134 | 108 |
| expr_217 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x10000485, 8), (const, 0x1c, 8) | — | — |
| stmt_218 | StmtNode | load | 0x33f134 | 109 |
| expr_219 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x33f134 | 110 |
| expr_221 | ExprNode | (unique, 0x10000485, 8) (register, 0x40c8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x33f134 | 111 |
| expr_223 | ExprNode | (register, 0x40e0, 8) (unique, 0x1000048d, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x33f138 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x33f13c | 113 |
| expr_227 | ExprNode | None (ram, 0x33f16c, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x33f140 | 114 |
| expr_229 | ExprNode | (unique, 0x100002d5, 8) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x33f140 | 115 |
| expr_231 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x33f140 | 116 |
| expr_233 | ExprNode | (unique, 0x4a500, 2) (unique, 0x100002d5, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | load | 0x33f144 | 117 |
| expr_235 | ExprNode | (unique, 0x100002dd, 8) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x33f144 | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c8, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x33f144 | 119 |
| expr_239 | ExprNode | (unique, 0x4a500, 2) (unique, 0x100002dd, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x33f148 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_242 | StmtNode | branch | 0x33f14c | 121 |
| expr_243 | ExprNode | None (ram, 0x33f16c, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x33f150 | 122 |
| expr_245 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x10000495, 8), (const, 0x2a, 8) | — | — |
| stmt_246 | StmtNode | load | 0x33f150 | 123 |
| expr_247 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x33f150 | 124 |
| expr_249 | ExprNode | (unique, 0x10000495, 8) (register, 0x4058, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x33f150 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000049d, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x33f154 | 126 |
| expr_253 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x100004a5, 8), (const, 0x2a, 8) | — | — |
| stmt_254 | StmtNode | load | 0x33f154 | 127 |
| expr_255 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x33f154 | 128 |
| expr_257 | ExprNode | (unique, 0x100004a5, 8) (register, 0x40c8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x33f154 | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004ad, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x33f158 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_262 | StmtNode | branch | 0x33f15c | 131 |
| expr_263 | ExprNode | None (ram, 0x33f16c, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x33f160 | 132 |
| expr_265 | ExprNode | (unique, 0x10000148, 1) (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x33f164 | 133 |
| expr_267 | ExprNode | None (ram, 0x33f19c, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x33f16c | 134 |
| expr_269 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x100004b5, 8), (const, 0x1c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x33f16c | 135 |
| expr_271 | ExprNode | (unique, 0x100004b5, 8) (register, 0x40c8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x33f16c | 136 |
| expr_273 | ExprNode | (register, 0x40e0, 8) (unique, 0x100004bd, 8) | — | — |
| stmt_274 | StmtNode | call | 0x33f170 | 137 |
| expr_275 | ExprNode | None (ram, 0x331560, 8), (const, 0xc11, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x33f170 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x269, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x33f170 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x269, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x33f170 | 140 |
| expr_281 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x269, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x33f170 | 141 |
| expr_283 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x269, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x33f170 | 142 |
| expr_285 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x269, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x33f170 | 143 |
| expr_287 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x269, 4) | — | — |
| stmt_288 | StmtNode | load | 0x33f174 | 144 |
| expr_289 | ExprNode | (unique, 0x100002e5, 8) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x33f174 | 145 |
| expr_291 | ExprNode | (register, 0x40a0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x33f174 | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c8, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x33f174 | 147 |
| expr_295 | ExprNode | (unique, 0x4bb00, 2) (unique, 0x100002e5, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x33f178 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (ram, 0x3207e0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x33f178 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x26e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x33f178 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x26e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x33f178 | 151 |
| expr_303 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x26e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x33f178 | 152 |
| expr_305 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x26e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x33f178 | 153 |
| expr_307 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x26e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x33f178 | 154 |
| expr_309 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x26e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x33f17c | 155 |
| expr_311 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x100004c5, 8), (const, 0x2a, 8) | — | — |
| stmt_312 | StmtNode | load | 0x33f17c | 156 |
| expr_313 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x33f17c | 157 |
| expr_315 | ExprNode | (unique, 0x100004c5, 8) (register, 0x40c8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x33f17c | 158 |
| expr_317 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004cd, 8) | — | — |
| stmt_318 | StmtNode | load | 0x33f180 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x33f184 | 160 |
| expr_321 | ExprNode | (unique, 0x100002ed, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x33f184 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x33f184 | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100002ed, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x33f188 | 163 |
| expr_327 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x33f188 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x33f18c | 165 |
| expr_331 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_332 | StmtNode | call | 0x33f194 | 166 |
| expr_333 | ExprNode | None (ram, 0x323ce0, 8), (register, 0x40a0, 4), (unique, 0x79a00, 4), (unique... | — | — |
| stmt_334 | StmtNode | assignment | 0x33f194 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x27e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x33f194 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x27e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x33f194 | 169 |
| expr_339 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x27e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x33f194 | 170 |
| expr_341 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x27e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x33f194 | 171 |
| expr_343 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x27e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x33f194 | 172 |
| expr_345 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x27e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x33f198 | 173 |
| expr_347 | ExprNode | (unique, 0x10000147, 1) (const, 0x1, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x33f19c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x33f19c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x33f19c | 176 |
| expr_353 | ExprNode | (unique, 0x10000145, 1) (unique, 0x10000148, 1), (unique, 0x10000147, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x33f19c | 177 |
| expr_355 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x33f19c | 178 |
| expr_357 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x33f19c | 179 |
| expr_359 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x33f19c | 180 |
| expr_361 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x33f1a0 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x33f1a4 | 182 |
| expr_365 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_366 | StmtNode | call | 0x33f1a8 | 183 |
| expr_367 | ExprNode | None (ram, 0x3302e0, 8), (const, 0x15, 4), (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x33f1a8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x109, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x33f1a8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x109, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x33f1a8 | 186 |
| expr_373 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x109, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x33f1a8 | 187 |
| expr_375 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x109, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x33f1a8 | 188 |
| expr_377 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x109, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x33f1a8 | 189 |
| expr_379 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x109, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x33f1b0 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_382 | StmtNode | call | 0x33f1b4 | 191 |
| expr_383 | ExprNode | None (ram, 0x3302e0, 8), (const, 0x8, 4), (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x33f1b4 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x113, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x33f1b4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x113, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x33f1b4 | 194 |
| expr_389 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x113, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x33f1b4 | 195 |
| expr_391 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x113, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x33f1b4 | 196 |
| expr_393 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x113, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x33f1b4 | 197 |
| expr_395 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x113, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x33f1b8 | 198 |
| expr_397 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x33f1b8 | 199 |
| expr_399 | ExprNode | None (ram, 0x33f1cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x33f1c0 | 200 |
| expr_401 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x33f1c0 | 201 |
| expr_403 | ExprNode | None (ram, 0x33f1cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_404 | StmtNode | call | 0x33f1c8 | 202 |
| expr_405 | ExprNode | None (ram, 0x3286d0, 8), (const, 0xb90, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x33f1c8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x11d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x33f1c8 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x11d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x33f1c8 | 205 |
| expr_411 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x11d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x33f1c8 | 206 |
| expr_413 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x11d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x33f1c8 | 207 |
| expr_415 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x11d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x33f1c8 | 208 |
| expr_417 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (const, 0x11d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x33f1cc | 209 |
| expr_419 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x33f1cc | 210 |
| expr_421 | ExprNode | None (ram, 0x33f344, 1), (unique, 0x31500, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x33f1cc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x33f1cc | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x33f1cc | 213 |
| expr_427 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x33f1cc | 214 |
| expr_429 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x33f1cc | 215 |
| expr_431 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x33f1cc | 216 |
| expr_433 | ExprNode | (ram, 0x99a308, 8) (ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x33f1cc | 217 |
| expr_435 | ExprNode | (unique, 0x1000037d, 8) (ram, 0x99a238, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x33f1d4 | 218 |
| expr_437 | ExprNode | (unique, 0x31300, 1) (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x33f1d4 | 219 |
| expr_439 | ExprNode | None (ram, 0x33f344, 1), (unique, 0x31300, 1) | — | — |
| stmt_440 | StmtNode | load | 0x33f1e8 | 220 |
| expr_441 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x33f1e8 | 221 |
| expr_443 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_444 | StmtNode | store | 0x33f1ec | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x33f1ec | 223 |
| expr_447 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x12e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x33f1ec | 224 |
| expr_449 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x12e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33f03c | (unique, 0x10000375, 8) = copy((ram, 0x9900f8, 8)) | (unique, 0x10000375, 8) | (ram, 0x9900f8, 8) | inferred |
| 1 | 0x33f03c | (unique, 0x100003ad, 8) = copy((ram, 0x99a308, 8)) | (unique, 0x100003ad, 8) | (ram, 0x99a308, 8) | inferred |
| 2 | 0x33f064 | (unique, 0x1000040d, 8) = (unique, 0x10000405, 8) + (const, 0x80, 8) | (unique, 0x1000040d, 8) | (unique, 0x10000405, 8), (const, 0x80, 8) | exact |
| 3 | 0x33f064 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x33f064 | (unique, 0x10000405, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x33f064 | (unique, 0xc200, 8) = cast((unique, 0x1000040d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040d, 8) | inferred |
| 6 | 0x33f080 | (register, 0x108, 1) = int_notequal((ram, 0x9900f8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9900f8, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x33f088 | if ((register, 0x108, 1)) goto (ram, 0x33f0b0, 1) |  | (ram, 0x33f0b0, 1), (register, 0x108, 1) | inferred |
| 8 | 0x33f088 | (unique, 0x100003e5, 8) = copy((ram, 0x9900f8, 8)) | (unique, 0x100003e5, 8) | (ram, 0x9900f8, 8) | inferred |
| 9 | 0x33f094 | (register, 0x4040, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4040, 8) | (ram, 0x990108, 4) | inferred |
| 10 | 0x33f09c | (unique, 0x1000041d, 8) = (unique, 0x10000415, 8) + (unique, 0x1000014a, 8) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (unique, 0x1000014a, 8) | exact |
| 11 | 0x33f09c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x33f09c | (unique, 0x1000014a, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000014a, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 13 | 0x33f09c | (unique, 0x10000415, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000415, 8) | (register, 0x40c8, 8) | inferred |
| 14 | 0x33f09c | (unique, 0xc200, 8) = cast((unique, 0x1000041d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041d, 8) | inferred |
| 15 | 0x33f0a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x33f0a0 | if ((unique, 0x31600, 1)) goto (ram, 0x33f0ac, 1) |  | (ram, 0x33f0ac, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x33f0a0 | (unique, 0x100003d5, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x33f0a0 | (unique, 0x100003ed, 8) = copy((unique, 0x100003d5, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003d5, 8) | inferred |
| 19 | 0x33f0a8 | (ram, 0x324f70, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x324f70, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 20 | 0x33f0a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x59, 4) | inferred |
| 21 | 0x33f0a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x59, 4) | inferred |
| 22 | 0x33f0a8 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x59, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x59, 4) | inferred |
| 23 | 0x33f0a8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x59, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x59, 4) | inferred |
| 24 | 0x33f0a8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x59, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x59, 4) | inferred |
| 25 | 0x33f0a8 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x59, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x59, 4) | inferred |
| 26 | 0x33f0a8 | (unique, 0x100003dd, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x33f0a8 | (unique, 0x100003f5, 8) = copy((unique, 0x100003dd, 8)) | (unique, 0x100003f5, 8) | (unique, 0x100003dd, 8) | inferred |
| 28 | 0x33f0b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000131, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000131, 4), (const, 0x0, 4) | inferred |
| 29 | 0x33f0b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x33f0f0, 1) |  | (ram, 0x33f0f0, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x33f0b0 | (unique, 0x10000131, 4) = int_and((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x10000131, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 31 | 0x33f0b0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 32 | 0x33f0b0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 33 | 0x33f0b0 | (unique, 0x100003fd, 8) = phi((unique, 0x100003e5, 8), (unique, 0x100003ed, 8), (unique, 0x100003f5, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003e5, 8), (unique, 0x100003ed, 8), (unique, 0x100003... | inferred |
| 34 | 0x33f0b0 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 35 | 0x33f0b0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 36 | 0x33f0b0 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 37 | 0x33f0b0 | (ram, 0x9900f8, 8) = copy((unique, 0x100003fd, 8)) | (ram, 0x9900f8, 8) | (unique, 0x100003fd, 8) | inferred |
| 38 | 0x33f0b4 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x10000425, 8) | exact |
| 39 | 0x33f0b4 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 40 | 0x33f0b4 | (unique, 0x10000425, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000425, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x33f0bc | (unique, 0x10000435, 8) = (unique, 0x1000042d, 8) + (const, 0x1, 8) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (const, 0x1, 8) | exact |
| 42 | 0x33f0bc | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x33f0bc | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 44 | 0x33f0bc | (unique, 0x1000042d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000042d, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x33f0bc | (unique, 0xbc00, 8) = cast((unique, 0x10000435, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000435, 8) | inferred |
| 46 | 0x33f0c0 | (unique, 0x10000445, 8) = (unique, 0x1000043d, 8) + (const, 0x2, 8) | (unique, 0x10000445, 8) | (unique, 0x1000043d, 8), (const, 0x2, 8) | exact |
| 47 | 0x33f0c0 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x33f0c0 | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 49 | 0x33f0c0 | (unique, 0x1000043d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000043d, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x33f0c0 | (unique, 0xbc00, 8) = cast((unique, 0x10000445, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000445, 8) | inferred |
| 51 | 0x33f0c4 | (unique, 0x10000455, 8) = (unique, 0x1000044d, 8) + (const, 0x3, 8) | (unique, 0x10000455, 8) | (unique, 0x1000044d, 8), (const, 0x3, 8) | exact |
| 52 | 0x33f0c4 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x33f0c4 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 54 | 0x33f0c4 | (unique, 0x1000044d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000044d, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x33f0c4 | (unique, 0xbc00, 8) = cast((unique, 0x10000455, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000455, 8) | inferred |
| 56 | 0x33f0cc | (unique, 0x1000045d, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000045d, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x33f0cc | (register, 0x5000, 4) = cast((unique, 0x1000045d, 4)) | (register, 0x5000, 4) | (unique, 0x1000045d, 4) | inferred |
| 58 | 0x33f0d0 | (unique, 0x10000461, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000461, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x33f0d0 | (register, 0x5020, 4) = cast((unique, 0x10000461, 4)) | (register, 0x5020, 4) | (unique, 0x10000461, 4) | inferred |
| 60 | 0x33f0d4 | (unique, 0x10000465, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x10000465, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x33f0d4 | (register, 0x5040, 4) = cast((unique, 0x10000465, 4)) | (register, 0x5040, 4) | (unique, 0x10000465, 4) | inferred |
| 62 | 0x33f0d8 | (unique, 0x10000469, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000469, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x33f0d8 | (register, 0x5060, 4) = cast((unique, 0x10000469, 4)) | (register, 0x5060, 4) | (unique, 0x10000469, 4) | inferred |
| 64 | 0x33f0dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b808081, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b808081, 4) | inferred |
| 65 | 0x33f0e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3b808081, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3b808081, 4) | inferred |
| 66 | 0x33f0e4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3b808081, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3b808081, 4) | inferred |
| 67 | 0x33f0e8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3b808081, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3b808081, 4) | inferred |
| 68 | 0x33f0ec | (ram, 0x31a540, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x31a540, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 69 | 0x33f0ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x99, 4) | inferred |
| 70 | 0x33f0ec | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x99, 4) | inferred |
| 71 | 0x33f0ec | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x99, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x99, 4) | inferred |
| 72 | 0x33f0ec | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x99, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x99, 4) | inferred |
| 73 | 0x33f0ec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x99, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x99, 4) | inferred |
| 74 | 0x33f0ec | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x99, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x99, 4) | inferred |
| 75 | 0x33f0f0 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 76 | 0x33f0f0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 77 | 0x33f0f0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 78 | 0x33f0f0 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 79 | 0x33f0f0 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 80 | 0x33f0f0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 81 | 0x33f0f0 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 82 | 0x33f0f4 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x4, 4) | inferred |
| 83 | 0x33f0f8 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 84 | 0x33f0fc | (unique, 0x4fd00, 4) = int_left((unique, 0x24300, 4), (const, 0x7, 4)) | (unique, 0x4fd00, 4) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 85 | 0x33f100 | (unique, 0x4fd00, 4) = int_left((unique, 0x24300, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 86 | 0x33f104 | (unique, 0x100003b5, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100003b5, 8) | (register, 0x40c8, 8) | inferred |
| 87 | 0x33f108 | (unique, 0x100003c5, 8) = phi((unique, 0x100003b5, 8), (unique, 0x100003bd, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100003b5, 8), (unique, 0x100003bd, 8) | inferred |
| 88 | 0x33f108 | (register, 0x4058, 8) = copy((unique, 0x100003c5, 8)) | (register, 0x4058, 8) | (unique, 0x100003c5, 8) | inferred |
| 89 | 0x33f10c | (unique, 0x1000046d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000046d, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 90 | 0x33f10c | (register, 0x4058, 8) = cast((unique, 0x1000046d, 8)) | (register, 0x4058, 8) | (unique, 0x1000046d, 8) | inferred |
| 91 | 0x33f110 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 92 | 0x33f114 | if ((register, 0x108, 1)) goto (ram, 0x33f108, 1) |  | (ram, 0x33f108, 1), (register, 0x108, 1) | inferred |
| 93 | 0x33f114 | (unique, 0x100003bd, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003bd, 8) | (register, 0x4058, 8) | inferred |
| 94 | 0x33f118 | (unique, 0x100002c5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002c5, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x33f118 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 96 | 0x33f118 | (unique, 0x48f00, 4) = subpiece((unique, 0x100002c5, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100002c5, 8), (const, 0x0, 4) | inferred |
| 97 | 0x33f11c | (unique, 0x100002cd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002cd, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x33f11c | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 99 | 0x33f11c | (unique, 0x48f00, 4) = subpiece((unique, 0x100002cd, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100002cd, 8), (const, 0x0, 4) | inferred |
| 100 | 0x33f120 | (unique, 0x7d00, 4) = int_left((unique, 0x24300, 4), (const, 0xe, 4)) | (unique, 0x7d00, 4) | (unique, 0x24300, 4), (const, 0xe, 4) | inferred |
| 101 | 0x33f120 | (unique, 0x5a100, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x4fd00, 4), (unique, 0x7d00, 4) | inferred |
| 102 | 0x33f124 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 103 | 0x33f128 | if ((register, 0x108, 1)) goto (ram, 0x33f168, 1) |  | (ram, 0x33f168, 1), (register, 0x108, 1) | inferred |
| 104 | 0x33f130 | (unique, 0x1000047d, 8) = (unique, 0x10000475, 8) + (const, 0x1c, 8) | (unique, 0x1000047d, 8) | (unique, 0x10000475, 8), (const, 0x1c, 8) | exact |
| 105 | 0x33f130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x33f130 | (unique, 0x10000475, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000475, 8) | (register, 0x4058, 8) | inferred |
| 107 | 0x33f130 | (unique, 0xc000, 8) = cast((unique, 0x1000047d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047d, 8) | inferred |
| 108 | 0x33f134 | (unique, 0x1000048d, 8) = (unique, 0x10000485, 8) + (const, 0x1c, 8) | (unique, 0x1000048d, 8) | (unique, 0x10000485, 8), (const, 0x1c, 8) | exact |
| 109 | 0x33f134 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 110 | 0x33f134 | (unique, 0x10000485, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000485, 8) | (register, 0x40c8, 8) | inferred |
| 111 | 0x33f134 | (register, 0x40e0, 8) = cast((unique, 0x1000048d, 8)) | (register, 0x40e0, 8) | (unique, 0x1000048d, 8) | inferred |
| 112 | 0x33f138 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 113 | 0x33f13c | if ((register, 0x108, 1)) goto (ram, 0x33f16c, 1) |  | (ram, 0x33f16c, 1), (register, 0x108, 1) | inferred |
| 114 | 0x33f140 | (unique, 0x100002d5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002d5, 8) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 115 | 0x33f140 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 116 | 0x33f140 | (unique, 0x4a500, 2) = subpiece((unique, 0x100002d5, 8), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x100002d5, 8), (const, 0x0, 4) | inferred |
| 117 | 0x33f144 | (unique, 0x100002dd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002dd, 8) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 118 | 0x33f144 | (unique, 0xbe00, 8) = ptradd((register, 0x40c8, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 119 | 0x33f144 | (unique, 0x4a500, 2) = subpiece((unique, 0x100002dd, 8), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x100002dd, 8), (const, 0x0, 4) | inferred |
| 120 | 0x33f148 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 121 | 0x33f14c | if ((register, 0x108, 1)) goto (ram, 0x33f16c, 1) |  | (ram, 0x33f16c, 1), (register, 0x108, 1) | inferred |
| 122 | 0x33f150 | (unique, 0x1000049d, 8) = (unique, 0x10000495, 8) + (const, 0x2a, 8) | (unique, 0x1000049d, 8) | (unique, 0x10000495, 8), (const, 0x2a, 8) | exact |
| 123 | 0x33f150 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 124 | 0x33f150 | (unique, 0x10000495, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000495, 8) | (register, 0x4058, 8) | inferred |
| 125 | 0x33f150 | (unique, 0xbe00, 8) = cast((unique, 0x1000049d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000049d, 8) | inferred |
| 126 | 0x33f154 | (unique, 0x100004ad, 8) = (unique, 0x100004a5, 8) + (const, 0x2a, 8) | (unique, 0x100004ad, 8) | (unique, 0x100004a5, 8), (const, 0x2a, 8) | exact |
| 127 | 0x33f154 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 128 | 0x33f154 | (unique, 0x100004a5, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100004a5, 8) | (register, 0x40c8, 8) | inferred |
| 129 | 0x33f154 | (unique, 0xbe00, 8) = cast((unique, 0x100004ad, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004ad, 8) | inferred |
| 130 | 0x33f158 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 131 | 0x33f15c | if ((register, 0x108, 1)) goto (ram, 0x33f16c, 1) |  | (ram, 0x33f16c, 1), (register, 0x108, 1) | inferred |
| 132 | 0x33f160 | (unique, 0x10000148, 1) = copy((const, 0x0, 1)) | (unique, 0x10000148, 1) | (const, 0x0, 1) | inferred |
| 133 | 0x33f164 | branch((ram, 0x33f19c, 1)) |  | (ram, 0x33f19c, 1) | inferred |
| 134 | 0x33f16c | (unique, 0x100004bd, 8) = (unique, 0x100004b5, 8) + (const, 0x1c, 8) | (unique, 0x100004bd, 8) | (unique, 0x100004b5, 8), (const, 0x1c, 8) | exact |
| 135 | 0x33f16c | (unique, 0x100004b5, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100004b5, 8) | (register, 0x40c8, 8) | inferred |
| 136 | 0x33f16c | (register, 0x40e0, 8) = cast((unique, 0x100004bd, 8)) | (register, 0x40e0, 8) | (unique, 0x100004bd, 8) | inferred |
| 137 | 0x33f170 | (ram, 0x331560, 8)((const, 0xc11, 4)) |  | (ram, 0x331560, 8), (const, 0xc11, 4) | inferred |
| 138 | 0x33f170 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x269, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x269, 4) | inferred |
| 139 | 0x33f170 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x269, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x269, 4) | inferred |
| 140 | 0x33f170 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x269, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x269, 4) | inferred |
| 141 | 0x33f170 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x269, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x269, 4) | inferred |
| 142 | 0x33f170 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x269, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x269, 4) | inferred |
| 143 | 0x33f170 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x269, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x269, 4) | inferred |
| 144 | 0x33f174 | (unique, 0x100002e5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002e5, 8) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 145 | 0x33f174 | (register, 0x40a0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a0, 4) | (unique, 0x4bb00, 2) | inferred |
| 146 | 0x33f174 | (unique, 0xbe00, 8) = ptradd((register, 0x40c8, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x40c8, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 147 | 0x33f174 | (unique, 0x4bb00, 2) = subpiece((unique, 0x100002e5, 8), (const, 0x0, 4)) | (unique, 0x4bb00, 2) | (unique, 0x100002e5, 8), (const, 0x0, 4) | inferred |
| 148 | 0x33f178 | (register, 0x4000, 4) = (ram, 0x3207e0, 8)() | (register, 0x4000, 4) | (ram, 0x3207e0, 8) | inferred |
| 149 | 0x33f178 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x26e, 4) | inferred |
| 150 | 0x33f178 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x26e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x26e, 4) | inferred |
| 151 | 0x33f178 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x26e, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x26e, 4) | inferred |
| 152 | 0x33f178 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x26e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x26e, 4) | inferred |
| 153 | 0x33f178 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x26e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x26e, 4) | inferred |
| 154 | 0x33f178 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x26e, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x26e, 4) | inferred |
| 155 | 0x33f17c | (unique, 0x100004cd, 8) = (unique, 0x100004c5, 8) + (const, 0x2a, 8) | (unique, 0x100004cd, 8) | (unique, 0x100004c5, 8), (const, 0x2a, 8) | exact |
| 156 | 0x33f17c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 157 | 0x33f17c | (unique, 0x100004c5, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100004c5, 8) | (register, 0x40c8, 8) | inferred |
| 158 | 0x33f17c | (unique, 0xbe00, 8) = cast((unique, 0x100004cd, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004cd, 8) | inferred |
| 159 | 0x33f180 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 160 | 0x33f184 | (unique, 0x100002ed, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002ed, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x33f184 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 162 | 0x33f184 | (unique, 0x48f00, 4) = subpiece((unique, 0x100002ed, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100002ed, 8), (const, 0x0, 4) | inferred |
| 163 | 0x33f188 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4040, 4) | exact |
| 164 | 0x33f188 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 165 | 0x33f18c | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 166 | 0x33f194 | (ram, 0x323ce0, 8)((register, 0x40a0, 4), (unique, 0x79a00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x323ce0, 8), (register, 0x40a0, 4), (unique, 0x79a00, 4), (u... | inferred |
| 167 | 0x33f194 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x27e, 4) | inferred |
| 168 | 0x33f194 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x27e, 4) | inferred |
| 169 | 0x33f194 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x27e, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x27e, 4) | inferred |
| 170 | 0x33f194 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x27e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x27e, 4) | inferred |
| 171 | 0x33f194 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x27e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x27e, 4) | inferred |
| 172 | 0x33f194 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x27e, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x27e, 4) | inferred |
| 173 | 0x33f198 | (unique, 0x10000147, 1) = copy((const, 0x1, 1)) | (unique, 0x10000147, 1) | (const, 0x1, 1) | inferred |
| 174 | 0x33f19c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 175 | 0x33f19c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 176 | 0x33f19c | (unique, 0x10000145, 1) = phi((unique, 0x10000148, 1), (unique, 0x10000147, 1)) | (unique, 0x10000145, 1) | (unique, 0x10000148, 1), (unique, 0x10000147, 1) | inferred |
| 177 | 0x33f19c | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 178 | 0x33f19c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 179 | 0x33f19c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 180 | 0x33f19c | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 181 | 0x33f1a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 182 | 0x33f1a4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x4fd00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x4fd00, 4) | inferred |
| 183 | 0x33f1a8 | (ram, 0x3302e0, 8)((const, 0x15, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302e0, 8), (const, 0x15, 4), (unique, 0x23700, 8) | inferred |
| 184 | 0x33f1a8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x109, 4) | inferred |
| 185 | 0x33f1a8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x109, 4) | inferred |
| 186 | 0x33f1a8 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x109, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x109, 4) | inferred |
| 187 | 0x33f1a8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x109, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x109, 4) | inferred |
| 188 | 0x33f1a8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x109, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x109, 4) | inferred |
| 189 | 0x33f1a8 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x109, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x109, 4) | inferred |
| 190 | 0x33f1b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 191 | 0x33f1b4 | (ram, 0x3302e0, 8)((const, 0x8, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302e0, 8), (const, 0x8, 4), (unique, 0x23700, 8) | inferred |
| 192 | 0x33f1b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x113, 4) | inferred |
| 193 | 0x33f1b4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x113, 4) | inferred |
| 194 | 0x33f1b4 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x113, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x113, 4) | inferred |
| 195 | 0x33f1b4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x113, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x113, 4) | inferred |
| 196 | 0x33f1b4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x113, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x113, 4) | inferred |
| 197 | 0x33f1b4 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x113, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x113, 4) | inferred |
| 198 | 0x33f1b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 199 | 0x33f1b8 | if ((unique, 0x31500, 1)) goto (ram, 0x33f1cc, 1) |  | (ram, 0x33f1cc, 1), (unique, 0x31500, 1) | inferred |
| 200 | 0x33f1c0 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff9c, 4), (const, 0x0, 4) | inferred |
| 201 | 0x33f1c0 | if ((unique, 0x31500, 1)) goto (ram, 0x33f1cc, 1) |  | (ram, 0x33f1cc, 1), (unique, 0x31500, 1) | inferred |
| 202 | 0x33f1c8 | (ram, 0x3286d0, 8)((const, 0xb90, 4)) |  | (ram, 0x3286d0, 8), (const, 0xb90, 4) | inferred |
| 203 | 0x33f1c8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x11d, 4) | inferred |
| 204 | 0x33f1c8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x11d, 4) | inferred |
| 205 | 0x33f1c8 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x11d, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x11d, 4) | inferred |
| 206 | 0x33f1c8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x11d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x11d, 4) | inferred |
| 207 | 0x33f1c8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11d, 4) | inferred |
| 208 | 0x33f1c8 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x11d, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x11d, 4) | inferred |
| 209 | 0x33f1cc | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 210 | 0x33f1cc | if ((unique, 0x31500, 1)) goto (ram, 0x33f344, 1) |  | (ram, 0x33f344, 1), (unique, 0x31500, 1) | inferred |
| 211 | 0x33f1cc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 212 | 0x33f1cc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 213 | 0x33f1cc | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 214 | 0x33f1cc | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 215 | 0x33f1cc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 216 | 0x33f1cc | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 217 | 0x33f1cc | (unique, 0x1000037d, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000037d, 8) | (ram, 0x99a238, 8) | inferred |
| 218 | 0x33f1d4 | (unique, 0x31300, 1) = int_notequal((stack, 0xffffffffffffff98, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | inferred |
| 219 | 0x33f1d4 | if ((unique, 0x31300, 1)) goto (ram, 0x33f344, 1) |  | (ram, 0x33f344, 1), (unique, 0x31300, 1) | inferred |
| 220 | 0x33f1e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x33f1e8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 222 | 0x33f1ec | *((unique, 0xc000, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | exact |
| 223 | 0x33f1ec | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x12e, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x12e, 4) | inferred |
| 224 | 0x33f1ec | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x12e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x12e, 4) | inferred |
| 225 | 0x33f1ec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12e, 4) | inferred |
| 226 | 0x33f1ec | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x12e, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x12e, 4) | inferred |
| 227 | 0x33f1ec | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 228 | 0x33f1f0 | *((unique, 0x100002f5, 8)) = (const, 0x21, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f5, 8), (const, 0x21, 1) | exact |
| 229 | 0x33f1f0 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x130, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x130, 4) | inferred |
| 230 | 0x33f1f0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x130, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x130, 4) | inferred |
| 231 | 0x33f1f0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x130, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x130, 4) | inferred |
| 232 | 0x33f1f0 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x130, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x130, 4) | inferred |
| 233 | 0x33f1f0 | (unique, 0x100002f5, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100002f5, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 234 | 0x33f1f0 | (unique, 0x100002fd, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100002fd, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 235 | 0x33f1f0 | (unique, 0x10000305, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000305, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 236 | 0x33f1f0 | (unique, 0x1000030d, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000030d, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 237 | 0x33f1f0 | *((unique, 0x100002fd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002fd, 8), (const, 0x0, 1) | exact |
| 238 | 0x33f1f0 | *((unique, 0x10000305, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000305, 8), (const, 0x0, 1) | exact |
| 239 | 0x33f1f0 | *((unique, 0x1000030d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030d, 8), (const, 0x0, 1) | exact |
| 240 | 0x33f1f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x33f1f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037d, 8), (const, 0x420, 8) | inferred |
| 242 | 0x33f1fc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 243 | 0x33f200 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 244 | 0x33f200 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x13c, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x13c, 4) | inferred |
| 245 | 0x33f200 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x13c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x13c, 4) | inferred |
| 246 | 0x33f200 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x13c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x13c, 4) | inferred |
| 247 | 0x33f200 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x13c, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x13c, 4) | inferred |
| 248 | 0x33f200 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037d, 8), (const, 0x420, 8) | inferred |
| 249 | 0x33f200 | (unique, 0x10000385, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000385, 8) | (ram, 0x99a238, 8) | inferred |
| 250 | 0x33f208 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x33f208 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 252 | 0x33f20c | *((unique, 0x10000315, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000315, 8), (const, 0x1, 1) | exact |
| 253 | 0x33f20c | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x142, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x142, 4) | inferred |
| 254 | 0x33f20c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x142, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x142, 4) | inferred |
| 255 | 0x33f20c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x142, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x142, 4) | inferred |
| 256 | 0x33f20c | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x142, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x142, 4) | inferred |
| 257 | 0x33f20c | (unique, 0x10000315, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000315, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 258 | 0x33f20c | (unique, 0x1000031d, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000031d, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 259 | 0x33f20c | (unique, 0x10000325, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000325, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 260 | 0x33f20c | (unique, 0x1000032d, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000032d, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 261 | 0x33f20c | *((unique, 0x1000031d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0x0, 1) | exact |
| 262 | 0x33f20c | *((unique, 0x10000325, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000325, 8), (const, 0x0, 1) | exact |
| 263 | 0x33f20c | *((unique, 0x1000032d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000032d, 8), (const, 0x0, 1) | exact |
| 264 | 0x33f210 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x33f210 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000385, 8), (const, 0x420, 8) | inferred |
| 266 | 0x33f214 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 267 | 0x33f218 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 268 | 0x33f218 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x14d, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x14d, 4) | inferred |
| 269 | 0x33f218 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x14d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x14d, 4) | inferred |
| 270 | 0x33f218 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x14d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x14d, 4) | inferred |
| 271 | 0x33f218 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x14d, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x14d, 4) | inferred |
| 272 | 0x33f218 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000385, 8), (const, 0x420, 8) | inferred |
| 273 | 0x33f218 | (unique, 0x1000038d, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000038d, 8) | (ram, 0x99a238, 8) | inferred |
| 274 | 0x33f220 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 275 | 0x33f220 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 276 | 0x33f224 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 277 | 0x33f224 | if ((unique, 0x31500, 1)) goto (ram, 0x33f230, 1) |  | (ram, 0x33f230, 1), (unique, 0x31500, 1) | inferred |
| 278 | 0x33f228 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x33f228 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 280 | 0x33f22c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 281 | 0x33f22c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x158, 4) | inferred |
| 282 | 0x33f22c | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x158, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x158, 4) | inferred |
| 283 | 0x33f22c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x158, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x158, 4) | inferred |
| 284 | 0x33f22c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x158, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x158, 4) | inferred |
| 285 | 0x33f22c | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x158, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x158, 4) | inferred |
| 286 | 0x33f230 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x33f230 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 288 | 0x33f230 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 289 | 0x33f230 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 290 | 0x33f230 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 291 | 0x33f230 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 292 | 0x33f230 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038d, 8), (const, 0x420, 8) | inferred |
| 293 | 0x33f234 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x33f234 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038d, 8), (const, 0x418, 8) | inferred |
| 295 | 0x33f238 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000038d, 8), (const, 0x418, 8) | inferred |
| 296 | 0x33f23c | (register, 0x4048, 8) = (unique, 0x100004d5, 8) - (unique, 0x100004dd, 8) | (register, 0x4048, 8) | (unique, 0x100004d5, 8), (unique, 0x100004dd, 8) | exact |
| 297 | 0x33f23c | (unique, 0x100004d5, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004d5, 8) | (register, 0x4048, 8) | inferred |
| 298 | 0x33f23c | (unique, 0x100004dd, 8) = cast((register, 0x4050, 8)) | (unique, 0x100004dd, 8) | (register, 0x4050, 8) | inferred |
| 299 | 0x33f240 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 300 | 0x33f240 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 301 | 0x33f240 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 302 | 0x33f240 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 303 | 0x33f240 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 304 | 0x33f244 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 305 | 0x33f248 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 306 | 0x33f248 | (unique, 0x100004e5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004e5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 307 | 0x33f248 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 308 | 0x33f248 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 309 | 0x33f248 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 310 | 0x33f248 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 311 | 0x33f248 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x171, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x171, 4) | inferred |
| 312 | 0x33f248 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 313 | 0x33f248 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x171, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x171, 4) | inferred |
| 314 | 0x33f248 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 315 | 0x33f248 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x171, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x171, 4) | inferred |
| 316 | 0x33f248 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 317 | 0x33f248 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x171, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x171, 4) | inferred |
| 318 | 0x33f248 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 319 | 0x33f248 | (unique, 0x71b00, 1) = cast((unique, 0x100004e5, 1)) | (unique, 0x71b00, 1) | (unique, 0x100004e5, 1) | inferred |
| 320 | 0x33f24c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 321 | 0x33f24c | if ((unique, 0x31300, 1)) goto (ram, 0x33f240, 1) |  | (ram, 0x33f240, 1), (unique, 0x31300, 1) | inferred |
| 322 | 0x33f250 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 323 | 0x33f250 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038d, 8), (const, 0x3e9, 8) | inferred |
| 324 | 0x33f254 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 325 | 0x33f254 | if ((unique, 0x31500, 1)) goto (ram, 0x33f260, 1) |  | (ram, 0x33f260, 1), (unique, 0x31500, 1) | inferred |
| 326 | 0x33f258 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x33f258 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038d, 8), (const, 0x3f0, 8) | inferred |
| 328 | 0x33f25c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 329 | 0x33f25c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x17e, 4) | inferred |
| 330 | 0x33f25c | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x17e, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x17e, 4) | inferred |
| 331 | 0x33f25c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x17e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x17e, 4) | inferred |
| 332 | 0x33f25c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x17e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x17e, 4) | inferred |
| 333 | 0x33f25c | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x17e, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x17e, 4) | inferred |
| 334 | 0x33f260 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 335 | 0x33f260 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 336 | 0x33f260 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 337 | 0x33f260 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 338 | 0x33f260 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 339 | 0x33f260 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 340 | 0x33f260 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038d, 8), (const, 0x3e8, 8) | inferred |
| 341 | 0x33f264 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 342 | 0x33f264 | if ((unique, 0x31300, 1)) goto (ram, 0x33f270, 1) |  | (ram, 0x33f270, 1), (unique, 0x31300, 1) | inferred |
| 343 | 0x33f26c | (ram, 0x32a5a0, 8)((unique, 0x1000038d, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000038d, 8) | inferred |
| 344 | 0x33f26c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x186, 4) | inferred |
| 345 | 0x33f26c | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x186, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x186, 4) | inferred |
| 346 | 0x33f26c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x186, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x186, 4) | inferred |
| 347 | 0x33f26c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x186, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x186, 4) | inferred |
| 348 | 0x33f26c | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x186, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x186, 4) | inferred |
| 349 | 0x33f270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x33f270 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 351 | 0x33f270 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 352 | 0x33f270 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 353 | 0x33f270 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 354 | 0x33f270 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 355 | 0x33f270 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038d, 8), (const, 0x418, 8) | inferred |
| 356 | 0x33f274 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x33f274 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038d, 8), (const, 0x400, 8) | inferred |
| 358 | 0x33f278 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 359 | 0x33f280 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 360 | 0x33f280 | if ((unique, 0x2000, 1)) goto (ram, 0x33f28c, 1) |  | (ram, 0x33f28c, 1), (unique, 0x2000, 1) | inferred |
| 361 | 0x33f288 | (ram, 0x331790, 8)((unique, 0x1000038d, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000038d, 8) | inferred |
| 362 | 0x33f288 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1a0, 4) | inferred |
| 363 | 0x33f288 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x1a0, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x1a0, 4) | inferred |
| 364 | 0x33f288 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1a0, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1a0, 4) | inferred |
| 365 | 0x33f288 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1a0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1a0, 4) | inferred |
| 366 | 0x33f288 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1a0, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1a0, 4) | inferred |
| 367 | 0x33f28c | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 368 | 0x33f28c | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 369 | 0x33f28c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 370 | 0x33f28c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 371 | 0x33f28c | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 372 | 0x33f290 | (ram, 0x327af0, 8)((unique, 0x5a100, 4)) |  | (ram, 0x327af0, 8), (unique, 0x5a100, 4) | inferred |
| 373 | 0x33f290 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1a3, 4) | inferred |
| 374 | 0x33f290 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x1a3, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x1a3, 4) | inferred |
| 375 | 0x33f290 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1a3, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1a3, 4) | inferred |
| 376 | 0x33f290 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1a3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1a3, 4) | inferred |
| 377 | 0x33f290 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1a3, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1a3, 4) | inferred |
| 378 | 0x33f290 | (unique, 0x10000395, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000395, 8) | (ram, 0x99a238, 8) | inferred |
| 379 | 0x33f29c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x33f29c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 381 | 0x33f2a0 | *((unique, 0xc000, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | exact |
| 382 | 0x33f2a0 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x1aa, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x1aa, 4) | inferred |
| 383 | 0x33f2a0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1aa, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1aa, 4) | inferred |
| 384 | 0x33f2a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1aa, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1aa, 4) | inferred |
| 385 | 0x33f2a0 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1aa, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1aa, 4) | inferred |
| 386 | 0x33f2a0 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 387 | 0x33f2a4 | *((unique, 0x10000335, 8)) = (const, 0x21, 1) |  | (const, 0x1b1, 4), (unique, 0x10000335, 8), (const, 0x21, 1) | exact |
| 388 | 0x33f2a4 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x1ac, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x1ac, 4) | inferred |
| 389 | 0x33f2a4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1ac, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1ac, 4) | inferred |
| 390 | 0x33f2a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1ac, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1ac, 4) | inferred |
| 391 | 0x33f2a4 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1ac, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1ac, 4) | inferred |
| 392 | 0x33f2a4 | (unique, 0x10000335, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000335, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 393 | 0x33f2a4 | (unique, 0x1000033d, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000033d, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 394 | 0x33f2a4 | (unique, 0x10000345, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000345, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 395 | 0x33f2a4 | (unique, 0x1000034d, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000034d, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 396 | 0x33f2a4 | *((unique, 0x1000033d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0x0, 1) | exact |
| 397 | 0x33f2a4 | *((unique, 0x10000345, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0x0, 1) | exact |
| 398 | 0x33f2a4 | *((unique, 0x1000034d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0x0, 1) | exact |
| 399 | 0x33f2a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x33f2a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x420, 8) | inferred |
| 401 | 0x33f2ac | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 402 | 0x33f2b0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 403 | 0x33f2b0 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x1b7, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x1b7, 4) | inferred |
| 404 | 0x33f2b0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1b7, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1b7, 4) | inferred |
| 405 | 0x33f2b0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1b7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1b7, 4) | inferred |
| 406 | 0x33f2b0 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1b7, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1b7, 4) | inferred |
| 407 | 0x33f2b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x420, 8) | inferred |
| 408 | 0x33f2b0 | (unique, 0x1000039d, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000039d, 8) | (ram, 0x99a238, 8) | inferred |
| 409 | 0x33f2b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 410 | 0x33f2b8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 411 | 0x33f2bc | *((unique, 0x10000355, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000355, 8), (const, 0x0, 1) | exact |
| 412 | 0x33f2bc | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x1be, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x1be, 4) | inferred |
| 413 | 0x33f2bc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1be, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1be, 4) | inferred |
| 414 | 0x33f2bc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1be, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1be, 4) | inferred |
| 415 | 0x33f2bc | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1be, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1be, 4) | inferred |
| 416 | 0x33f2bc | (unique, 0x10000355, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000355, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 417 | 0x33f2bc | (unique, 0x1000035d, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000035d, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 418 | 0x33f2bc | (unique, 0x10000365, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000365, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 419 | 0x33f2bc | (unique, 0x1000036d, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000036d, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 420 | 0x33f2bc | *((unique, 0x1000035d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x0, 1) | exact |
| 421 | 0x33f2bc | *((unique, 0x10000365, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000365, 8), (const, 0x0, 1) | exact |
| 422 | 0x33f2bc | *((unique, 0x1000036d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000036d, 8), (const, 0x0, 1) | exact |
| 423 | 0x33f2c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x33f2c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039d, 8), (const, 0x420, 8) | inferred |
| 425 | 0x33f2c4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 426 | 0x33f2c8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 427 | 0x33f2c8 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x1c9, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x1c9, 4) | inferred |
| 428 | 0x33f2c8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1c9, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1c9, 4) | inferred |
| 429 | 0x33f2c8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1c9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1c9, 4) | inferred |
| 430 | 0x33f2c8 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1c9, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1c9, 4) | inferred |
| 431 | 0x33f2c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039d, 8), (const, 0x420, 8) | inferred |
| 432 | 0x33f2c8 | (unique, 0x100003a5, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100003a5, 8) | (ram, 0x99a238, 8) | inferred |
| 433 | 0x33f2d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 434 | 0x33f2d0 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 435 | 0x33f2d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 436 | 0x33f2d4 | if ((unique, 0x31500, 1)) goto (ram, 0x33f2e0, 1) |  | (ram, 0x33f2e0, 1), (unique, 0x31500, 1) | inferred |
| 437 | 0x33f2d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x33f2d8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 439 | 0x33f2dc | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 440 | 0x33f2dc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1d4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1d4, 4) | inferred |
| 441 | 0x33f2dc | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x1d4, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x1d4, 4) | inferred |
| 442 | 0x33f2dc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1d4, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1d4, 4) | inferred |
| 443 | 0x33f2dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1d4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1d4, 4) | inferred |
| 444 | 0x33f2dc | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1d4, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1d4, 4) | inferred |
| 445 | 0x33f2e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 446 | 0x33f2e0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 447 | 0x33f2e0 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 448 | 0x33f2e0 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 449 | 0x33f2e0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 450 | 0x33f2e0 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 451 | 0x33f2e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a5, 8), (const, 0x420, 8) | inferred |
| 452 | 0x33f2e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 453 | 0x33f2e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a5, 8), (const, 0x418, 8) | inferred |
| 454 | 0x33f2e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a5, 8), (const, 0x418, 8) | inferred |
| 455 | 0x33f2ec | (register, 0x4048, 8) = (unique, 0x100004e6, 8) - (unique, 0x100004ee, 8) | (register, 0x4048, 8) | (unique, 0x100004e6, 8), (unique, 0x100004ee, 8) | exact |
| 456 | 0x33f2ec | (unique, 0x100004e6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100004e6, 8) | (register, 0x4048, 8) | inferred |
| 457 | 0x33f2ec | (unique, 0x100004ee, 8) = cast((register, 0x4050, 8)) | (unique, 0x100004ee, 8) | (register, 0x4050, 8) | inferred |
| 458 | 0x33f2f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 459 | 0x33f2f0 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 460 | 0x33f2f0 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 461 | 0x33f2f0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 462 | 0x33f2f0 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 463 | 0x33f2f4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 464 | 0x33f2f8 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 465 | 0x33f2f8 | (unique, 0x100004f6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004f6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 466 | 0x33f2f8 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 467 | 0x33f2f8 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 468 | 0x33f2f8 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 469 | 0x33f2f8 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 470 | 0x33f2f8 | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x1ed, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x1ed, 4) | inferred |
| 471 | 0x33f2f8 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 472 | 0x33f2f8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1ed, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1ed, 4) | inferred |
| 473 | 0x33f2f8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 474 | 0x33f2f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1ed, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1ed, 4) | inferred |
| 475 | 0x33f2f8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 476 | 0x33f2f8 | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1ed, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1ed, 4) | inferred |
| 477 | 0x33f2f8 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 478 | 0x33f2f8 | (unique, 0x71b00, 1) = cast((unique, 0x100004f6, 1)) | (unique, 0x71b00, 1) | (unique, 0x100004f6, 1) | inferred |
| 479 | 0x33f2fc | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 480 | 0x33f2fc | if ((unique, 0x31300, 1)) goto (ram, 0x33f2f0, 1) |  | (ram, 0x33f2f0, 1), (unique, 0x31300, 1) | inferred |
| 481 | 0x33f300 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 482 | 0x33f300 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a5, 8), (const, 0x3e9, 8) | inferred |
| 483 | 0x33f304 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 484 | 0x33f304 | if ((unique, 0x31500, 1)) goto (ram, 0x33f310, 1) |  | (ram, 0x33f310, 1), (unique, 0x31500, 1) | inferred |
| 485 | 0x33f308 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 486 | 0x33f308 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a5, 8), (const, 0x3f0, 8) | inferred |
| 487 | 0x33f30c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 488 | 0x33f30c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1fa, 4) | inferred |
| 489 | 0x33f30c | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x1fa, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x1fa, 4) | inferred |
| 490 | 0x33f30c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1fa, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1fa, 4) | inferred |
| 491 | 0x33f30c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1fa, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1fa, 4) | inferred |
| 492 | 0x33f30c | (ram, 0x99a308, 8) = indirect((ram, 0x99a308, 8), (const, 0x1fa, 4)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (const, 0x1fa, 4) | inferred |
| 493 | 0x33f310 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 494 | 0x33f310 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 495 | 0x33f310 | (ram, 0x9900f8, 8) = phi((ram, 0x9900f8, 8), (ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (ram, 0x9900f8, 8) | inferred |
| 496 | 0x33f310 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 497 | 0x33f310 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 498 | 0x33f310 | (ram, 0x99a308, 8) = phi((ram, 0x99a308, 8), (ram, 0x99a308, 8)) | (ram, 0x99a308, 8) | (ram, 0x99a308, 8), (ram, 0x99a308, 8) | inferred |
| 499 | 0x33f310 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a5, 8), (const, 0x3e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x33f03c\n0x33f088"]
    BB1["Block 1\n0x33f08c\n0x33f0a0"]
    BB2["Block 2\n0x33f0a4\n0x33f0a8"]
    BB3["Block 3\n0x33f0b0\n0x33f0b0"]
    BB4["Block 4\n0x33f0b4\n0x33f0ec"]
    BB5["Block 5\n0x33f0f0\n0x33f104"]
    BB6["Block 6\n0x33f108\n0x33f114"]
    BB7["Block 7\n0x33f118\n0x33f128"]
    BB8["Block 8\n0x33f12c\n0x33f13c"]
    BB9["Block 9\n0x33f140\n0x33f14c"]
    BB10["Block 10\n0x33f150\n0x33f15c"]
    BB11["Block 11\n0x33f16c\n0x33f198"]
    BB12["Block 12\n0x33f160\n0x33f164"]
    BB13["Block 13\n0x33f19c\n0x33f1b8"]
    BB14["Block 14\n0x33f1bc\n0x33f1c0"]
    BB15["Block 15\n0x33f1c4\n0x33f1c8"]
    BB16["Block 16\n0x33f1cc\n0x33f1cc"]
    BB17["Block 17\n0x33f1d0\n0x33f1d4"]
    BB18["Block 18\n0x33f344\n0x33f348"]
    BB19["Block 19\n0x33f1d8\n0x33f224"]
    BB20["Block 20\n0x33f228\n0x33f22c"]
    BB21["Block 21\n0x33f230\n0x33f23c"]
    BB22["Block 22\n0x33f240\n0x33f248"]
    BB23["Block 23\n0x33f248\n0x33f248"]
    BB24["Block 24\n0x33f248\n0x33f24c"]
    BB25["Block 25\n0x33f250\n0x33f254"]
    BB26["Block 26\n0x33f258\n0x33f25c"]
    BB27["Block 27\n0x33f260\n0x33f264"]
    BB28["Block 28\n0x33f268\n0x33f26c"]
    BB29["Block 29\n0x33f270\n0x33f280"]
    BB30["Block 30\n0x33f284\n0x33f288"]
    BB31["Block 31\n0x33f28c\n0x33f2d4"]
    BB32["Block 32\n0x33f2d8\n0x33f2dc"]
    BB33["Block 33\n0x33f2e0\n0x33f2ec"]
    BB34["Block 34\n0x33f2f0\n0x33f2f8"]
    BB35["Block 35\n0x33f2f8\n0x33f2f8"]
    BB36["Block 36\n0x33f2f8\n0x33f2fc"]
    BB37["Block 37\n0x33f300\n0x33f304"]
    BB38["Block 38\n0x33f308\n0x33f30c"]
    BB39["Block 39\n0x33f310\n0x33f314"]
    BB40["Block 40\n0x33f318\n0x33f31c"]
    BB41["Block 41\n0x33f320\n0x33f330"]
    BB42["Block 42\n0x33f334\n0x33f33c"]
    BB43["Block 43\n0x33f34c\n0x33f34c"]
    BB44["Block 44\n0x33f350\n0x33f354"]
    BB45["Block 45\n0x33f358\n0x33f35c"]
    BB46["Block 46\n0x33f360\n0x33f360"]
    BB47["Block 47\n0x33f364\n0x33f368"]
    BB48["Block 48\n0x33f36c\n0x33f39c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB43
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
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB34
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33f03c | 0x33f088 | 0 | 2 |
| 1 | 0x33f08c | 0x33f0a0 | 1 | 2 |
| 2 | 0x33f0a4 | 0x33f0a8 | 1 | 1 |
| 3 | 0x33f0b0 | 0x33f0b0 | 3 | 2 |
| 4 | 0x33f0b4 | 0x33f0ec | 1 | 1 |
| 5 | 0x33f0f0 | 0x33f104 | 2 | 1 |
| 6 | 0x33f108 | 0x33f114 | 2 | 2 |
| 7 | 0x33f118 | 0x33f128 | 1 | 2 |
| 8 | 0x33f12c | 0x33f13c | 1 | 2 |
| 9 | 0x33f140 | 0x33f14c | 1 | 2 |
| 10 | 0x33f150 | 0x33f15c | 1 | 2 |
| 11 | 0x33f16c | 0x33f198 | 4 | 1 |
| 12 | 0x33f160 | 0x33f164 | 1 | 1 |
| 13 | 0x33f19c | 0x33f1b8 | 2 | 2 |
| 14 | 0x33f1bc | 0x33f1c0 | 1 | 2 |
| 15 | 0x33f1c4 | 0x33f1c8 | 1 | 1 |
| 16 | 0x33f1cc | 0x33f1cc | 3 | 2 |
| 17 | 0x33f1d0 | 0x33f1d4 | 1 | 2 |
| 18 | 0x33f344 | 0x33f348 | 2 | 1 |
| 19 | 0x33f1d8 | 0x33f224 | 1 | 2 |
| 20 | 0x33f228 | 0x33f22c | 1 | 1 |
| 21 | 0x33f230 | 0x33f23c | 2 | 1 |
| 22 | 0x33f240 | 0x33f248 | 2 | 2 |
| 23 | 0x33f248 | 0x33f248 | 1 | 1 |
| 24 | 0x33f248 | 0x33f24c | 2 | 2 |
| 25 | 0x33f250 | 0x33f254 | 1 | 2 |
| 26 | 0x33f258 | 0x33f25c | 1 | 1 |
| 27 | 0x33f260 | 0x33f264 | 2 | 2 |
| 28 | 0x33f268 | 0x33f26c | 1 | 1 |
| 29 | 0x33f270 | 0x33f280 | 2 | 2 |
| 30 | 0x33f284 | 0x33f288 | 1 | 1 |
| 31 | 0x33f28c | 0x33f2d4 | 2 | 2 |
| 32 | 0x33f2d8 | 0x33f2dc | 1 | 1 |
| 33 | 0x33f2e0 | 0x33f2ec | 2 | 1 |
| 34 | 0x33f2f0 | 0x33f2f8 | 2 | 2 |
| 35 | 0x33f2f8 | 0x33f2f8 | 1 | 1 |
| 36 | 0x33f2f8 | 0x33f2fc | 2 | 2 |
| 37 | 0x33f300 | 0x33f304 | 1 | 2 |
| 38 | 0x33f308 | 0x33f30c | 1 | 1 |
| 39 | 0x33f310 | 0x33f314 | 2 | 2 |
| 40 | 0x33f318 | 0x33f31c | 1 | 1 |
| 41 | 0x33f320 | 0x33f330 | 2 | 2 |
| 42 | 0x33f334 | 0x33f33c | 1 | 1 |
| 43 | 0x33f34c | 0x33f34c | 3 | 2 |
| 44 | 0x33f350 | 0x33f354 | 1 | 2 |
| 45 | 0x33f358 | 0x33f35c | 1 | 1 |
| 46 | 0x33f360 | 0x33f360 | 3 | 2 |
| 47 | 0x33f364 | 0x33f368 | 1 | 1 |
| 48 | 0x33f36c | 0x33f39c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x33f03c\n0x33f08b"]
    BB1["Block 1\n0x33f08c\n0x33f0a3"]
    BB2["Block 2\n0x33f0a4\n0x33f0ab"]
    BB3["Block 3\n0x33f0ac\n0x33f0af"]
    BB4["Block 4\n0x33f0b0\n0x33f0b3"]
    BB5["Block 5\n0x33f0b4\n0x33f0ef"]
    BB6["Block 6\n0x33f0f0\n0x33f107"]
    BB7["Block 7\n0x33f108\n0x33f117"]
    BB8["Block 8\n0x33f118\n0x33f12b"]
    BB9["Block 9\n0x33f12c\n0x33f13f"]
    BB10["Block 10\n0x33f140\n0x33f14f"]
    BB11["Block 11\n0x33f150\n0x33f15f"]
    BB12["Block 12\n0x33f160\n0x33f167"]
    BB13["Block 13\n0x33f168\n0x33f16b"]
    BB14["Block 14\n0x33f16c\n0x33f19b"]
    BB15["Block 15\n0x33f19c\n0x33f1bb"]
    BB16["Block 16\n0x33f1bc\n0x33f1c3"]
    BB17["Block 17\n0x33f1c4\n0x33f1cb"]
    BB18["Block 18\n0x33f1cc\n0x33f1cf"]
    BB19["Block 19\n0x33f1d0\n0x33f1d7"]
    BB20["Block 20\n0x33f1d8\n0x33f227"]
    BB21["Block 21\n0x33f228\n0x33f22f"]
    BB22["Block 22\n0x33f230\n0x33f23f"]
    BB23["Block 23\n0x33f240\n0x33f24f"]
    BB24["Block 24\n0x33f250\n0x33f257"]
    BB25["Block 25\n0x33f258\n0x33f25f"]
    BB26["Block 26\n0x33f260\n0x33f267"]
    BB27["Block 27\n0x33f268\n0x33f26f"]
    BB28["Block 28\n0x33f270\n0x33f283"]
    BB29["Block 29\n0x33f284\n0x33f28b"]
    BB30["Block 30\n0x33f28c\n0x33f2d7"]
    BB31["Block 31\n0x33f2d8\n0x33f2df"]
    BB32["Block 32\n0x33f2e0\n0x33f2ef"]
    BB33["Block 33\n0x33f2f0\n0x33f2ff"]
    BB34["Block 34\n0x33f300\n0x33f307"]
    BB35["Block 35\n0x33f308\n0x33f30f"]
    BB36["Block 36\n0x33f310\n0x33f317"]
    BB37["Block 37\n0x33f318\n0x33f31f"]
    BB38["Block 38\n0x33f320\n0x33f333"]
    BB39["Block 39\n0x33f334\n0x33f33f"]
    BB40["Block 40\n0x33f340\n0x33f343"]
    BB41["Block 41\n0x33f344\n0x33f34b"]
    BB42["Block 42\n0x33f34c\n0x33f34f"]
    BB43["Block 43\n0x33f350\n0x33f357"]
    BB44["Block 44\n0x33f358\n0x33f35f"]
    BB45["Block 45\n0x33f360\n0x33f363"]
    BB46["Block 46\n0x33f364\n0x33f36b"]
    BB47["Block 47\n0x33f36c\n0x33f39f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB41
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB41
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33f03c | 0x33f08b | 20 |
| 1 | 0x33f08c | 0x33f0a3 | 6 |
| 2 | 0x33f0a4 | 0x33f0ab | 2 |
| 3 | 0x33f0ac | 0x33f0af | 1 |
| 4 | 0x33f0b0 | 0x33f0b3 | 1 |
| 5 | 0x33f0b4 | 0x33f0ef | 15 |
| 6 | 0x33f0f0 | 0x33f107 | 6 |
| 7 | 0x33f108 | 0x33f117 | 4 |
| 8 | 0x33f118 | 0x33f12b | 5 |
| 9 | 0x33f12c | 0x33f13f | 5 |
| 10 | 0x33f140 | 0x33f14f | 4 |
| 11 | 0x33f150 | 0x33f15f | 4 |
| 12 | 0x33f160 | 0x33f167 | 2 |
| 13 | 0x33f168 | 0x33f16b | 1 |
| 14 | 0x33f16c | 0x33f19b | 12 |
| 15 | 0x33f19c | 0x33f1bb | 8 |
| 16 | 0x33f1bc | 0x33f1c3 | 2 |
| 17 | 0x33f1c4 | 0x33f1cb | 2 |
| 18 | 0x33f1cc | 0x33f1cf | 1 |
| 19 | 0x33f1d0 | 0x33f1d7 | 2 |
| 20 | 0x33f1d8 | 0x33f227 | 20 |
| 21 | 0x33f228 | 0x33f22f | 2 |
| 22 | 0x33f230 | 0x33f23f | 4 |
| 23 | 0x33f240 | 0x33f24f | 4 |
| 24 | 0x33f250 | 0x33f257 | 2 |
| 25 | 0x33f258 | 0x33f25f | 2 |
| 26 | 0x33f260 | 0x33f267 | 2 |
| 27 | 0x33f268 | 0x33f26f | 2 |
| 28 | 0x33f270 | 0x33f283 | 5 |
| 29 | 0x33f284 | 0x33f28b | 2 |
| 30 | 0x33f28c | 0x33f2d7 | 19 |
| 31 | 0x33f2d8 | 0x33f2df | 2 |
| 32 | 0x33f2e0 | 0x33f2ef | 4 |
| 33 | 0x33f2f0 | 0x33f2ff | 4 |
| 34 | 0x33f300 | 0x33f307 | 2 |
| 35 | 0x33f308 | 0x33f30f | 2 |
| 36 | 0x33f310 | 0x33f317 | 2 |
| 37 | 0x33f318 | 0x33f31f | 2 |
| 38 | 0x33f320 | 0x33f333 | 5 |
| 39 | 0x33f334 | 0x33f33f | 3 |
| 40 | 0x33f340 | 0x33f343 | 1 |
| 41 | 0x33f344 | 0x33f34b | 2 |
| 42 | 0x33f34c | 0x33f34f | 1 |
| 43 | 0x33f350 | 0x33f357 | 2 |
| 44 | 0x33f358 | 0x33f35f | 2 |
| 45 | 0x33f360 | 0x33f363 | 1 |
| 46 | 0x33f364 | 0x33f36b | 2 |
| 47 | 0x33f36c | 0x33f39f | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 10 | 12 |
| 7 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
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
| 31 | 33 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 46 | 47 |
| 46 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inOut | void * |
| parameter | in | void * |
| parameter | nIn | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f70, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31a540, 8) |
| call_arg | callee: (ram, 0x331560, 8) |
| call_arg | callee: (ram, 0x3207e0, 8) |
| call_arg | callee: (ram, 0x323ce0, 8) |
| call_arg | callee: (ram, 0x3302e0, 8) |
| call_arg | callee: (ram, 0x3302e0, 8) |
| call_arg | callee: (ram, 0x3286d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002f5, 8) |
| global_write | addr: (unique, 0x100002fd, 8) |
| global_write | addr: (unique, 0x10000305, 8) |
| global_write | addr: (unique, 0x1000030d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000315, 8) |
| global_write | addr: (unique, 0x1000031d, 8) |
| global_write | addr: (unique, 0x10000325, 8) |
| global_write | addr: (unique, 0x1000032d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLCameraClear["_rwOpenGLCameraClear"]
    Select_callee["Select"]
    _rwOpenGLCameraClear -->|"call"| Select_callee
    None_callee[""]
    _rwOpenGLCameraClear -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLCameraClear -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLCameraClear -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLCameraClear -->|"call"| None_callee
    emu_glClearColor_callee["emu_glClearColor"]
    _rwOpenGLCameraClear -->|"call"| emu_glClearColor_callee
    emu_glEnable_callee["emu_glEnable"]
    _rwOpenGLCameraClear -->|"call"| emu_glEnable_callee
    _rwOpenGLGetEngineWindowHeight_callee["_rwOpenGLGetEngineWindowHeight"]
    _rwOpenGLCameraClear -->|"call"| _rwOpenGLGetEngineWindowHeight_callee
    emu_glScissor_callee["emu_glScissor"]
    _rwOpenGLCameraClear -->|"call"| emu_glScissor_callee
    _rwOpenGLGetRenderState_callee["_rwOpenGLGetRenderState"]
    _rwOpenGLCameraClear -->|"call"| _rwOpenGLGetRenderState_callee
    _rwOpenGLGetRenderState_callee["_rwOpenGLGetRenderState"]
    _rwOpenGLCameraClear -->|"call"| _rwOpenGLGetRenderState_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLCameraClear -->|"call"| emu_glDisable_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLCameraClear -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLCameraClear -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLCameraClear -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    _rwOpenGLCameraClear -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    _rwOpenGLCameraClear -->|"call"| Process_callee
    Flush_callee["Flush"]
    _rwOpenGLCameraClear -->|"call"| Flush_callee
    emu_glClear_callee["emu_glClear"]
    _rwOpenGLCameraClear -->|"call"| emu_glClear_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLCameraClear -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLCameraClear -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLCameraClear -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    _rwOpenGLCameraClear -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    _rwOpenGLCameraClear -->|"call"| Process_callee
    Flush_callee["Flush"]
    _rwOpenGLCameraClear -->|"call"| Flush_callee
    emu_glClear_callee["emu_glClear"]
    _rwOpenGLCameraClear -->|"call"| emu_glClear_callee
    emu_glEnable_callee["emu_glEnable"]
    _rwOpenGLCameraClear -->|"call"| emu_glEnable_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLCameraClear -->|"call"| emu_glDisable_callee
    Select_callee["Select"]
    _rwOpenGLCameraClear -->|"call"| Select_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x33f0a8` | No | Yes | Select |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x33f0cc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x33f0d0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x33f0d4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x33f0d8` | No | No |  |
| `emu_glClearColor` | `—` | `0x31a540` | `0x33f0ec` | No | Yes | emu_glClearColor |
| `emu_glEnable` | `—` | `0x331560` | `0x33f170` | No | Yes | emu_glEnable |
| `_rwOpenGLGetEngineWindowHeight` | `—` | `0x3207e0` | `0x33f178` | No | Yes | _rwOpenGLGetEngineWindowHeight |
| `emu_glScissor` | `—` | `0x323ce0` | `0x33f194` | No | Yes | emu_glScissor |
| `_rwOpenGLGetRenderState` | `—` | `0x3302e0` | `0x33f1a8` | No | Yes | _rwOpenGLGetRenderState |
| `_rwOpenGLGetRenderState` | `—` | `0x3302e0` | `0x33f1b4` | No | Yes | _rwOpenGLGetRenderState |
| `emu_glDisable` | `—` | `0x3286d0` | `0x33f1c8` | No | Yes | emu_glDisable |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x33f22c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x33f248` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x33f248` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x33f25c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x33f26c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x33f288` | No | Yes | Flush |
| `emu_glClear` | `—` | `0x327af0` | `0x33f290` | No | Yes | emu_glClear |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x33f2dc` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x33f2f8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x33f2f8` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x33f30c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x33f31c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x33f338` | No | Yes | Flush |
| `emu_glClear` | `—` | `0x327af0` | `0x33f348` | No | Yes | emu_glClear |
| `emu_glEnable` | `—` | `0x331560` | `0x33f35c` | No | Yes | emu_glEnable |
| `emu_glDisable` | `—` | `0x3286d0` | `0x33f368` | No | Yes | emu_glDisable |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x33f378` | No | Yes | Select |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921f48` | — | — | DATA | No | Yes |
| `0x866ef0` | — | — | INDIRECTION | No | Yes |
| `0x888598` | — | — | DATA | No | Yes |
