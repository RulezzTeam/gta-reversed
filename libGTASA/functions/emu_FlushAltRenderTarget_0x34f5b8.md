# Function: `emu_FlushAltRenderTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34f5b8` |
| **Signature** | `void emu_FlushAltRenderTarget(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 403 |
| **Body Range** | `0x34f5b8` .. `0x34fc03` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:288
DWARF DIE: 51803
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34f5b8
 * Signature: void emu_FlushAltRenderTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Select @ 0x324f70 | RQRenderTarget
 * CALLEE: emu_CustomShaderSet @ 0x327d00 | (global)
 * CALLEE: emu_CustomShaderUniform @ 0x327e50 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: emu_glBegin @ 0x31d560 | (global)
 * CALLEE: emu_glVertex3f @ 0x3291f0 | (global)
 * CALLEE: emu_glTexCoord2f @ 0x32b2d0 | (global)
 * CALLEE: emu_glEnd @ 0x31f2b0 | (global)
 * TYPE: GLvoid * * | GLvoid
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: RQVector * | RQVector
 * TYPE: uint | uint
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: RQTexture * | RQTexture
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuRenderTarget.cpp:288
   DWARF DIE: 51803
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_FlushAltRenderTarget(void)

{
  char **ppcVar1;
  GLvoid **ppGVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  RenderQueue *pRVar7;
  RQTexture *pRVar8;
  uint id;
  int numFloats;
  RQVector *floatData;
  char *pcVar9;
  GLvoid *withShader;
  
                    /* Unresolved local var: RQTexture * selected@[???]
                       Unresolved local var: bool wasDepthEnabled@[???]
                       Unresolved local var: GLboolean wasBlendEnabled@[???] */
  if ((!flushedSinceSwap) && (backTarget != (RQRenderTarget *)0x0)) {
    RQRenderTarget::Select((RQRenderTarget *)0x0,true);
    uVar6 = curEmulatorStateFlags;
    bVar5 = emu_InternalBlendEnabled;
                    /* Begin: inline bool emu_InternalGetBlend(void) */
    if (usingGrading == false) {
      emu_CustomShaderSet(contrastShader);
      emu_CustomShaderUniform(contrastShader,0xf,3,(GLfloat *)&contrastMult);
      floatData = &contrastAdd;
      id = 0x10;
      numFloats = 3;
      withShader = contrastShader;
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: void * curShader@[???] */
      ppGVar2 = &blurShader;
      if (gradeBlur == 0.0) {
        ppGVar2 = &gradingShader;
      }
      withShader = *ppGVar2;
      emu_CustomShaderSet(withShader);
      emu_CustomShaderUniform(withShader,0x14,4,(GLfloat *)&redGrade);
      emu_CustomShaderUniform(withShader,0x15,4,(GLfloat *)&greenGrade);
      floatData = &blueGrade;
      id = 0x16;
      numFloats = 4;
    }
    emu_CustomShaderUniform(withShader,id,numFloats,(GLfloat *)floatData);
    pRVar7 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar9 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqEnableDepthRead;
    pcVar9[0] = ' ';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    pRVar7->mainWorkPointer = pRVar7->mainWorkPointer + 4;
    pRVar7 = renderQueue;
                    /* Begin: lexical_block_3
                       Unresolved local var: int send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar9 = renderQueue->mainWorkPointer;
    pcVar9[0] = '\0';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    pRVar7->mainWorkPointer = pRVar7->mainWorkPointer + 4;
    pRVar7 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar9 = pRVar7->mainPointer;
    ppcVar1 = &pRVar7->mainPointer;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar4) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar7->mainWorkPointer - (long)pcVar9);
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (pRVar7->useMutex != false) {
      OS_MutexRelease(pRVar7->commandMutex);
    }
    if (pRVar7->multiThread == false) {
      RenderQueue::Process(pRVar7);
    }
    if (pRVar7->queueEnd < pRVar7->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar7);
    }
                    /* Begin: inline void emu_InternalDisableBlend(void) */
    pRVar7 = renderQueue;
    if (emu_InternalBlendEnabled != false) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar9 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqEnableBlend;
      pcVar9[0] = '\"';
      pcVar9[1] = '\0';
      pcVar9[2] = '\0';
      pcVar9[3] = '\0';
      pRVar7->mainWorkPointer = pRVar7->mainWorkPointer + 4;
      pRVar7 = renderQueue;
                    /* Begin: lexical_block_5_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar9 = renderQueue->mainWorkPointer;
      pcVar9[0] = '\0';
      pcVar9[1] = '\0';
      pcVar9[2] = '\0';
      pcVar9[3] = '\0';
      pRVar7->mainWorkPointer = pRVar7->mainWorkPointer + 4;
      pRVar7 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar9 = pRVar7->mainPointer;
      ppcVar1 = &pRVar7->mainPointer;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar4) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar7->mainWorkPointer - (long)pcVar9);
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (pRVar7->useMutex != false) {
        OS_MutexRelease(pRVar7->commandMutex);
      }
      if (pRVar7->multiThread == false) {
        RenderQueue::Process(pRVar7);
      }
      if (pRVar7->queueEnd < pRVar7->mainPointer + 0x400) {
        RenderQueue::Flush(pRVar7);
      }
      emu_InternalBlendEnabled = false;
    }
    pRVar7 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar9 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqSetCull;
    pcVar9[0] = '%';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    pRVar7->mainWorkPointer = pRVar7->mainWorkPointer + 4;
    pRVar7 = renderQueue;
                    /* Begin: lexical_block_7
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar9 = renderQueue->mainWorkPointer;
    pcVar9[0] = '\0';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    pRVar7->mainWorkPointer = pRVar7->mainWorkPointer + 4;
    pRVar7 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar9 = pRVar7->mainPointer;
    ppcVar1 = &pRVar7->mainPointer;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar4) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar7->mainWorkPointer - (long)pcVar9);
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (pRVar7->useMutex != false) {
      OS_MutexRelease(pRVar7->commandMutex);
    }
    if (pRVar7->multiThread == false) {
      RenderQueue::Process(pRVar7);
    }
    if (pRVar7->queueEnd < pRVar7->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar7);
    }
    pRVar8 = RQTexture::selected[0];
                    /* Begin: inline RQTexture * GetSelected(uint index) */
    (*backTarget->targetTexture->_vptr_RQTexture[6])(backTarget->targetTexture,0);
    emu_glBegin(5);
                    /* Begin: inline void SetTargetCoords(bool UseWP8Orientation) */
    emu_glVertex3f(-1.0,1.0,gradeBlur);
    emu_glTexCoord2f(0.0,1.0);
    emu_glVertex3f(1.0,1.0,gradeBlur);
    emu_glTexCoord2f(1.0,1.0);
    emu_glVertex3f(-1.0,-1.0,gradeBlur);
    emu_glTexCoord2f(0.0,0.0);
    emu_glVertex3f(1.0,-1.0,gradeBlur);
    emu_glTexCoord2f(1.0,0.0);
    emu_glEnd();
    emu_CustomShaderSet((GLvoid *)0x0);
    pRVar7 = renderQueue;
    if ((uVar6 >> 0x18 & 1) != 0) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar9 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqEnableDepthRead;
      pcVar9[0] = ' ';
      pcVar9[1] = '\0';
      pcVar9[2] = '\0';
      pcVar9[3] = '\0';
      pRVar7->mainWorkPointer = pRVar7->mainWorkPointer + 4;
      pRVar7 = renderQueue;
                    /* Begin: lexical_block_13
                       Unresolved local var: int send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar9 = renderQueue->mainWorkPointer;
      pcVar9[0] = '\x01';
      pcVar9[1] = '\0';
      pcVar9[2] = '\0';
      pcVar9[3] = '\0';
      pRVar7->mainWorkPointer = pRVar7->mainWorkPointer + 4;
      pRVar7 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar9 = pRVar7->mainPointer;
      ppcVar1 = &pRVar7->mainPointer;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar4) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar7->mainWorkPointer - (long)pcVar9);
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (pRVar7->useMutex != false) {
        OS_MutexRelease(pRVar7->commandMutex);
      }
      if (pRVar7->multiThread == false) {
        RenderQueue::Process(pRVar7);
      }
      if (pRVar7->queueEnd < pRVar7->mainPointer + 0x400) {
        RenderQueue::Flush(pRVar7);
      }
    }
    pRVar7 = renderQueue;
    if (bVar5 == false) {
                    /* Begin: inline void emu_InternalDisableBlend(void) */
      if (emu_InternalBlendEnabled != false) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
        pcVar9 = renderQueue->mainWorkPointer;
        renderQueue->curQueueingCommand = rqEnableBlend;
        pcVar9[0] = '\"';
        pcVar9[1] = '\0';
        pcVar9[2] = '\0';
        pcVar9[3] = '\0';
        pRVar7->mainWorkPointer = pRVar7->mainWorkPointer + 4;
        pRVar7 = renderQueue;
                    /* Begin: lexical_block_16_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
        pcVar9 = renderQueue->mainWorkPointer;
        pcVar9[0] = '\0';
        pcVar9[1] = '\0';
        pcVar9[2] = '\0';
        pcVar9[3] = '\0';
        pRVar7->mainWorkPointer = pRVar7->mainWorkPointer + 4;
        pRVar7 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
        if (renderQueue->useMutex != false) {
          OS_MutexObtain(renderQueue->commandMutex);
        }
        pcVar9 = pRVar7->mainPointer;
        ppcVar1 = &pRVar7->mainPointer;
        do {
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
          if (bVar5) {
            *ppcVar1 = *ppcVar1 + ((long)pRVar7->mainWorkPointer - (long)pcVar9);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (pRVar7->useMutex != false) {
          OS_MutexRelease(pRVar7->commandMutex);
        }
        if (pRVar7->multiThread == false) {
          RenderQueue::Process(pRVar7);
        }
        if (pRVar7->queueEnd < pRVar7->mainPointer + 0x400) {
          RenderQueue::Flush(pRVar7);
        }
        emu_InternalBlendEnabled = false;
      }
    }
    else {
                    /* Begin: inline void emu_InternalEnableBlend(void) */
      if (emu_InternalBlendEnabled == false) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
        pcVar9 = renderQueue->mainWorkPointer;
        renderQueue->curQueueingCommand = rqEnableBlend;
        pcVar9[0] = '\"';
        pcVar9[1] = '\0';
        pcVar9[2] = '\0';
        pcVar9[3] = '\0';
        pRVar7->mainWorkPointer = pRVar7->mainWorkPointer + 4;
        pRVar7 = renderQueue;
                    /* Begin: lexical_block_15_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
        pcVar9 = renderQueue->mainWorkPointer;
        pcVar9[0] = '\x01';
        pcVar9[1] = '\0';
        pcVar9[2] = '\0';
        pcVar9[3] = '\0';
        pRVar7->mainWorkPointer = pRVar7->mainWorkPointer + 4;
        pRVar7 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
        if (renderQueue->useMutex != false) {
          OS_MutexObtain(renderQueue->commandMutex);
        }
        pcVar9 = pRVar7->mainPointer;
        ppcVar1 = &pRVar7->mainPointer;
        do {
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
          if (bVar5) {
            *ppcVar1 = *ppcVar1 + ((long)pRVar7->mainWorkPointer - (long)pcVar9);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (pRVar7->useMutex != false) {
          OS_MutexRelease(pRVar7->commandMutex);
        }
        if (pRVar7->multiThread == false) {
          RenderQueue::Process(pRVar7);
        }
        if (pRVar7->queueEnd < pRVar7->mainPointer + 0x400) {
          RenderQueue::Flush(pRVar7);
        }
        emu_InternalBlendEnabled = true;
      }
    }
    if (pRVar8 != (RQTexture *)0x0) {
      (*pRVar8->_vptr_RQTexture[6])(pRVar8,0);
    }
    flushedSinceSwap = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34f5e0` | **CBRANCH** | `` | `(ram, 0x34fbe8, 1), (unique, 0x100005e3, 1)` | Conditional branch based on boolean condition |
| 1 | `0x34f5e0` | **BOOL_NEGATE** | `(unique, 0x100005e3, 1)` | `(ram, 0x991050, 1)` | Boolean NOT (logical negation) |
| 2 | `0x34f5f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x34f5f0` | **CBRANCH** | `` | `(ram, 0x34fbe8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34f5fc` | **CALL** | `` | `(ram, 0x324f70, 8), (const, 0x0, 8), (const, 0x1, 1)` | Direct function call |
| 5 | `0x34f5fc` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x34f5fc` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x34f5fc` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x34f5fc` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x34f5fc` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x34f5fc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x34f5fc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x34f5fc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x34f5fc` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x34f5fc` | **COPY** | `(unique, 0x10000766, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 15 | `0x34f5fc` | **COPY** | `(unique, 0x10000767, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 16 | `0x34f624` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x991040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x34f624` | **CBRANCH** | `` | `(ram, 0x34f6a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x34f634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x991060, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x34f640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x991068, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x34f644` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0x991044, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 21 | `0x34f648` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 22 | `0x34f648` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007fb, 8), (unique, 0x10000803, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x34f648` | **COPY** | `(unique, 0x100007fb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x34f648` | **COPY** | `(unique, 0x10000803, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x34f64c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 26 | `0x34f654` | **CALL** | `` | `(ram, 0x327d00, 8), (register, 0x4098, 8)` | Direct function call |
| 27 | `0x34f654` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x34f654` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x34f654` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34f654` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x34f654` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34f654` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34f654` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34f654` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34f654` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34f66c` | **CALL** | `` | `(ram, 0x327e50, 8), (register, 0x4098, 8), (const, 0x14, 4), (const, ...` | Direct function call |
| 37 | `0x34f66c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34f66c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x34f66c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34f66c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x34f66c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34f66c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34f66c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34f66c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34f66c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34f66c` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(const, 0x0, 8), (const, 0x952164, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x34f66c` | **CAST** | `(unique, 0x10000823, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 48 | `0x34f684` | **CALL** | `` | `(ram, 0x327e50, 8), (register, 0x4098, 8), (const, 0x15, 4), (const, ...` | Direct function call |
| 49 | `0x34f684` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34f684` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34f684` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34f684` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34f684` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34f684` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34f684` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34f684` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34f684` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34f684` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(const, 0x0, 8), (const, 0x952174, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x34f684` | **CAST** | `(unique, 0x1000082b, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 60 | `0x34f68c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x952184, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x34f690` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 62 | `0x34f694` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 63 | `0x34f69c` | **BRANCH** | `` | `(ram, 0x34f6d8, 1)` | Unconditional jump to target address |
| 64 | `0x34f69c` | **COPY** | `(unique, 0x1000080b, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 65 | `0x34f6a8` | **CALL** | `` | `(ram, 0x327d00, 8), (ram, 0x991058, 8)` | Direct function call |
| 66 | `0x34f6a8` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x34f6a8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x34f6a8` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x34f6a8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34f6a8` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34f6a8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34f6a8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34f6a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34f6a8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34f6c0` | **CALL** | `` | `(ram, 0x327e50, 8), (ram, 0x991058, 8), (const, 0xf, 4), (const, 0x3,...` | Direct function call |
| 76 | `0x34f6c0` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34f6c0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34f6c0` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34f6c0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34f6c0` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34f6c0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34f6c0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34f6c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34f6c0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34f6c0` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(const, 0x0, 8), (const, 0x952154, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x34f6c0` | **CAST** | `(unique, 0x1000081b, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 87 | `0x34f6cc` | **PTRSUB** | `(register, 0x4018, 8)` | `(const, 0x0, 8), (const, 0x991030, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x34f6d0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 89 | `0x34f6d4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 90 | `0x34f6d4` | **COPY** | `(unique, 0x10000813, 8)` | `(ram, 0x991058, 8)` | Direct copy/assignment of a value |
| 91 | `0x34f6d8` | **CALL** | `` | `(ram, 0x327e50, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 92 | `0x34f6d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000080b, 8), (unique, 0x10000813, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x34f6d8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x34f6d8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x34f6d8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x34f6d8` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x34f6d8` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x34f6d8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x34f6d8` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x34f6d8` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x34f6d8` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x34f6d8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x34f6d8` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x34f6d8` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x34f6d8` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x34f6d8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x34f6d8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x34f6d8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x34f6d8` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x34f6d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x34f6d8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x34f6d8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x34f6d8` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x34f6d8` | **COPY** | `(unique, 0x1000076b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 115 | `0x34f6d8` | **CAST** | `(unique, 0x10000833, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 116 | `0x34f6ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x34f6ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x34f6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4)` | Store value to memory address |
| 119 | `0x34f6f0` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x34f6f0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x34f6f0` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x34f6f0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x34f6f0` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x34f6f0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x34f6f0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x34f6f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x34f6f0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x34f6f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x34f6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e6, 8), (const, 0x20, 1)` | Store value to memory address |
| 130 | `0x34f6f4` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x34f6f4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x34f6f4` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x34f6f4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x34f6f4` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x34f6f4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x34f6f4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x34f6f4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x34f6f4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x34f6f4` | **PTRADD** | `(unique, 0x100005e6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x34f6f4` | **PTRADD** | `(unique, 0x100005ee, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x34f6f4` | **PTRADD** | `(unique, 0x100005f6, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x34f6f4` | **PTRADD** | `(unique, 0x100005fe, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x34f6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 144 | `0x34f6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 145 | `0x34f6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 146 | `0x34f6f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x34f6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x34f6fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x34f700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 150 | `0x34f700` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x34f700` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x34f700` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x34f700` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x34f700` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x34f700` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x34f700` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x34f700` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x34f700` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x34f700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x34f700` | **COPY** | `(unique, 0x10000773, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 161 | `0x34f708` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x34f708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x34f70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000606, 8), (const, 0x0, 1)` | Store value to memory address |
| 164 | `0x34f70c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x34f70c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x34f70c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x34f70c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x34f70c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x34f70c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x34f70c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x34f70c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x34f70c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x34f70c` | **PTRADD** | `(unique, 0x10000606, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x34f70c` | **PTRADD** | `(unique, 0x1000060e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x34f70c` | **PTRADD** | `(unique, 0x10000616, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x34f70c` | **PTRADD** | `(unique, 0x1000061e, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x34f70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060e, 8), (const, 0x0, 1)` | Store value to memory address |
| 178 | `0x34f70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000616, 8), (const, 0x0, 1)` | Store value to memory address |
| 179 | `0x34f70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x34f710` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x34f710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000773, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x34f714` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x34f718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 184 | `0x34f718` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x34f718` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x34f718` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x34f718` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x34f718` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x34f718` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x34f718` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x34f718` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x34f718` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x34f718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000773, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x34f718` | **COPY** | `(unique, 0x1000077b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 195 | `0x34f720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x34f720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x34f724` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 198 | `0x34f724` | **CBRANCH** | `` | `(ram, 0x34f730, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 199 | `0x34f728` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x34f728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x34f72c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 202 | `0x34f72c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x34f72c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x34f72c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x34f72c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x34f72c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x34f72c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x34f72c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x34f72c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x34f72c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x34f730` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x34f730` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x34f730` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x34f730` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x34f730` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x34f730` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x34f730` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x34f730` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x34f730` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x34f730` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x34f730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x34f734` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x34f734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x34f738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000077b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x34f73c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000083b, 8), (unique, 0x10000843, 8)` | Integer subtraction |
| 226 | `0x34f73c` | **CAST** | `(unique, 0x1000083b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 227 | `0x34f73c` | **CAST** | `(unique, 0x10000843, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 228 | `0x34f740` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 229 | `0x34f740` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x34f740` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x34f740` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x34f740` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x34f740` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x34f740` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x34f740` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x34f740` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x34f740` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x34f744` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x34f748` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 240 | `0x34f748` | **CALLOTHER** | `(unique, 0x1000084b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 241 | `0x34f748` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x34f748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 243 | `0x34f748` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 244 | `0x34f748` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x34f748` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x34f748` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x34f748` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x34f748` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x34f748` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x34f748` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x34f748` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x34f748` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x34f748` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x34f748` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x34f748` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x34f748` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x34f748` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x34f748` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x34f748` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x34f748` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x34f748` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x34f748` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x34f748` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000084b, 1)` | Type cast without changing bit representation |
| 264 | `0x34f74c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 265 | `0x34f74c` | **CBRANCH** | `` | `(ram, 0x34f740, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 266 | `0x34f750` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 267 | `0x34f750` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000077b, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x34f754` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 269 | `0x34f754` | **CBRANCH** | `` | `(ram, 0x34f760, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 270 | `0x34f758` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x34f758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077b, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x34f75c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 273 | `0x34f75c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x34f75c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x34f75c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x34f75c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x34f75c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x34f75c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x34f75c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x34f75c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x34f75c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x34f760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 283 | `0x34f760` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x34f760` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x34f760` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x34f760` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x34f760` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x34f760` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x34f760` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x34f760` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x34f760` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x34f760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000077b, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x34f764` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 294 | `0x34f764` | **CBRANCH** | `` | `(ram, 0x34f770, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 295 | `0x34f76c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000077b, 8)` | Direct function call |
| 296 | `0x34f76c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x34f76c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x34f76c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x34f76c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x34f76c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x34f76c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x34f76c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x34f76c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x34f76c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x34f770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x34f770` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x34f770` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x34f770` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x34f770` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x34f770` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x34f770` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x34f770` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x34f770` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x34f770` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x34f770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x34f774` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x34f774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077b, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x34f778` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x34f780` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 320 | `0x34f780` | **CBRANCH** | `` | `(ram, 0x34f78c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 321 | `0x34f788` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000077b, 8)` | Direct function call |
| 322 | `0x34f788` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x34f788` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x34f788` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x34f788` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x34f788` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x34f788` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x34f788` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x34f788` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x34f788` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x34f78c` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x34f78c` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x34f78c` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x34f78c` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x34f78c` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x34f78c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x34f78c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x34f78c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x34f78c` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x34f78c` | **COPY** | `(unique, 0x10000783, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 341 | `0x34f790` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 342 | `0x34f790` | **CBRANCH** | `` | `(ram, 0x34f840, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 343 | `0x34f79c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x34f79c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x34f7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 346 | `0x34f7a0` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x34f7a0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x34f7a0` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x34f7a0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x34f7a0` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x34f7a0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x34f7a0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x34f7a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x34f7a0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x34f7a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x34f7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000626, 8), (const, 0x22, 1)` | Store value to memory address |
| 357 | `0x34f7a4` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x34f7a4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x34f7a4` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x34f7a4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x34f7a4` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x34f7a4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x34f7a4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x34f7a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x34f7a4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x34f7a4` | **PTRADD** | `(unique, 0x10000626, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x34f7a4` | **PTRADD** | `(unique, 0x1000062e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x34f7a4` | **PTRADD** | `(unique, 0x10000636, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x34f7a4` | **PTRADD** | `(unique, 0x1000063e, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x34f7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8), (const, 0x0, 1)` | Store value to memory address |
| 371 | `0x34f7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000636, 8), (const, 0x0, 1)` | Store value to memory address |
| 372 | `0x34f7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063e, 8), (const, 0x0, 1)` | Store value to memory address |
| 373 | `0x34f7a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x34f7a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000783, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x34f7ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x34f7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 377 | `0x34f7b0` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x34f7b0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x34f7b0` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x34f7b0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x34f7b0` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x34f7b0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x34f7b0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x34f7b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x34f7b0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x34f7b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000783, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x34f7b0` | **COPY** | `(unique, 0x1000078b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 388 | `0x34f7b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x34f7b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x34f7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000646, 8), (const, 0x0, 1)` | Store value to memory address |
| 391 | `0x34f7bc` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x34f7bc` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x34f7bc` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x34f7bc` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x34f7bc` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x34f7bc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x34f7bc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x34f7bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x34f7bc` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x34f7bc` | **PTRADD** | `(unique, 0x10000646, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x34f7bc` | **PTRADD** | `(unique, 0x1000064e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x34f7bc` | **PTRADD** | `(unique, 0x10000656, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x34f7bc` | **PTRADD** | `(unique, 0x1000065e, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x34f7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064e, 8), (const, 0x0, 1)` | Store value to memory address |
| 405 | `0x34f7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000656, 8), (const, 0x0, 1)` | Store value to memory address |
| 406 | `0x34f7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065e, 8), (const, 0x0, 1)` | Store value to memory address |
| 407 | `0x34f7c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x34f7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x34f7c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x34f7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 411 | `0x34f7c8` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x34f7c8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x34f7c8` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x34f7c8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x34f7c8` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x34f7c8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x34f7c8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x34f7c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x34f7c8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x34f7c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x34f7c8` | **COPY** | `(unique, 0x10000793, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 422 | `0x34f7d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 423 | `0x34f7d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x34f7d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 425 | `0x34f7d4` | **CBRANCH** | `` | `(ram, 0x34f7e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 426 | `0x34f7d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x34f7d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x34f7dc` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 429 | `0x34f7dc` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x34f7dc` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x34f7dc` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x34f7dc` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x34f7dc` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x34f7dc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x34f7dc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x34f7dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x34f7dc` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x34f7e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x34f7e0` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x34f7e0` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x34f7e0` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x34f7e0` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x34f7e0` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x34f7e0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x34f7e0` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x34f7e0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x34f7e0` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x34f7e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000793, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x34f7e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 450 | `0x34f7e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000793, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x34f7e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000793, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x34f7ec` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000084c, 8), (unique, 0x10000854, 8)` | Integer subtraction |
| 453 | `0x34f7ec` | **CAST** | `(unique, 0x1000084c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 454 | `0x34f7ec` | **CAST** | `(unique, 0x10000854, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 455 | `0x34f7f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 456 | `0x34f7f0` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x34f7f0` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x34f7f0` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x34f7f0` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x34f7f0` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x34f7f0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x34f7f0` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x34f7f0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x34f7f0` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x34f7f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x34f7f8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 467 | `0x34f7f8` | **CALLOTHER** | `(unique, 0x1000085c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 468 | `0x34f7f8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 469 | `0x34f7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 470 | `0x34f7f8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 471 | `0x34f7f8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x34f7f8` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x34f7f8` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x34f7f8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x34f7f8` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x34f7f8` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x34f7f8` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x34f7f8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x34f7f8` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x34f7f8` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x34f7f8` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x34f7f8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x34f7f8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x34f7f8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x34f7f8` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x34f7f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x34f7f8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x34f7f8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x34f7f8` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x34f7f8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000085c, 1)` | Type cast without changing bit representation |
| 491 | `0x34f7fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 492 | `0x34f7fc` | **CBRANCH** | `` | `(ram, 0x34f7f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 493 | `0x34f800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 494 | `0x34f800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000793, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x34f804` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 496 | `0x34f804` | **CBRANCH** | `` | `(ram, 0x34f810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 497 | `0x34f808` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x34f808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000793, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x34f80c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 500 | `0x34f80c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x34f80c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x34f80c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x34f80c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x34f80c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x34f80c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x34f80c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x34f80c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x34f80c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x34f810` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 510 | `0x34f810` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x34f810` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x34f810` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x34f810` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x34f810` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x34f810` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x34f810` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x34f810` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x34f810` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x34f810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000793, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x34f814` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 521 | `0x34f814` | **CBRANCH** | `` | `(ram, 0x34f820, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 522 | `0x34f81c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000793, 8)` | Direct function call |
| 523 | `0x34f81c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x34f81c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x34f81c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x34f81c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x34f81c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x34f81c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x34f81c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x34f81c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x34f81c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x34f820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x34f820` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x34f820` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x34f820` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x34f820` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x34f820` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x34f820` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x34f820` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x34f820` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x34f820` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x34f820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000793, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x34f824` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 544 | `0x34f824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000793, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x34f828` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x34f830` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 547 | `0x34f830` | **CBRANCH** | `` | `(ram, 0x34f83c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 548 | `0x34f838` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000793, 8)` | Direct function call |
| 549 | `0x34f838` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x34f838` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x34f838` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x34f838` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x34f838` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x34f838` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x34f838` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x34f838` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x34f838` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x34f83c` | **COPY** | `(ram, 0x991178, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 559 | `0x34f83c` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x34f83c` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x34f83c` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x34f83c` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x34f83c` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x34f83c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x34f83c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x34f83c` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x34f840` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x34f840` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x34f840` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x34f840` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x34f840` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x34f840` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x34f840` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x34f840` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x34f840` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x34f840` | **COPY** | `(unique, 0x1000079b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 577 | `0x34f848` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 578 | `0x34f848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x34f84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4)` | Store value to memory address |
| 580 | `0x34f84c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x34f84c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x34f84c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x34f84c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x34f84c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x34f84c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x34f84c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x34f84c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x34f84c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x34f84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x34f850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000666, 8), (const, 0x25, 1)` | Store value to memory address |
| 591 | `0x34f850` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x34f850` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x34f850` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x34f850` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x34f850` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x34f850` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x34f850` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x34f850` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x34f850` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x34f850` | **PTRADD** | `(unique, 0x10000666, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x34f850` | **PTRADD** | `(unique, 0x1000066e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x34f850` | **PTRADD** | `(unique, 0x10000676, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x34f850` | **PTRADD** | `(unique, 0x1000067e, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x34f850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8), (const, 0x0, 1)` | Store value to memory address |
| 605 | `0x34f850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000676, 8), (const, 0x0, 1)` | Store value to memory address |
| 606 | `0x34f850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067e, 8), (const, 0x0, 1)` | Store value to memory address |
| 607 | `0x34f854` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 608 | `0x34f854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000079b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x34f858` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x34f85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 611 | `0x34f85c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x34f85c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x34f85c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x34f85c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x34f85c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x34f85c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x34f85c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x34f85c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x34f85c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x34f85c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000079b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x34f85c` | **COPY** | `(unique, 0x100007a3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 622 | `0x34f864` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 623 | `0x34f864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x34f868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000686, 8), (const, 0x0, 1)` | Store value to memory address |
| 625 | `0x34f868` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x34f868` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x34f868` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x34f868` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x34f868` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x34f868` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x34f868` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x34f868` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x34f868` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x34f868` | **PTRADD** | `(unique, 0x10000686, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x34f868` | **PTRADD** | `(unique, 0x1000068e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x34f868` | **PTRADD** | `(unique, 0x10000696, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x34f868` | **PTRADD** | `(unique, 0x1000069e, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x34f868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068e, 8), (const, 0x0, 1)` | Store value to memory address |
| 639 | `0x34f868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000696, 8), (const, 0x0, 1)` | Store value to memory address |
| 640 | `0x34f868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069e, 8), (const, 0x0, 1)` | Store value to memory address |
| 641 | `0x34f86c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 642 | `0x34f86c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x34f870` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x34f874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 645 | `0x34f874` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x34f874` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x34f874` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x34f874` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x34f874` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x34f874` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x34f874` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x34f874` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x34f874` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x34f874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x34f874` | **COPY** | `(unique, 0x100007ab, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 656 | `0x34f87c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 657 | `0x34f87c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x34f880` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 659 | `0x34f880` | **CBRANCH** | `` | `(ram, 0x34f88c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 660 | `0x34f884` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 661 | `0x34f884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x34f888` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 663 | `0x34f888` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x34f888` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x34f888` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x34f888` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x34f888` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x34f888` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x34f888` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x34f888` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x34f888` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x34f88c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 673 | `0x34f88c` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x34f88c` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x34f88c` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x34f88c` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x34f88c` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x34f88c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x34f88c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x34f88c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x34f88c` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x34f88c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ab, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x34f890` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 684 | `0x34f890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ab, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x34f894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007ab, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x34f898` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000085d, 8), (unique, 0x10000865, 8)` | Integer subtraction |
| 687 | `0x34f898` | **CAST** | `(unique, 0x1000085d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 688 | `0x34f898` | **CAST** | `(unique, 0x10000865, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 689 | `0x34f89c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 690 | `0x34f89c` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x34f89c` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x34f89c` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x34f89c` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x34f89c` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x34f89c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x34f89c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x34f89c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x34f89c` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x34f8a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x34f8a4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 701 | `0x34f8a4` | **CALLOTHER** | `(unique, 0x1000086d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 702 | `0x34f8a4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 703 | `0x34f8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 704 | `0x34f8a4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 705 | `0x34f8a4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x34f8a4` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x34f8a4` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x34f8a4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x34f8a4` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x34f8a4` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x34f8a4` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x34f8a4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x34f8a4` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x34f8a4` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x34f8a4` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x34f8a4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x34f8a4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x34f8a4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x34f8a4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x34f8a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x34f8a4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x34f8a4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x34f8a4` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x34f8a4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000086d, 1)` | Type cast without changing bit representation |
| 725 | `0x34f8a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 726 | `0x34f8a8` | **CBRANCH** | `` | `(ram, 0x34f89c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 727 | `0x34f8ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 728 | `0x34f8ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ab, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x34f8b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 730 | `0x34f8b0` | **CBRANCH** | `` | `(ram, 0x34f8bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 731 | `0x34f8b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 732 | `0x34f8b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ab, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x34f8b8` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 734 | `0x34f8b8` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x34f8b8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x34f8b8` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x34f8b8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x34f8b8` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x34f8b8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x34f8b8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x34f8b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x34f8b8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x34f8bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 744 | `0x34f8bc` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x34f8bc` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x34f8bc` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x34f8bc` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x34f8bc` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x34f8bc` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x34f8bc` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x34f8bc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x34f8bc` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x34f8bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ab, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x34f8c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 755 | `0x34f8c0` | **CBRANCH** | `` | `(ram, 0x34f8cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 756 | `0x34f8c8` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100007ab, 8)` | Direct function call |
| 757 | `0x34f8c8` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x34f8c8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x34f8c8` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x34f8c8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x34f8c8` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x34f8c8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x34f8c8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x34f8c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x34f8c8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x34f8cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 767 | `0x34f8cc` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x34f8cc` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x34f8cc` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x34f8cc` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x34f8cc` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x34f8cc` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x34f8cc` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x34f8cc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x34f8cc` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x34f8cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ab, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x34f8d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 778 | `0x34f8d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ab, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x34f8d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x34f8dc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 781 | `0x34f8dc` | **CBRANCH** | `` | `(ram, 0x34f8e8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 782 | `0x34f8e4` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100007ab, 8)` | Direct function call |
| 783 | `0x34f8e4` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x34f8e4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x34f8e4` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x34f8e4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x34f8e4` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x34f8e4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x34f8e4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x34f8e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x34f8e4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x34f8e8` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x34f8e8` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x34f8e8` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x34f8e8` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x34f8e8` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x34f8e8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x34f8e8` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x34f8e8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x34f8e8` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x34f8e8` | **COPY** | `(unique, 0x100007f3, 8)` | `(ram, 0x99a2e8, 8)` | Direct copy/assignment of a value |
| 802 | `0x34f8f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f7, 8)` | Load value from memory address |
| 803 | `0x34f8f4` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(ram, 0x991018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x34f8f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005cb, 8)` | Load value from memory address |
| 805 | `0x34f8f8` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x34f900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 807 | `0x34f900` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x34f908` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 809 | `0x34f908` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x34f908` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x34f908` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x34f908` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x34f908` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x34f908` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x34f908` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x34f908` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x34f908` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x34f910` | **CALL** | `` | `(ram, 0x31d560, 8), (const, 0x5, 4)` | Direct function call |
| 819 | `0x34f910` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x34f910` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x34f910` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x34f910` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x34f910` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x34f910` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x34f910` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x34f910` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x34f910` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x34f930` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0xbf800000, 4), (const, 0x3f800000, 4), (...` | Direct function call |
| 829 | `0x34f930` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x34f930` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x34f930` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x34f930` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x34f930` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x34f930` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x34f930` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x34f930` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x34f930` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x34f93c` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 839 | `0x34f93c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x34f93c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x34f93c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x34f93c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x34f93c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x34f93c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x34f93c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x34f93c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x34f93c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x34f94c` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (...` | Direct function call |
| 849 | `0x34f94c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x34f94c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x34f94c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x34f94c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x34f94c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x34f94c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x34f94c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x34f94c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x34f94c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x34f958` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4)` | Direct function call |
| 859 | `0x34f958` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x34f958` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x34f958` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x34f958` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x34f958` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x34f958` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x34f958` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x34f958` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x34f958` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x34f968` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0xbf800000, 4), (const, 0xbf800000, 4), (...` | Direct function call |
| 869 | `0x34f968` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x34f968` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x34f968` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x34f968` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x34f968` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x34f968` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x34f968` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x34f968` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x34f968` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x34f974` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 879 | `0x34f974` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x34f974` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x34f974` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x34f974` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x34f974` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x34f974` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x34f974` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x34f974` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x34f974` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x34f984` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0x3f800000, 4), (const, 0xbf800000, 4), (...` | Direct function call |
| 889 | `0x34f984` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x34f984` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x34f984` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x34f984` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x34f984` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x34f984` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x34f984` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x34f984` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x34f984` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x34f990` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x3f800000, 4), (const, 0x0, 4)` | Direct function call |
| 899 | `0x34f990` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x34f990` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x34f990` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x34f990` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x34f990` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x34f990` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x34f990` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x34f990` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x34f990` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x34f994` | **CALL** | `` | `(ram, 0x31f2b0, 8)` | Direct function call |
| 909 | `0x34f994` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x34f994` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x34f994` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x34f994` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x34f994` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x34f994` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x34f994` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x34f994` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x34f994` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x34f99c` | **CALL** | `` | `(ram, 0x327d00, 8), (const, 0x0, 8)` | Direct function call |
| 919 | `0x34f99c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x34f99c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x34f99c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x34f99c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x34f99c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x34f99c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x34f99c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x34f99c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x34f99c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x34f99c` | **COPY** | `(unique, 0x100007b3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 929 | `0x34f9a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000767, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 930 | `0x34f9a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 931 | `0x34f9a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 932 | `0x34f9a0` | **CBRANCH** | `` | `(ram, 0x34fa50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 933 | `0x34f9ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 934 | `0x34f9ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x34f9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4)` | Store value to memory address |
| 936 | `0x34f9b0` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x34f9b0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x34f9b0` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x34f9b0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x34f9b0` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x34f9b0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x34f9b0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x34f9b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x34f9b0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x34f9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x34f9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a6, 8), (const, 0x20, 1)` | Store value to memory address |
| 947 | `0x34f9b4` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x34f9b4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x34f9b4` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x34f9b4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x34f9b4` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x34f9b4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x34f9b4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x34f9b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x34f9b4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x34f9b4` | **PTRADD** | `(unique, 0x100006a6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 957 | `0x34f9b4` | **PTRADD** | `(unique, 0x100006ae, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x34f9b4` | **PTRADD** | `(unique, 0x100006b6, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 959 | `0x34f9b4` | **PTRADD** | `(unique, 0x100006be, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x34f9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 961 | `0x34f9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b6, 8), (const, 0x0, 1)` | Store value to memory address |
| 962 | `0x34f9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006be, 8), (const, 0x0, 1)` | Store value to memory address |
| 963 | `0x34f9b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 964 | `0x34f9b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x34f9c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 966 | `0x34f9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 967 | `0x34f9c4` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x34f9c4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x34f9c4` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x34f9c4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x34f9c4` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x34f9c4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x34f9c4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x34f9c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x34f9c4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x34f9c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x34f9c4` | **COPY** | `(unique, 0x100007bb, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 978 | `0x34f9cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 979 | `0x34f9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x34f9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c6, 8), (const, 0x1, 1)` | Store value to memory address |
| 981 | `0x34f9d0` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x34f9d0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x34f9d0` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x34f9d0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x34f9d0` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x34f9d0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x34f9d0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x34f9d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x34f9d0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x34f9d0` | **PTRADD** | `(unique, 0x100006c6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 991 | `0x34f9d0` | **PTRADD** | `(unique, 0x100006ce, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 992 | `0x34f9d0` | **PTRADD** | `(unique, 0x100006d6, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x34f9d0` | **PTRADD** | `(unique, 0x100006de, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 994 | `0x34f9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ce, 8), (const, 0x0, 1)` | Store value to memory address |
| 995 | `0x34f9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d6, 8), (const, 0x0, 1)` | Store value to memory address |
| 996 | `0x34f9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006de, 8), (const, 0x0, 1)` | Store value to memory address |
| 997 | `0x34f9d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 998 | `0x34f9d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007bb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x34f9d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1000 | `0x34f9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1001 | `0x34f9dc` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x34f9dc` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x34f9dc` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x34f9dc` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x34f9dc` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x34f9dc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x34f9dc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x34f9dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x34f9dc` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x34f9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007bb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x34f9dc` | **COPY** | `(unique, 0x100007c3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1012 | `0x34f9e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1013 | `0x34f9e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x34f9e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1015 | `0x34f9e8` | **CBRANCH** | `` | `(ram, 0x34f9f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x34f9ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1017 | `0x34f9ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x34f9f0` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 1019 | `0x34f9f0` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x34f9f0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x34f9f0` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x34f9f0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x34f9f0` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x34f9f0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x34f9f0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x34f9f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x34f9f0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x34f9f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1029 | `0x34f9f4` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x34f9f4` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x34f9f4` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x34f9f4` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x34f9f4` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x34f9f4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x34f9f4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x34f9f4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x34f9f4` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x34f9f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x34f9f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1040 | `0x34f9f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c3, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x34f9fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007c3, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x34fa00` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000086e, 8), (unique, 0x10000876, 8)` | Integer subtraction |
| 1043 | `0x34fa00` | **CAST** | `(unique, 0x1000086e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1044 | `0x34fa00` | **CAST** | `(unique, 0x10000876, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1045 | `0x34fa04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1046 | `0x34fa04` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x34fa04` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x34fa04` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x34fa04` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x34fa04` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x34fa04` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x34fa04` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x34fa04` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x34fa04` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x34fa08` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x34fa0c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1057 | `0x34fa0c` | **CALLOTHER** | `(unique, 0x1000087e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1058 | `0x34fa0c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x34fa0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1060 | `0x34fa0c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1061 | `0x34fa0c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x34fa0c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x34fa0c` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x34fa0c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x34fa0c` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x34fa0c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x34fa0c` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x34fa0c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x34fa0c` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x34fa0c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x34fa0c` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x34fa0c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x34fa0c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x34fa0c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x34fa0c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x34fa0c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x34fa0c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x34fa0c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x34fa0c` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x34fa0c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000087e, 1)` | Type cast without changing bit representation |
| 1081 | `0x34fa10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1082 | `0x34fa10` | **CBRANCH** | `` | `(ram, 0x34fa04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1083 | `0x34fa14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1084 | `0x34fa14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007c3, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x34fa18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1086 | `0x34fa18` | **CBRANCH** | `` | `(ram, 0x34fa24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1087 | `0x34fa1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1088 | `0x34fa1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c3, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x34fa20` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 1090 | `0x34fa20` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x34fa20` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x34fa20` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x34fa20` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x34fa20` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x34fa20` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x34fa20` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x34fa20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x34fa20` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x34fa24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1100 | `0x34fa24` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x34fa24` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x34fa24` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x34fa24` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x34fa24` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x34fa24` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x34fa24` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x34fa24` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x34fa24` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x34fa24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007c3, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x34fa28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1111 | `0x34fa28` | **CBRANCH** | `` | `(ram, 0x34fa34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1112 | `0x34fa30` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100007c3, 8)` | Direct function call |
| 1113 | `0x34fa30` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x34fa30` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x34fa30` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x34fa30` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x34fa30` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x34fa30` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x34fa30` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x34fa30` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x34fa30` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x34fa34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1123 | `0x34fa34` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x34fa34` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x34fa34` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x34fa34` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x34fa34` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x34fa34` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x34fa34` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x34fa34` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x34fa34` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x34fa34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c3, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x34fa38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1134 | `0x34fa38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c3, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x34fa3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1136 | `0x34fa44` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1137 | `0x34fa44` | **CBRANCH** | `` | `(ram, 0x34fa50, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1138 | `0x34fa4c` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100007c3, 8)` | Direct function call |
| 1139 | `0x34fa4c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x34fa4c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x34fa4c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x34fa4c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x34fa4c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x34fa4c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x34fa4c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x34fa4c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x34fa4c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x34fa50` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x34fa50` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x34fa50` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x34fa50` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x34fa50` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x34fa50` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x34fa50` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x34fa50` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x34fa50` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x34fa50` | **COPY** | `(unique, 0x100007cb, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1158 | `0x34fa54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000766, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1159 | `0x34fa54` | **CBRANCH** | `` | `(ram, 0x34fb18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1160 | `0x34fa58` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1161 | `0x34fa58` | **CBRANCH** | `` | `(ram, 0x34fbc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x34fa64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1163 | `0x34fa64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x34fa68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 1165 | `0x34fa68` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x34fa68` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x34fa68` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x34fa68` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x34fa68` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x34fa68` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x34fa68` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x34fa68` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x34fa68` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x34fa68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x34fa6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e6, 8), (const, 0x22, 1)` | Store value to memory address |
| 1176 | `0x34fa6c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x34fa6c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x34fa6c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x34fa6c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x34fa6c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x34fa6c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x34fa6c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x34fa6c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x34fa6c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x34fa6c` | **PTRADD** | `(unique, 0x100006e6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1186 | `0x34fa6c` | **PTRADD** | `(unique, 0x100006ee, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1187 | `0x34fa6c` | **PTRADD** | `(unique, 0x100006f6, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1188 | `0x34fa6c` | **PTRADD** | `(unique, 0x100006fe, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1189 | `0x34fa6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 1190 | `0x34fa6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 1191 | `0x34fa6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 1192 | `0x34fa70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1193 | `0x34fa70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007cb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x34fa78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1195 | `0x34fa7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1196 | `0x34fa7c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x34fa7c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x34fa7c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x34fa7c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x34fa7c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x34fa7c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x34fa7c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x34fa7c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x34fa7c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x34fa7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007cb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x34fa7c` | **COPY** | `(unique, 0x100007d3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1207 | `0x34fa84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1208 | `0x34fa84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x34fa88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000706, 8), (const, 0x1, 1)` | Store value to memory address |
| 1210 | `0x34fa88` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x34fa88` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x34fa88` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x34fa88` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x34fa88` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x34fa88` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x34fa88` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x34fa88` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x34fa88` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x34fa88` | **PTRADD** | `(unique, 0x10000706, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1220 | `0x34fa88` | **PTRADD** | `(unique, 0x1000070e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x34fa88` | **PTRADD** | `(unique, 0x10000716, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1222 | `0x34fa88` | **PTRADD** | `(unique, 0x1000071e, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1223 | `0x34fa88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1224 | `0x34fa88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000716, 8), (const, 0x0, 1)` | Store value to memory address |
| 1225 | `0x34fa88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1226 | `0x34fa8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1227 | `0x34fa8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x34fa90` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1229 | `0x34fa94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1230 | `0x34fa94` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x34fa94` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x34fa94` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x34fa94` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x34fa94` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x34fa94` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x34fa94` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x34fa94` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x34fa94` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x34fa94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x34fa94` | **COPY** | `(unique, 0x100007db, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1241 | `0x34fa9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1242 | `0x34fa9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x34faa0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1244 | `0x34faa0` | **CBRANCH** | `` | `(ram, 0x34faac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x34faa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1246 | `0x34faa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x34faa8` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 1248 | `0x34faa8` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x34faa8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x34faa8` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x34faa8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x34faa8` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x34faa8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x34faa8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x34faa8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x34faa8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x34faac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1258 | `0x34faac` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x34faac` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x34faac` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x34faac` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x34faac` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x34faac` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x34faac` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x34faac` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x34faac` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x34faac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007db, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x34fab0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1269 | `0x34fab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007db, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x34fab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007db, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x34fab8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000890, 8), (unique, 0x10000898, 8)` | Integer subtraction |
| 1272 | `0x34fab8` | **CAST** | `(unique, 0x10000890, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1273 | `0x34fab8` | **CAST** | `(unique, 0x10000898, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1274 | `0x34fabc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1275 | `0x34fabc` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x34fabc` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x34fabc` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x34fabc` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x34fabc` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x34fabc` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x34fabc` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x34fabc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x34fabc` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x34fac0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1285 | `0x34fac4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1286 | `0x34fac4` | **CALLOTHER** | `(unique, 0x100008a0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1287 | `0x34fac4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1288 | `0x34fac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1289 | `0x34fac4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1290 | `0x34fac4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x34fac4` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x34fac4` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x34fac4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x34fac4` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x34fac4` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x34fac4` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x34fac4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x34fac4` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x34fac4` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x34fac4` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x34fac4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x34fac4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x34fac4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x34fac4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x34fac4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x34fac4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x34fac4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x34fac4` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x34fac4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100008a0, 1)` | Type cast without changing bit representation |
| 1310 | `0x34fac8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1311 | `0x34fac8` | **CBRANCH** | `` | `(ram, 0x34fabc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1312 | `0x34facc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1313 | `0x34facc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007db, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x34fad0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1315 | `0x34fad0` | **CBRANCH** | `` | `(ram, 0x34fadc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1316 | `0x34fad4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1317 | `0x34fad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007db, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x34fad8` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 1319 | `0x34fad8` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x34fad8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x34fad8` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x34fad8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x34fad8` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x34fad8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x34fad8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x34fad8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x34fad8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x34fadc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1329 | `0x34fadc` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x34fadc` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x34fadc` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x34fadc` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x34fadc` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x34fadc` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x34fadc` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x34fadc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x34fadc` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x34fadc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007db, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x34fae0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1340 | `0x34fae0` | **CBRANCH** | `` | `(ram, 0x34faec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1341 | `0x34fae8` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100007db, 8)` | Direct function call |
| 1342 | `0x34fae8` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x34fae8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x34fae8` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x34fae8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x34fae8` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x34fae8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x34fae8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x34fae8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x34fae8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x34faec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1352 | `0x34faec` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x34faec` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x34faec` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x34faec` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x34faec` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x34faec` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x34faec` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x34faec` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x34faec` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x34faec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007db, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x34faf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1363 | `0x34faf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007db, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x34faf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1365 | `0x34fafc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1366 | `0x34fafc` | **CBRANCH** | `` | `(ram, 0x34fb08, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1367 | `0x34fb04` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100007db, 8)` | Direct function call |
| 1368 | `0x34fb04` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x34fb04` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x34fb04` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x34fb04` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x34fb04` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x34fb04` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x34fb04` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x34fb04` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x34fb04` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x34fb08` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x34fb08` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x34fb08` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x34fb08` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x34fb08` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x34fb08` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x34fb08` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x34fb08` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x34fb0c` | **COPY** | `(ram, 0x991178, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1386 | `0x34fb18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1387 | `0x34fb18` | **CBRANCH** | `` | `(ram, 0x34fbc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1388 | `0x34fb24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1389 | `0x34fb24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x34fb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 1391 | `0x34fb28` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x34fb28` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x34fb28` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x34fb28` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x34fb28` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x34fb28` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x34fb28` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x34fb28` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x34fb28` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x34fb28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x34fb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000726, 8), (const, 0x22, 1)` | Store value to memory address |
| 1402 | `0x34fb2c` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x34fb2c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x34fb2c` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x34fb2c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x34fb2c` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x34fb2c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x34fb2c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x34fb2c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x34fb2c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x34fb2c` | **PTRADD** | `(unique, 0x10000726, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1412 | `0x34fb2c` | **PTRADD** | `(unique, 0x1000072e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1413 | `0x34fb2c` | **PTRADD** | `(unique, 0x10000736, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1414 | `0x34fb2c` | **PTRADD** | `(unique, 0x1000073e, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x34fb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1416 | `0x34fb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000736, 8), (const, 0x0, 1)` | Store value to memory address |
| 1417 | `0x34fb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1418 | `0x34fb30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1419 | `0x34fb30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007cb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x34fb34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1421 | `0x34fb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1422 | `0x34fb38` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x34fb38` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x34fb38` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x34fb38` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x34fb38` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x34fb38` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x34fb38` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x34fb38` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x34fb38` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x34fb38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007cb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x34fb38` | **COPY** | `(unique, 0x100007e3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1433 | `0x34fb40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1434 | `0x34fb40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x34fb44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000746, 8), (const, 0x0, 1)` | Store value to memory address |
| 1436 | `0x34fb44` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x34fb44` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x34fb44` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x34fb44` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x34fb44` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x34fb44` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x34fb44` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x34fb44` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x34fb44` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x34fb44` | **PTRADD** | `(unique, 0x10000746, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1446 | `0x34fb44` | **PTRADD** | `(unique, 0x1000074e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1447 | `0x34fb44` | **PTRADD** | `(unique, 0x10000756, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1448 | `0x34fb44` | **PTRADD** | `(unique, 0x1000075e, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1449 | `0x34fb44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1450 | `0x34fb44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000756, 8), (const, 0x0, 1)` | Store value to memory address |
| 1451 | `0x34fb44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1452 | `0x34fb48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1453 | `0x34fb48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x34fb4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1455 | `0x34fb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1456 | `0x34fb50` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x34fb50` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x34fb50` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x34fb50` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x34fb50` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x34fb50` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x34fb50` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x34fb50` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x34fb50` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x34fb50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x34fb50` | **COPY** | `(unique, 0x100007eb, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1467 | `0x34fb58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1468 | `0x34fb58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x34fb5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1470 | `0x34fb5c` | **CBRANCH** | `` | `(ram, 0x34fb68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1471 | `0x34fb60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1472 | `0x34fb60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x34fb64` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 1474 | `0x34fb64` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x34fb64` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x34fb64` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x34fb64` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x34fb64` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x34fb64` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x34fb64` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x34fb64` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x34fb64` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x34fb68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1484 | `0x34fb68` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x34fb68` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x34fb68` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x34fb68` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x34fb68` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x34fb68` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x34fb68` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x34fb68` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x34fb68` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x34fb68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007eb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x34fb6c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1495 | `0x34fb6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007eb, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x34fb70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007eb, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x34fb74` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000087f, 8), (unique, 0x10000887, 8)` | Integer subtraction |
| 1498 | `0x34fb74` | **CAST** | `(unique, 0x1000087f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1499 | `0x34fb74` | **CAST** | `(unique, 0x10000887, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1500 | `0x34fb78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1501 | `0x34fb78` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x34fb78` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x34fb78` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x34fb78` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x34fb78` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x34fb78` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x34fb78` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x34fb78` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x34fb78` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x34fb7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1511 | `0x34fb80` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1512 | `0x34fb80` | **CALLOTHER** | `(unique, 0x1000088f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1513 | `0x34fb80` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1514 | `0x34fb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1515 | `0x34fb80` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1516 | `0x34fb80` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x34fb80` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x34fb80` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x34fb80` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x34fb80` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x34fb80` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x34fb80` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x34fb80` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x34fb80` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x34fb80` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x34fb80` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x34fb80` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x34fb80` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x34fb80` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x34fb80` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x34fb80` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x34fb80` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x34fb80` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x34fb80` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x34fb80` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000088f, 1)` | Type cast without changing bit representation |
| 1536 | `0x34fb84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1537 | `0x34fb84` | **CBRANCH** | `` | `(ram, 0x34fb78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1538 | `0x34fb88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1539 | `0x34fb88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007eb, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x34fb8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1541 | `0x34fb8c` | **CBRANCH** | `` | `(ram, 0x34fb98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1542 | `0x34fb90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1543 | `0x34fb90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007eb, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x34fb94` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 1545 | `0x34fb94` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x34fb94` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x34fb94` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x34fb94` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x34fb94` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x34fb94` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x34fb94` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x34fb94` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x34fb94` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x34fb98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1555 | `0x34fb98` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x34fb98` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x34fb98` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x34fb98` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x34fb98` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x34fb98` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x34fb98` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x34fb98` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x34fb98` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x34fb98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007eb, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x34fb9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1566 | `0x34fb9c` | **CBRANCH** | `` | `(ram, 0x34fba8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1567 | `0x34fba4` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100007eb, 8)` | Direct function call |
| 1568 | `0x34fba4` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x34fba4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x34fba4` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x34fba4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x34fba4` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x34fba4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x34fba4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x34fba4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x34fba4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x34fba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1578 | `0x34fba8` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x34fba8` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x34fba8` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x34fba8` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x34fba8` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x34fba8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x34fba8` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x34fba8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x34fba8` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x34fba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007eb, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x34fbac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1589 | `0x34fbac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007eb, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 1590 | `0x34fbb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1591 | `0x34fbb8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1592 | `0x34fbb8` | **CBRANCH** | `` | `(ram, 0x34fbc4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1593 | `0x34fbc0` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100007eb, 8)` | Direct function call |
| 1594 | `0x34fbc0` | **INDIRECT** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x34fbc0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x34fbc0` | **INDIRECT** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x34fbc0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x34fbc0` | **INDIRECT** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x34fbc0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x34fbc0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x34fbc0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x34fbc0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x34fbc4` | **COPY** | `(ram, 0x991178, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1604 | `0x34fbc4` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x34fbc4` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x34fbc4` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x34fbc4` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x34fbc4` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x34fbc4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x34fbc4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x34fbc4` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x34fbc8` | **INT_NOTEQUAL** | `(unique, 0x1000059f, 1)` | `(unique, 0x100007f3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1613 | `0x34fbc8` | **CBRANCH** | `` | `(ram, 0x34fbe0, 1), (unique, 0x1000059f, 1)` | Conditional branch based on boolean condition |
| 1614 | `0x34fbc8` | **MULTIEQUAL** | `(unique, 0x100005a0, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x34fbc8` | **MULTIEQUAL** | `(unique, 0x100005a8, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x34fbc8` | **MULTIEQUAL** | `(unique, 0x100005b0, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1), (ram, 0x991040, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x34fbc8` | **MULTIEQUAL** | `(unique, 0x100005b1, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4), (ram, 0x991044, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x34fbc8` | **MULTIEQUAL** | `(unique, 0x100005b5, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1), (ram, 0x991050, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x34fbc8` | **MULTIEQUAL** | `(unique, 0x100005b6, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x34fbc8` | **MULTIEQUAL** | `(unique, 0x100005b7, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x34fbc8` | **MULTIEQUAL** | `(unique, 0x100005bb, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x34fbc8` | **MULTIEQUAL** | `(unique, 0x100005c3, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x34fbcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000597, 8)` | Load value from memory address |
| 1624 | `0x34fbcc` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x100007f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x34fbd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1626 | `0x34fbd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1627 | `0x34fbdc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100007f3, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 1628 | `0x34fbdc` | **INDIRECT** | `(ram, 0x991058, 8)` | `(unique, 0x100005a0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x34fbdc` | **INDIRECT** | `(ram, 0x991018, 8)` | `(unique, 0x100005a8, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x34fbdc` | **INDIRECT** | `(ram, 0x991040, 1)` | `(unique, 0x100005b0, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x34fbdc` | **INDIRECT** | `(ram, 0x991044, 4)` | `(unique, 0x100005b1, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x34fbdc` | **INDIRECT** | `(ram, 0x991050, 1)` | `(unique, 0x100005b5, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x34fbdc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(unique, 0x100005b6, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x34fbdc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(unique, 0x100005b7, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x34fbdc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(unique, 0x100005bb, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x34fbdc` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(unique, 0x100005c3, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x34fbe0` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (unique, 0x100005a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x34fbe0` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (unique, 0x100005a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x34fbe0` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (unique, 0x100005b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x34fbe0` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (unique, 0x100005b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x34fbe0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (unique, 0x100005b6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x34fbe0` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (unique, 0x100005b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x34fbe0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (unique, 0x100005bb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x34fbe0` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (unique, 0x100005c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x34fbe4` | **COPY** | `(ram, 0x991050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1646 | `0x34fbe8` | **MULTIEQUAL** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8), (ram, 0x991058, 8), (ram, 0x991058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x34fbe8` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x34fbe8` | **MULTIEQUAL** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1), (ram, 0x991040, 1), (ram, 0x991040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x34fbe8` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x34fbe8` | **MULTIEQUAL** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1), (ram, 0x991050, 1), (ram, 0x991050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x34fbe8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x34fbe8` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x34fbe8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x34fbe8` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x34fc00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1656 | `0x34fc00` | **COPY** | `(ram, 0x991058, 8)` | `(ram, 0x991058, 8)` | Direct copy/assignment of a value |
| 1657 | `0x34fc00` | **COPY** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8)` | Direct copy/assignment of a value |
| 1658 | `0x34fc00` | **COPY** | `(ram, 0x991040, 1)` | `(ram, 0x991040, 1)` | Direct copy/assignment of a value |
| 1659 | `0x34fc00` | **COPY** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4)` | Direct copy/assignment of a value |
| 1660 | `0x34fc00` | **COPY** | `(ram, 0x991050, 1)` | `(ram, 0x991050, 1)` | Direct copy/assignment of a value |
| 1661 | `0x34fc00` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 1662 | `0x34fc00` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 1663 | `0x34fc00` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1664 | `0x34fc00` | **COPY** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_EQUAL | Floating-point equality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppGVar2 | (unique, 0x3b500, 8) | ? | — | 120 | 1420 | 1300 |
| ppGVar2 | (unique, 0x100007fb, 8) | ? | — | 1420 | 6614 | 5194 |
| ppGVar2 | (unique, 0x10000803, 8) | ? | — | 1420 | 6615 | 5195 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 243 | 1448 | 1205 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 236 | 1448 | 1212 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 241 | 1448 | 1207 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 369 | 1445 | 1076 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 362 | 1445 | 1083 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 367 | 1445 | 1078 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 494 | 1443 | 949 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 487 | 1443 | 956 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 492 | 1443 | 951 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 759 | 1439 | 680 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 752 | 1439 | 687 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 757 | 1439 | 682 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 1072 | 1432 | 360 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 1065 | 1432 | 367 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 1070 | 1432 | 362 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 887 | 1435 | 548 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 880 | 1435 | 555 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 885 | 1435 | 550 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 239 | 6624 | 6385 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 365 | 6627 | 6262 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 490 | 6630 | 6140 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 755 | 6633 | 5878 |
| bVar5 | (unique, 0x71b00, 1) | ? | — | 1068 | 6636 | 5568 |
| bVar5 | (unique, 0x71b00, 1) | ? | — | 883 | 6639 | 5756 |
| bVar5 | (unique, 0x10000766, 1) | ? | — | 807 | 6594 | 5787 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 228 | 6401 | 6173 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 354 | 6418 | 6064 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 479 | 6435 | 5956 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 744 | 6453 | 5709 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 1057 | 6487 | 5430 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 872 | 6470 | 5598 |
| numFloats | (register, 0x4010, 4) | ? | — | 163 | 4371 | 4208 |
| numFloats | (register, 0x4010, 4) | ? | — | 4371 | 4372 | 1 |
| numFloats | (register, 0x4010, 4) | ? | — | 4370 | 4371 | 1 |
| floatData | (unique, 0x23700, 8) | ? | — | 154 | 2506 | 2352 |
| floatData | (register, 0x4018, 8) | ? | — | 2506 | 6621 | 4115 |
| floatData | (register, 0x4018, 8) | ? | — | 1143 | 2506 | 1363 |
| pcVar9 | (register, 0x4048, 8) | ? | — | 171 | 6513 | 6342 |
| pcVar9 | (register, 0x4048, 8) | ? | — | 190 | 6520 | 6330 |
| pcVar9 | (register, 0x4048, 8) | ? | — | 297 | 6527 | 6230 |
| pcVar9 | (register, 0x4048, 8) | ? | — | 316 | 6534 | 6218 |
| pcVar9 | (register, 0x4048, 8) | ? | — | 422 | 6541 | 6119 |
| pcVar9 | (register, 0x4048, 8) | ? | — | 441 | 6548 | 6107 |
| pcVar9 | (register, 0x4048, 8) | ? | — | 687 | 6555 | 5868 |
| pcVar9 | (register, 0x4048, 8) | ? | — | 707 | 6562 | 5855 |
| pcVar9 | (register, 0x4048, 8) | ? | — | 1000 | 6583 | 5583 |
| pcVar9 | (register, 0x4048, 8) | ? | — | 1019 | 6590 | 5571 |
| pcVar9 | (register, 0x4048, 8) | ? | — | 815 | 6569 | 5754 |
| pcVar9 | (register, 0x4048, 8) | ? | — | 835 | 6576 | 5741 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 219 | 6623 | 6404 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 345 | 6626 | 6281 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 470 | 6629 | 6159 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 735 | 6632 | 5897 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 1048 | 6635 | 5587 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 863 | 6638 | 5775 |
| withShader | (unique, 0x1000080b, 8) | ? | — | 2275 | 6616 | 4341 |
| withShader | (unique, 0x10000813, 8) | ? | — | 2275 | 6617 | 4342 |
| withShader | (register, 0x4000, 8) | ? | — | 163 | 2275 | 2112 |
| withShader | (register, 0x4098, 8) | ? | — | 120 | 6616 | 6496 |
| uVar6 | (unique, 0x10000767, 4) | ? | — | 678 | 6595 | 5917 |
| pRVar7 | (unique, 0x1000076b, 8) | ? | — | 6392 | 6596 | 204 |
| pRVar7 | (unique, 0x10000773, 8) | ? | — | 6395 | 6597 | 202 |
| pRVar7 | (unique, 0x1000077b, 8) | ? | — | 261 | 6598 | 6337 |
| pRVar7 | (unique, 0x10000783, 8) | ? | — | 6409 | 6599 | 190 |
| pRVar7 | (unique, 0x1000078b, 8) | ? | — | 6412 | 6600 | 188 |
| pRVar7 | (unique, 0x10000793, 8) | ? | — | 387 | 6601 | 6214 |
| pRVar7 | (unique, 0x1000079b, 8) | ? | — | 6426 | 6602 | 176 |
| pRVar7 | (unique, 0x100007a3, 8) | ? | — | 6429 | 6603 | 174 |
| pRVar7 | (unique, 0x100007ab, 8) | ? | — | 512 | 6604 | 6092 |
| pRVar7 | (unique, 0x100007b3, 8) | ? | — | 6444 | 6605 | 161 |
| pRVar7 | (unique, 0x100007bb, 8) | ? | — | 6447 | 6606 | 159 |
| pRVar7 | (unique, 0x100007c3, 8) | ? | — | 777 | 6607 | 5830 |
| pRVar7 | (unique, 0x100007cb, 8) | ? | — | 6461 | 6608 | 147 |
| pRVar7 | (unique, 0x100007d3, 8) | ? | — | 6464 | 6609 | 145 |
| pRVar7 | (unique, 0x100007db, 8) | ? | — | 905 | 6610 | 5705 |
| pRVar7 | (unique, 0x100007e3, 8) | ? | — | 6481 | 6611 | 130 |
| pRVar7 | (unique, 0x100007eb, 8) | ? | — | 1090 | 6612 | 5522 |
| pRVar8 | (unique, 0x100007f3, 8) | ? | — | 991 | 6613 | 5622 |
| id | (register, 0x4008, 4) | ? | — | 163 | 4375 | 4212 |
| id | (register, 0x4008, 4) | ? | — | 4373 | 4375 | 2 |
| id | (register, 0x4008, 4) | ? | — | 4374 | 4375 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppGVar2 | (unique, 0x3b500, 8) | 0x34f648 | LOAD@0x34f64c |
| cVar3 | (unique, 0x71800, 1) | 0x34f748 | INT_NOTEQUAL@0x34f74c |
| cVar3 | (unique, 0x71800, 1) | 0x34f7f8 | INT_NOTEQUAL@0x34f7fc |
| cVar3 | (unique, 0x71800, 1) | 0x34f8a4 | INT_NOTEQUAL@0x34f8a8 |
| cVar3 | (unique, 0x71800, 1) | 0x34fa0c | INT_NOTEQUAL@0x34fa10 |
| cVar3 | (unique, 0x71800, 1) | 0x34fb80 | INT_NOTEQUAL@0x34fb84 |
| cVar3 | (unique, 0x71800, 1) | 0x34fac4 | INT_NOTEQUAL@0x34fac8 |
| numFloats | (register, 0x4010, 4) | 0x34f6d8 | CALL@0x34f6d8 |
| floatData | (register, 0x4018, 8) | 0x34f6d8 | CAST@0x34f6d8 |
| withShader | (register, 0x4000, 8) | 0x34f6d8 | CALL@0x34f6d8 |
| id | (register, 0x4008, 4) | 0x34f6d8 | CALL@0x34f6d8 |

### SSA Def-Use Graph

Nodes: 84 | Edges: 288

## Decompiler AST

Nodes: 3422 | Edges: 3421

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34f5b8 | — |
| block_1 | BlockNode | B1 | 0x34f5e4 | — |
| block_2 | BlockNode | B2 | 0x34f5f4 | — |
| block_3 | BlockNode | B3 | 0x34f6a0 | — |
| block_4 | BlockNode | B4 | 0x34f628 | — |
| block_5 | BlockNode | B5 | 0x34f648 | — |
| block_6 | BlockNode | B6 | 0x34f648 | — |
| block_7 | BlockNode | B7 | 0x34f6d8 | — |
| block_8 | BlockNode | B8 | 0x34f728 | — |
| block_9 | BlockNode | B9 | 0x34f730 | — |
| block_10 | BlockNode | B10 | 0x34f740 | — |
| block_11 | BlockNode | B11 | 0x34f748 | — |
| block_12 | BlockNode | B12 | 0x34f748 | — |
| block_13 | BlockNode | B13 | 0x34f750 | — |
| block_14 | BlockNode | B14 | 0x34f758 | — |
| block_15 | BlockNode | B15 | 0x34f760 | — |
| block_16 | BlockNode | B16 | 0x34f768 | — |
| block_17 | BlockNode | B17 | 0x34f770 | — |
| block_18 | BlockNode | B18 | 0x34f784 | — |
| block_19 | BlockNode | B19 | 0x34f78c | — |
| block_20 | BlockNode | B20 | 0x34f794 | — |
| block_21 | BlockNode | B21 | 0x34f7d8 | — |
| block_22 | BlockNode | B22 | 0x34f7e0 | — |
| block_23 | BlockNode | B23 | 0x34f7f0 | — |
| block_24 | BlockNode | B24 | 0x34f7f8 | — |
| block_25 | BlockNode | B25 | 0x34f7f8 | — |
| block_26 | BlockNode | B26 | 0x34f800 | — |
| block_27 | BlockNode | B27 | 0x34f808 | — |
| block_28 | BlockNode | B28 | 0x34f810 | — |
| block_29 | BlockNode | B29 | 0x34f818 | — |
| block_30 | BlockNode | B30 | 0x34f820 | — |
| block_31 | BlockNode | B31 | 0x34f834 | — |
| block_32 | BlockNode | B32 | 0x34f83c | — |
| block_33 | BlockNode | B33 | 0x34f840 | — |
| block_34 | BlockNode | B34 | 0x34f884 | — |
| block_35 | BlockNode | B35 | 0x34f88c | — |
| block_36 | BlockNode | B36 | 0x34f89c | — |
| block_37 | BlockNode | B37 | 0x34f8a4 | — |
| block_38 | BlockNode | B38 | 0x34f8a4 | — |
| block_39 | BlockNode | B39 | 0x34f8ac | — |
| block_40 | BlockNode | B40 | 0x34f8b4 | — |
| block_41 | BlockNode | B41 | 0x34f8bc | — |
| block_42 | BlockNode | B42 | 0x34f8c4 | — |
| block_43 | BlockNode | B43 | 0x34f8cc | — |
| block_44 | BlockNode | B44 | 0x34f8e0 | — |
| block_45 | BlockNode | B45 | 0x34f8e8 | — |
| block_46 | BlockNode | B46 | 0x34f9a4 | — |
| block_47 | BlockNode | B47 | 0x34f9ec | — |
| block_48 | BlockNode | B48 | 0x34f9f4 | — |
| block_49 | BlockNode | B49 | 0x34fa04 | — |
| block_50 | BlockNode | B50 | 0x34fa0c | — |
| block_51 | BlockNode | B51 | 0x34fa0c | — |
| block_52 | BlockNode | B52 | 0x34fa14 | — |
| block_53 | BlockNode | B53 | 0x34fa1c | — |
| block_54 | BlockNode | B54 | 0x34fa24 | — |
| block_55 | BlockNode | B55 | 0x34fa2c | — |
| block_56 | BlockNode | B56 | 0x34fa34 | — |
| block_57 | BlockNode | B57 | 0x34fa48 | — |
| block_58 | BlockNode | B58 | 0x34fa50 | — |
| block_59 | BlockNode | B59 | 0x34fb18 | — |
| block_60 | BlockNode | B60 | 0x34fb1c | — |
| block_61 | BlockNode | B61 | 0x34fb60 | — |
| block_62 | BlockNode | B62 | 0x34fb68 | — |
| block_63 | BlockNode | B63 | 0x34fb78 | — |
| block_64 | BlockNode | B64 | 0x34fb80 | — |
| block_65 | BlockNode | B65 | 0x34fb80 | — |
| block_66 | BlockNode | B66 | 0x34fb88 | — |
| block_67 | BlockNode | B67 | 0x34fb90 | — |
| block_68 | BlockNode | B68 | 0x34fb98 | — |
| block_69 | BlockNode | B69 | 0x34fba0 | — |
| block_70 | BlockNode | B70 | 0x34fba8 | — |
| block_71 | BlockNode | B71 | 0x34fbbc | — |
| block_72 | BlockNode | B72 | 0x34fbc4 | — |
| block_73 | BlockNode | B73 | 0x34fa58 | — |
| block_74 | BlockNode | B74 | 0x34fa5c | — |
| block_75 | BlockNode | B75 | 0x34faa4 | — |
| block_76 | BlockNode | B76 | 0x34faac | — |
| block_77 | BlockNode | B77 | 0x34fabc | — |
| block_78 | BlockNode | B78 | 0x34fac4 | — |
| block_79 | BlockNode | B79 | 0x34fac4 | — |
| block_80 | BlockNode | B80 | 0x34facc | — |
| block_81 | BlockNode | B81 | 0x34fad4 | — |
| block_82 | BlockNode | B82 | 0x34fadc | — |
| block_83 | BlockNode | B83 | 0x34fae4 | — |
| block_84 | BlockNode | B84 | 0x34faec | — |
| block_85 | BlockNode | B85 | 0x34fb00 | — |
| block_86 | BlockNode | B86 | 0x34fb08 | — |
| block_87 | BlockNode | B87 | 0x34fbc8 | — |
| block_88 | BlockNode | B88 | 0x34fbcc | — |
| block_89 | BlockNode | B89 | 0x34fbe0 | — |
| block_90 | BlockNode | B90 | 0x34fbe8 | — |
| stmt_0 | StmtNode | branch | 0x34f5e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x34fbe8, 1), (unique, 0x100005e3, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x34f5e0 | 1 |
| expr_3 | ExprNode | (unique, 0x100005e3, 1) (ram, 0x991050, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34f5f0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (ram, 0x991018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x34f5f0 | 3 |
| expr_7 | ExprNode | None (ram, 0x34fbe8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x34f5fc | 4 |
| expr_9 | ExprNode | None (ram, 0x324f70, 8), (const, 0x0, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x34f5fc | 5 |
| expr_11 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34f5fc | 6 |
| expr_13 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34f5fc | 7 |
| expr_15 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34f5fc | 8 |
| expr_17 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34f5fc | 9 |
| expr_19 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34f5fc | 10 |
| expr_21 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34f5fc | 11 |
| expr_23 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34f5fc | 12 |
| expr_25 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34f5fc | 13 |
| expr_27 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34f5fc | 14 |
| expr_29 | ExprNode | (unique, 0x10000766, 1) (ram, 0x991178, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x34f5fc | 15 |
| expr_31 | ExprNode | (unique, 0x10000767, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34f624 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (ram, 0x991040, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x34f624 | 17 |
| expr_35 | ExprNode | None (ram, 0x34f6a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x34f634 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x991060, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34f640 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x991068, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34f644 | 20 |
| expr_41 | ExprNode | (register, 0x101, 1) (ram, 0x991044, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x34f648 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x34f648 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007fb, 8), (unique, 0x10000803, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34f648 | 23 |
| expr_47 | ExprNode | (unique, 0x100007fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x34f648 | 24 |
| expr_49 | ExprNode | (unique, 0x10000803, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | load | 0x34f64c | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_52 | StmtNode | call | 0x34f654 | 26 |
| expr_53 | ExprNode | None (ram, 0x327d00, 8), (register, 0x4098, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34f654 | 27 |
| expr_55 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x7b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34f654 | 28 |
| expr_57 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x7b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34f654 | 29 |
| expr_59 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1), (const, 0x7b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34f654 | 30 |
| expr_61 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x7b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34f654 | 31 |
| expr_63 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0x7b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34f654 | 32 |
| expr_65 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x7b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34f654 | 33 |
| expr_67 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x7b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34f654 | 34 |
| expr_69 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34f654 | 35 |
| expr_71 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x7b, 4) | — | — |
| stmt_72 | StmtNode | call | 0x34f66c | 36 |
| expr_73 | ExprNode | None (ram, 0x327e50, 8), (register, 0x4098, 8), (const, 0x14, 4), (const, 0x4... | — | — |
| stmt_74 | StmtNode | assignment | 0x34f66c | 37 |
| expr_75 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x88, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34f66c | 38 |
| expr_77 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x88, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34f66c | 39 |
| expr_79 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1), (const, 0x88, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34f66c | 40 |
| expr_81 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x88, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34f66c | 41 |
| expr_83 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0x88, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34f66c | 42 |
| expr_85 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x88, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34f66c | 43 |
| expr_87 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x88, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34f66c | 44 |
| expr_89 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x88, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34f66c | 45 |
| expr_91 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x88, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34f66c | 46 |
| expr_93 | ExprNode | (unique, 0x1000024f, 8) (const, 0x0, 8), (const, 0x952164, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x34f66c | 47 |
| expr_95 | ExprNode | (unique, 0x10000823, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_96 | StmtNode | call | 0x34f684 | 48 |
| expr_97 | ExprNode | None (ram, 0x327e50, 8), (register, 0x4098, 8), (const, 0x15, 4), (const, 0x4... | — | — |
| stmt_98 | StmtNode | assignment | 0x34f684 | 49 |
| expr_99 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x95, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34f684 | 50 |
| expr_101 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x95, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34f684 | 51 |
| expr_103 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1), (const, 0x95, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34f684 | 52 |
| expr_105 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x95, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34f684 | 53 |
| expr_107 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0x95, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34f684 | 54 |
| expr_109 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x95, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34f684 | 55 |
| expr_111 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x95, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34f684 | 56 |
| expr_113 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x95, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34f684 | 57 |
| expr_115 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x95, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34f684 | 58 |
| expr_117 | ExprNode | (unique, 0x10000257, 8) (const, 0x0, 8), (const, 0x952174, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34f684 | 59 |
| expr_119 | ExprNode | (unique, 0x1000082b, 8) (unique, 0x10000257, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34f68c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x952184, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34f690 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 4) (const, 0x16, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34f694 | 62 |
| expr_125 | ExprNode | (register, 0x4010, 4) (const, 0x4, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x34f69c | 63 |
| expr_127 | ExprNode | None (ram, 0x34f6d8, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x34f69c | 64 |
| expr_129 | ExprNode | (unique, 0x1000080b, 8) (register, 0x4098, 8) | — | — |
| stmt_130 | StmtNode | call | 0x34f6a8 | 65 |
| expr_131 | ExprNode | None (ram, 0x327d00, 8), (ram, 0x991058, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34f6a8 | 66 |
| expr_133 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x465, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34f6a8 | 67 |
| expr_135 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x465, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34f6a8 | 68 |
| expr_137 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1), (const, 0x465, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34f6a8 | 69 |
| expr_139 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x465, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34f6a8 | 70 |
| expr_141 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0x465, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34f6a8 | 71 |
| expr_143 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x465, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34f6a8 | 72 |
| expr_145 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x465, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34f6a8 | 73 |
| expr_147 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x465, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34f6a8 | 74 |
| expr_149 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x465, 4) | — | — |
| stmt_150 | StmtNode | call | 0x34f6c0 | 75 |
| expr_151 | ExprNode | None (ram, 0x327e50, 8), (ram, 0x991058, 8), (const, 0xf, 4), (const, 0x3, 4)... | — | — |
| stmt_152 | StmtNode | assignment | 0x34f6c0 | 76 |
| expr_153 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0x472, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34f6c0 | 77 |
| expr_155 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x472, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34f6c0 | 78 |
| expr_157 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1), (const, 0x472, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34f6c0 | 79 |
| expr_159 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x472, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34f6c0 | 80 |
| expr_161 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0x472, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34f6c0 | 81 |
| expr_163 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x472, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34f6c0 | 82 |
| expr_165 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x472, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34f6c0 | 83 |
| expr_167 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x472, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34f6c0 | 84 |
| expr_169 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x472, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34f6c0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000247, 8) (const, 0x0, 8), (const, 0x952154, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x34f6c0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000081b, 8) (unique, 0x10000247, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x34f6cc | 87 |
| expr_175 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8), (const, 0x991030, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x34f6d0 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 4) (const, 0x10, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34f6d4 | 89 |
| expr_179 | ExprNode | (register, 0x4010, 4) (const, 0x3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34f6d4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000813, 8) (ram, 0x991058, 8) | — | — |
| stmt_182 | StmtNode | call | 0x34f6d8 | 91 |
| expr_183 | ExprNode | None (ram, 0x327e50, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_184 | StmtNode | assignment | 0x34f6d8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (unique, 0x1000080b, 8), (unique, 0x10000813, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x34f6d8 | 93 |
| expr_187 | ExprNode | (register, 0x4018, 8) (unique, 0x23700, 8), (register, 0x4018, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x34f6d8 | 94 |
| expr_189 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34f6d8 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34f6d8 | 96 |
| expr_193 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0xa3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34f6d8 | 97 |
| expr_195 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (ram, 0x991058, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x34f6d8 | 98 |
| expr_197 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xa3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34f6d8 | 99 |
| expr_199 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x34f6d8 | 100 |
| expr_201 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1), (const, 0xa3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x34f6d8 | 101 |
| expr_203 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1), (ram, 0x991040, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x34f6d8 | 102 |
| expr_205 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0xa3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x34f6d8 | 103 |
| expr_207 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (ram, 0x991044, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x34f6d8 | 104 |
| expr_209 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0xa3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34f6d8 | 105 |
| expr_211 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (ram, 0x991050, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x34f6d8 | 106 |
| expr_213 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xa3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x34f6d8 | 107 |
| expr_215 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x34f6d8 | 108 |
| expr_217 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xa3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x34f6d8 | 109 |
| expr_219 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x34f6d8 | 110 |
| expr_221 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x34f6d8 | 111 |
| expr_223 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x34f6d8 | 112 |
| expr_225 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0xa3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x34f6d8 | 113 |
| expr_227 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x34f6d8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000076b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x34f6d8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000833, 8) (register, 0x4018, 8) | — | — |
| stmt_232 | StmtNode | load | 0x34f6ec | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x34f6ec | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_236 | StmtNode | store | 0x34f6f0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x34f6f0 | 119 |
| expr_239 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0xad, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x34f6f0 | 120 |
| expr_241 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xad, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x34f6f0 | 121 |
| expr_243 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1), (const, 0xad, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x34f6f0 | 122 |
| expr_245 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0xad, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x34f6f0 | 123 |
| expr_247 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0xad, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x34f6f0 | 124 |
| expr_249 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xad, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x34f6f0 | 125 |
| expr_251 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xad, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x34f6f0 | 126 |
| expr_253 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xad, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x34f6f0 | 127 |
| expr_255 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0xad, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x34f6f0 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_258 | StmtNode | store | 0x34f6f4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005e6, 8), (const, 0x20, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x34f6f4 | 130 |
| expr_261 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0xaf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x34f6f4 | 131 |
| expr_263 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xaf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x34f6f4 | 132 |
| expr_265 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1), (const, 0xaf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x34f6f4 | 133 |
| expr_267 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0xaf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x34f6f4 | 134 |
| expr_269 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0xaf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x34f6f4 | 135 |
| expr_271 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xaf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x34f6f4 | 136 |
| expr_273 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xaf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x34f6f4 | 137 |
| expr_275 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xaf, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x34f6f4 | 138 |
| expr_277 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0xaf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x34f6f4 | 139 |
| expr_279 | ExprNode | (unique, 0x100005e6, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x34f6f4 | 140 |
| expr_281 | ExprNode | (unique, 0x100005ee, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x34f6f4 | 141 |
| expr_283 | ExprNode | (unique, 0x100005f6, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x34f6f4 | 142 |
| expr_285 | ExprNode | (unique, 0x100005fe, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | store | 0x34f6f4 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ee, 8), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | store | 0x34f6f4 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f6, 8), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | store | 0x34f6f4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fe, 8), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | load | 0x34f6f8 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x34f6f8 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000076b, 8), (const, 0x420, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x34f6fc | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | store | 0x34f700 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x34f700 | 150 |
| expr_301 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0xba, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x34f700 | 151 |
| expr_303 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xba, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34f700 | 152 |
| expr_305 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1), (const, 0xba, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x34f700 | 153 |
| expr_307 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0xba, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34f700 | 154 |
| expr_309 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0xba, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x34f700 | 155 |
| expr_311 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xba, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x34f700 | 156 |
| expr_313 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xba, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x34f700 | 157 |
| expr_315 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xba, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x34f700 | 158 |
| expr_317 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0xba, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x34f700 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000076b, 8), (const, 0x420, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x34f700 | 160 |
| expr_321 | ExprNode | (unique, 0x10000773, 8) (ram, 0x99a238, 8) | — | — |
| stmt_322 | StmtNode | load | 0x34f708 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x34f708 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_326 | StmtNode | store | 0x34f70c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000606, 8), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x34f70c | 164 |
| expr_329 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0xc1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x34f70c | 165 |
| expr_331 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xc1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x34f70c | 166 |
| expr_333 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1), (const, 0xc1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x34f70c | 167 |
| expr_335 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0xc1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x34f70c | 168 |
| expr_337 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0xc1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x34f70c | 169 |
| expr_339 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xc1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x34f70c | 170 |
| expr_341 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xc1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x34f70c | 171 |
| expr_343 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x34f70c | 172 |
| expr_345 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0xc1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x34f70c | 173 |
| expr_347 | ExprNode | (unique, 0x10000606, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x34f70c | 174 |
| expr_349 | ExprNode | (unique, 0x1000060e, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x34f70c | 175 |
| expr_351 | ExprNode | (unique, 0x10000616, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x34f70c | 176 |
| expr_353 | ExprNode | (unique, 0x1000061e, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | store | 0x34f70c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060e, 8), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | store | 0x34f70c | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000616, 8), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | store | 0x34f70c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000061e, 8), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | load | 0x34f710 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x34f710 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000773, 8), (const, 0x420, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x34f714 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | store | 0x34f718 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x34f718 | 184 |
| expr_369 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0xcc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x34f718 | 185 |
| expr_371 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xcc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x34f718 | 186 |
| expr_373 | ExprNode | (ram, 0x991040, 1) (ram, 0x991040, 1), (const, 0xcc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x34f718 | 187 |
| expr_375 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0xcc, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x34f718 | 188 |
| expr_377 | ExprNode | (ram, 0x991050, 1) (ram, 0x991050, 1), (const, 0xcc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x34f718 | 189 |
| expr_379 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xcc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x34f718 | 190 |
| expr_381 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xcc, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x34f718 | 191 |
| expr_383 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xcc, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x34f718 | 192 |
| expr_385 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0xcc, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x34f718 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000773, 8), (const, 0x420, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x34f718 | 194 |
| expr_389 | ExprNode | (unique, 0x1000077b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_390 | StmtNode | load | 0x34f720 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x34f720 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x34f724 | 197 |
| expr_395 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x34f724 | 198 |
| expr_397 | ExprNode | None (ram, 0x34f730, 1), (unique, 0x31500, 1) | — | — |
| stmt_398 | StmtNode | load | 0x34f728 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x34f728 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_402 | StmtNode | call | 0x34f72c | 201 |
| expr_403 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x34f72c | 202 |
| expr_405 | ExprNode | (ram, 0x991058, 8) (ram, 0x991058, 8), (const, 0xd7, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x34f72c | 203 |
| expr_407 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xd7, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34f5e0 | if ((unique, 0x100005e3, 1)) goto (ram, 0x34fbe8, 1) |  | (ram, 0x34fbe8, 1), (unique, 0x100005e3, 1) | inferred |
| 1 | 0x34f5e0 | (unique, 0x100005e3, 1) = bool_negate((ram, 0x991050, 1)) | (unique, 0x100005e3, 1) | (ram, 0x991050, 1) | inferred |
| 2 | 0x34f5f0 | (unique, 0x31600, 1) = int_notequal((ram, 0x991018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x34f5f0 | if ((unique, 0x31600, 1)) goto (ram, 0x34fbe8, 1) |  | (ram, 0x34fbe8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x34f5fc | (ram, 0x324f70, 8)((const, 0x0, 8), (const, 0x1, 1)) |  | (ram, 0x324f70, 8), (const, 0x0, 8), (const, 0x1, 1) | inferred |
| 5 | 0x34f5fc | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x37, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x37, 4) | inferred |
| 6 | 0x34f5fc | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x37, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x37, 4) | inferred |
| 7 | 0x34f5fc | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x37, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x37, 4) | inferred |
| 8 | 0x34f5fc | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x37, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x37, 4) | inferred |
| 9 | 0x34f5fc | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x37, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x37, 4) | inferred |
| 10 | 0x34f5fc | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x37, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x37, 4) | inferred |
| 11 | 0x34f5fc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x37, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x37, 4) | inferred |
| 12 | 0x34f5fc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x37, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x37, 4) | inferred |
| 13 | 0x34f5fc | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x37, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x37, 4) | inferred |
| 14 | 0x34f5fc | (unique, 0x10000766, 1) = copy((ram, 0x991178, 1)) | (unique, 0x10000766, 1) | (ram, 0x991178, 1) | inferred |
| 15 | 0x34f5fc | (unique, 0x10000767, 4) = copy((ram, 0x9944ac, 4)) | (unique, 0x10000767, 4) | (ram, 0x9944ac, 4) | inferred |
| 16 | 0x34f624 | (unique, 0x31500, 1) = int_equal((ram, 0x991040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x991040, 1), (const, 0x0, 1) | inferred |
| 17 | 0x34f624 | if ((unique, 0x31500, 1)) goto (ram, 0x34f6a0, 1) |  | (ram, 0x34f6a0, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x34f634 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x991060, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x991060, 8) | inferred |
| 19 | 0x34f640 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x991068, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x991068, 8) | inferred |
| 20 | 0x34f644 | (register, 0x101, 1) = float_equal((ram, 0x991044, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0x991044, 4), (const, 0x0, 4) | inferred |
| 21 | 0x34f648 | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 22 | 0x34f648 | (unique, 0x3b500, 8) = phi((unique, 0x100007fb, 8), (unique, 0x10000803, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007fb, 8), (unique, 0x10000803, 8) | inferred |
| 23 | 0x34f648 | (unique, 0x100007fb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007fb, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x34f648 | (unique, 0x10000803, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000803, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x34f64c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 26 | 0x34f654 | (ram, 0x327d00, 8)((register, 0x4098, 8)) |  | (ram, 0x327d00, 8), (register, 0x4098, 8) | inferred |
| 27 | 0x34f654 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x7b, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x7b, 4) | inferred |
| 28 | 0x34f654 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x7b, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x7b, 4) | inferred |
| 29 | 0x34f654 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x7b, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x7b, 4) | inferred |
| 30 | 0x34f654 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x7b, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x7b, 4) | inferred |
| 31 | 0x34f654 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x7b, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x7b, 4) | inferred |
| 32 | 0x34f654 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x7b, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x7b, 4) | inferred |
| 33 | 0x34f654 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x7b, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x7b, 4) | inferred |
| 34 | 0x34f654 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7b, 4) | inferred |
| 35 | 0x34f654 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x7b, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x7b, 4) | inferred |
| 36 | 0x34f66c | (ram, 0x327e50, 8)((register, 0x4098, 8), (const, 0x14, 4), (const, 0x4, 4), (unique, 0x10000823, 8)) |  | (ram, 0x327e50, 8), (register, 0x4098, 8), (const, 0x14, 4), (const... | inferred |
| 37 | 0x34f66c | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x88, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x88, 4) | inferred |
| 38 | 0x34f66c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x88, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x88, 4) | inferred |
| 39 | 0x34f66c | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x88, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x88, 4) | inferred |
| 40 | 0x34f66c | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x88, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x88, 4) | inferred |
| 41 | 0x34f66c | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x88, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x88, 4) | inferred |
| 42 | 0x34f66c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x88, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x88, 4) | inferred |
| 43 | 0x34f66c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x88, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x88, 4) | inferred |
| 44 | 0x34f66c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x88, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x88, 4) | inferred |
| 45 | 0x34f66c | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x88, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x88, 4) | inferred |
| 46 | 0x34f66c | (unique, 0x1000024f, 8) = ptrsub((const, 0x0, 8), (const, 0x952164, 8)) | (unique, 0x1000024f, 8) | (const, 0x0, 8), (const, 0x952164, 8) | inferred |
| 47 | 0x34f66c | (unique, 0x10000823, 8) = cast((unique, 0x1000024f, 8)) | (unique, 0x10000823, 8) | (unique, 0x1000024f, 8) | inferred |
| 48 | 0x34f684 | (ram, 0x327e50, 8)((register, 0x4098, 8), (const, 0x15, 4), (const, 0x4, 4), (unique, 0x1000082b, 8)) |  | (ram, 0x327e50, 8), (register, 0x4098, 8), (const, 0x15, 4), (const... | inferred |
| 49 | 0x34f684 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x95, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x95, 4) | inferred |
| 50 | 0x34f684 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x95, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x95, 4) | inferred |
| 51 | 0x34f684 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x95, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x95, 4) | inferred |
| 52 | 0x34f684 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x95, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x95, 4) | inferred |
| 53 | 0x34f684 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x95, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x95, 4) | inferred |
| 54 | 0x34f684 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x95, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x95, 4) | inferred |
| 55 | 0x34f684 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x95, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x95, 4) | inferred |
| 56 | 0x34f684 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x95, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x95, 4) | inferred |
| 57 | 0x34f684 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x95, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x95, 4) | inferred |
| 58 | 0x34f684 | (unique, 0x10000257, 8) = ptrsub((const, 0x0, 8), (const, 0x952174, 8)) | (unique, 0x10000257, 8) | (const, 0x0, 8), (const, 0x952174, 8) | inferred |
| 59 | 0x34f684 | (unique, 0x1000082b, 8) = cast((unique, 0x10000257, 8)) | (unique, 0x1000082b, 8) | (unique, 0x10000257, 8) | inferred |
| 60 | 0x34f68c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x952184, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x952184, 8) | inferred |
| 61 | 0x34f690 | (register, 0x4008, 4) = copy((const, 0x16, 4)) | (register, 0x4008, 4) | (const, 0x16, 4) | inferred |
| 62 | 0x34f694 | (register, 0x4010, 4) = copy((const, 0x4, 4)) | (register, 0x4010, 4) | (const, 0x4, 4) | inferred |
| 63 | 0x34f69c | branch((ram, 0x34f6d8, 1)) |  | (ram, 0x34f6d8, 1) | inferred |
| 64 | 0x34f69c | (unique, 0x1000080b, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000080b, 8) | (register, 0x4098, 8) | inferred |
| 65 | 0x34f6a8 | (ram, 0x327d00, 8)((ram, 0x991058, 8)) |  | (ram, 0x327d00, 8), (ram, 0x991058, 8) | inferred |
| 66 | 0x34f6a8 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x465, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x465, 4) | inferred |
| 67 | 0x34f6a8 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x465, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x465, 4) | inferred |
| 68 | 0x34f6a8 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x465, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x465, 4) | inferred |
| 69 | 0x34f6a8 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x465, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x465, 4) | inferred |
| 70 | 0x34f6a8 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x465, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x465, 4) | inferred |
| 71 | 0x34f6a8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x465, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x465, 4) | inferred |
| 72 | 0x34f6a8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x465, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x465, 4) | inferred |
| 73 | 0x34f6a8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x465, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x465, 4) | inferred |
| 74 | 0x34f6a8 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x465, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x465, 4) | inferred |
| 75 | 0x34f6c0 | (ram, 0x327e50, 8)((ram, 0x991058, 8), (const, 0xf, 4), (const, 0x3, 4), (unique, 0x1000081b, 8)) |  | (ram, 0x327e50, 8), (ram, 0x991058, 8), (const, 0xf, 4), (const, 0x... | inferred |
| 76 | 0x34f6c0 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x472, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x472, 4) | inferred |
| 77 | 0x34f6c0 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x472, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x472, 4) | inferred |
| 78 | 0x34f6c0 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x472, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x472, 4) | inferred |
| 79 | 0x34f6c0 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x472, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x472, 4) | inferred |
| 80 | 0x34f6c0 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x472, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x472, 4) | inferred |
| 81 | 0x34f6c0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x472, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x472, 4) | inferred |
| 82 | 0x34f6c0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x472, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x472, 4) | inferred |
| 83 | 0x34f6c0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x472, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x472, 4) | inferred |
| 84 | 0x34f6c0 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x472, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x472, 4) | inferred |
| 85 | 0x34f6c0 | (unique, 0x10000247, 8) = ptrsub((const, 0x0, 8), (const, 0x952154, 8)) | (unique, 0x10000247, 8) | (const, 0x0, 8), (const, 0x952154, 8) | inferred |
| 86 | 0x34f6c0 | (unique, 0x1000081b, 8) = cast((unique, 0x10000247, 8)) | (unique, 0x1000081b, 8) | (unique, 0x10000247, 8) | inferred |
| 87 | 0x34f6cc | (register, 0x4018, 8) = ptrsub((const, 0x0, 8), (const, 0x991030, 8)) | (register, 0x4018, 8) | (const, 0x0, 8), (const, 0x991030, 8) | inferred |
| 88 | 0x34f6d0 | (register, 0x4008, 4) = copy((const, 0x10, 4)) | (register, 0x4008, 4) | (const, 0x10, 4) | inferred |
| 89 | 0x34f6d4 | (register, 0x4010, 4) = copy((const, 0x3, 4)) | (register, 0x4010, 4) | (const, 0x3, 4) | inferred |
| 90 | 0x34f6d4 | (unique, 0x10000813, 8) = copy((ram, 0x991058, 8)) | (unique, 0x10000813, 8) | (ram, 0x991058, 8) | inferred |
| 91 | 0x34f6d8 | (ram, 0x327e50, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (unique, 0x10000833, 8)) |  | (ram, 0x327e50, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 92 | 0x34f6d8 | (register, 0x4000, 8) = phi((unique, 0x1000080b, 8), (unique, 0x10000813, 8)) | (register, 0x4000, 8) | (unique, 0x1000080b, 8), (unique, 0x10000813, 8) | inferred |
| 93 | 0x34f6d8 | (register, 0x4018, 8) = phi((unique, 0x23700, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x23700, 8), (register, 0x4018, 8) | inferred |
| 94 | 0x34f6d8 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 95 | 0x34f6d8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 96 | 0x34f6d8 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0xa3, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0xa3, 4) | inferred |
| 97 | 0x34f6d8 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 98 | 0x34f6d8 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xa3, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xa3, 4) | inferred |
| 99 | 0x34f6d8 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 100 | 0x34f6d8 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0xa3, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0xa3, 4) | inferred |
| 101 | 0x34f6d8 | (ram, 0x991040, 1) = phi((ram, 0x991040, 1), (ram, 0x991040, 1)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (ram, 0x991040, 1) | inferred |
| 102 | 0x34f6d8 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xa3, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xa3, 4) | inferred |
| 103 | 0x34f6d8 | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 104 | 0x34f6d8 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0xa3, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0xa3, 4) | inferred |
| 105 | 0x34f6d8 | (ram, 0x991050, 1) = phi((ram, 0x991050, 1), (ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (ram, 0x991050, 1) | inferred |
| 106 | 0x34f6d8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xa3, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xa3, 4) | inferred |
| 107 | 0x34f6d8 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 108 | 0x34f6d8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xa3, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xa3, 4) | inferred |
| 109 | 0x34f6d8 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 110 | 0x34f6d8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa3, 4) | inferred |
| 111 | 0x34f6d8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 112 | 0x34f6d8 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xa3, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xa3, 4) | inferred |
| 113 | 0x34f6d8 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 114 | 0x34f6d8 | (unique, 0x1000076b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000076b, 8) | (ram, 0x99a238, 8) | inferred |
| 115 | 0x34f6d8 | (unique, 0x10000833, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000833, 8) | (register, 0x4018, 8) | inferred |
| 116 | 0x34f6ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x34f6ec | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 118 | 0x34f6f0 | *((unique, 0xc000, 8)) = (const, 0x20, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4) | exact |
| 119 | 0x34f6f0 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0xad, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0xad, 4) | inferred |
| 120 | 0x34f6f0 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xad, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xad, 4) | inferred |
| 121 | 0x34f6f0 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0xad, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0xad, 4) | inferred |
| 122 | 0x34f6f0 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xad, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xad, 4) | inferred |
| 123 | 0x34f6f0 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0xad, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0xad, 4) | inferred |
| 124 | 0x34f6f0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xad, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xad, 4) | inferred |
| 125 | 0x34f6f0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xad, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xad, 4) | inferred |
| 126 | 0x34f6f0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xad, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xad, 4) | inferred |
| 127 | 0x34f6f0 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xad, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xad, 4) | inferred |
| 128 | 0x34f6f0 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 129 | 0x34f6f4 | *((unique, 0x100005e6, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100005e6, 8), (const, 0x20, 1) | exact |
| 130 | 0x34f6f4 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0xaf, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0xaf, 4) | inferred |
| 131 | 0x34f6f4 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xaf, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xaf, 4) | inferred |
| 132 | 0x34f6f4 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0xaf, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0xaf, 4) | inferred |
| 133 | 0x34f6f4 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xaf, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xaf, 4) | inferred |
| 134 | 0x34f6f4 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0xaf, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0xaf, 4) | inferred |
| 135 | 0x34f6f4 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xaf, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xaf, 4) | inferred |
| 136 | 0x34f6f4 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xaf, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xaf, 4) | inferred |
| 137 | 0x34f6f4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xaf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xaf, 4) | inferred |
| 138 | 0x34f6f4 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xaf, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xaf, 4) | inferred |
| 139 | 0x34f6f4 | (unique, 0x100005e6, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100005e6, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 140 | 0x34f6f4 | (unique, 0x100005ee, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100005ee, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 141 | 0x34f6f4 | (unique, 0x100005f6, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100005f6, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 142 | 0x34f6f4 | (unique, 0x100005fe, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100005fe, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 143 | 0x34f6f4 | *((unique, 0x100005ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005ee, 8), (const, 0x0, 1) | exact |
| 144 | 0x34f6f4 | *((unique, 0x100005f6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005f6, 8), (const, 0x0, 1) | exact |
| 145 | 0x34f6f4 | *((unique, 0x100005fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005fe, 8), (const, 0x0, 1) | exact |
| 146 | 0x34f6f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x34f6f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000076b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000076b, 8), (const, 0x420, 8) | inferred |
| 148 | 0x34f6fc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 149 | 0x34f700 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 150 | 0x34f700 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0xba, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0xba, 4) | inferred |
| 151 | 0x34f700 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xba, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xba, 4) | inferred |
| 152 | 0x34f700 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0xba, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0xba, 4) | inferred |
| 153 | 0x34f700 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xba, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xba, 4) | inferred |
| 154 | 0x34f700 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0xba, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0xba, 4) | inferred |
| 155 | 0x34f700 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xba, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xba, 4) | inferred |
| 156 | 0x34f700 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xba, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xba, 4) | inferred |
| 157 | 0x34f700 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xba, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xba, 4) | inferred |
| 158 | 0x34f700 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xba, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xba, 4) | inferred |
| 159 | 0x34f700 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000076b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000076b, 8), (const, 0x420, 8) | inferred |
| 160 | 0x34f700 | (unique, 0x10000773, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000773, 8) | (ram, 0x99a238, 8) | inferred |
| 161 | 0x34f708 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x34f708 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 163 | 0x34f70c | *((unique, 0x10000606, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000606, 8), (const, 0x0, 1) | exact |
| 164 | 0x34f70c | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0xc1, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0xc1, 4) | inferred |
| 165 | 0x34f70c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xc1, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xc1, 4) | inferred |
| 166 | 0x34f70c | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0xc1, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0xc1, 4) | inferred |
| 167 | 0x34f70c | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xc1, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xc1, 4) | inferred |
| 168 | 0x34f70c | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0xc1, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0xc1, 4) | inferred |
| 169 | 0x34f70c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xc1, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xc1, 4) | inferred |
| 170 | 0x34f70c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xc1, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xc1, 4) | inferred |
| 171 | 0x34f70c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc1, 4) | inferred |
| 172 | 0x34f70c | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xc1, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xc1, 4) | inferred |
| 173 | 0x34f70c | (unique, 0x10000606, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000606, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 174 | 0x34f70c | (unique, 0x1000060e, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000060e, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 175 | 0x34f70c | (unique, 0x10000616, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000616, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 176 | 0x34f70c | (unique, 0x1000061e, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000061e, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 177 | 0x34f70c | *((unique, 0x1000060e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000060e, 8), (const, 0x0, 1) | exact |
| 178 | 0x34f70c | *((unique, 0x10000616, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000616, 8), (const, 0x0, 1) | exact |
| 179 | 0x34f70c | *((unique, 0x1000061e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000061e, 8), (const, 0x0, 1) | exact |
| 180 | 0x34f710 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x34f710 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000773, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000773, 8), (const, 0x420, 8) | inferred |
| 182 | 0x34f714 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 183 | 0x34f718 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 184 | 0x34f718 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0xcc, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0xcc, 4) | inferred |
| 185 | 0x34f718 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xcc, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xcc, 4) | inferred |
| 186 | 0x34f718 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0xcc, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0xcc, 4) | inferred |
| 187 | 0x34f718 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xcc, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xcc, 4) | inferred |
| 188 | 0x34f718 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0xcc, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0xcc, 4) | inferred |
| 189 | 0x34f718 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xcc, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xcc, 4) | inferred |
| 190 | 0x34f718 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xcc, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xcc, 4) | inferred |
| 191 | 0x34f718 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xcc, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xcc, 4) | inferred |
| 192 | 0x34f718 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xcc, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xcc, 4) | inferred |
| 193 | 0x34f718 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000773, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000773, 8), (const, 0x420, 8) | inferred |
| 194 | 0x34f718 | (unique, 0x1000077b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000077b, 8) | (ram, 0x99a238, 8) | inferred |
| 195 | 0x34f720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x34f720 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 197 | 0x34f724 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 198 | 0x34f724 | if ((unique, 0x31500, 1)) goto (ram, 0x34f730, 1) |  | (ram, 0x34f730, 1), (unique, 0x31500, 1) | inferred |
| 199 | 0x34f728 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x34f728 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 201 | 0x34f72c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 202 | 0x34f72c | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0xd7, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0xd7, 4) | inferred |
| 203 | 0x34f72c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xd7, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xd7, 4) | inferred |
| 204 | 0x34f72c | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0xd7, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0xd7, 4) | inferred |
| 205 | 0x34f72c | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xd7, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xd7, 4) | inferred |
| 206 | 0x34f72c | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0xd7, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0xd7, 4) | inferred |
| 207 | 0x34f72c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xd7, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xd7, 4) | inferred |
| 208 | 0x34f72c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xd7, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xd7, 4) | inferred |
| 209 | 0x34f72c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd7, 4) | inferred |
| 210 | 0x34f72c | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xd7, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xd7, 4) | inferred |
| 211 | 0x34f730 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x34f730 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 213 | 0x34f730 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 214 | 0x34f730 | (ram, 0x991040, 1) = phi((ram, 0x991040, 1), (ram, 0x991040, 1)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (ram, 0x991040, 1) | inferred |
| 215 | 0x34f730 | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 216 | 0x34f730 | (ram, 0x991050, 1) = phi((ram, 0x991050, 1), (ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (ram, 0x991050, 1) | inferred |
| 217 | 0x34f730 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 218 | 0x34f730 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 219 | 0x34f730 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 220 | 0x34f730 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 221 | 0x34f730 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077b, 8), (const, 0x420, 8) | inferred |
| 222 | 0x34f734 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x34f734 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077b, 8), (const, 0x418, 8) | inferred |
| 224 | 0x34f738 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000077b, 8), (const, 0x418, 8) | inferred |
| 225 | 0x34f73c | (register, 0x4048, 8) = (unique, 0x1000083b, 8) - (unique, 0x10000843, 8) | (register, 0x4048, 8) | (unique, 0x1000083b, 8), (unique, 0x10000843, 8) | exact |
| 226 | 0x34f73c | (unique, 0x1000083b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000083b, 8) | (register, 0x4048, 8) | inferred |
| 227 | 0x34f73c | (unique, 0x10000843, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000843, 8) | (register, 0x4050, 8) | inferred |
| 228 | 0x34f740 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 229 | 0x34f740 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 230 | 0x34f740 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 231 | 0x34f740 | (ram, 0x991040, 1) = phi((ram, 0x991040, 1), (ram, 0x991040, 1)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (ram, 0x991040, 1) | inferred |
| 232 | 0x34f740 | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 233 | 0x34f740 | (ram, 0x991050, 1) = phi((ram, 0x991050, 1), (ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (ram, 0x991050, 1) | inferred |
| 234 | 0x34f740 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 235 | 0x34f740 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 236 | 0x34f740 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 237 | 0x34f740 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 238 | 0x34f744 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 239 | 0x34f748 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 240 | 0x34f748 | (unique, 0x1000084b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000084b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 241 | 0x34f748 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 242 | 0x34f748 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 243 | 0x34f748 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 244 | 0x34f748 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 245 | 0x34f748 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0xf0, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0xf0, 4) | inferred |
| 246 | 0x34f748 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 247 | 0x34f748 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xf0, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xf0, 4) | inferred |
| 248 | 0x34f748 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 249 | 0x34f748 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0xf0, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0xf0, 4) | inferred |
| 250 | 0x34f748 | (ram, 0x991040, 1) = phi((ram, 0x991040, 1), (ram, 0x991040, 1)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (ram, 0x991040, 1) | inferred |
| 251 | 0x34f748 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xf0, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xf0, 4) | inferred |
| 252 | 0x34f748 | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 253 | 0x34f748 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0xf0, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0xf0, 4) | inferred |
| 254 | 0x34f748 | (ram, 0x991050, 1) = phi((ram, 0x991050, 1), (ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (ram, 0x991050, 1) | inferred |
| 255 | 0x34f748 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xf0, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xf0, 4) | inferred |
| 256 | 0x34f748 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 257 | 0x34f748 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xf0, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xf0, 4) | inferred |
| 258 | 0x34f748 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 259 | 0x34f748 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf0, 4) | inferred |
| 260 | 0x34f748 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 261 | 0x34f748 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xf0, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xf0, 4) | inferred |
| 262 | 0x34f748 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 263 | 0x34f748 | (unique, 0x71b00, 1) = cast((unique, 0x1000084b, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000084b, 1) | inferred |
| 264 | 0x34f74c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 265 | 0x34f74c | if ((unique, 0x31300, 1)) goto (ram, 0x34f740, 1) |  | (ram, 0x34f740, 1), (unique, 0x31300, 1) | inferred |
| 266 | 0x34f750 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 267 | 0x34f750 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000077b, 8), (const, 0x3e9, 8) | inferred |
| 268 | 0x34f754 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 269 | 0x34f754 | if ((unique, 0x31500, 1)) goto (ram, 0x34f760, 1) |  | (ram, 0x34f760, 1), (unique, 0x31500, 1) | inferred |
| 270 | 0x34f758 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x34f758 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077b, 8), (const, 0x3f0, 8) | inferred |
| 272 | 0x34f75c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x34f75c | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0xfd, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0xfd, 4) | inferred |
| 274 | 0x34f75c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xfd, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xfd, 4) | inferred |
| 275 | 0x34f75c | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0xfd, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0xfd, 4) | inferred |
| 276 | 0x34f75c | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xfd, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xfd, 4) | inferred |
| 277 | 0x34f75c | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0xfd, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0xfd, 4) | inferred |
| 278 | 0x34f75c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xfd, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xfd, 4) | inferred |
| 279 | 0x34f75c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xfd, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xfd, 4) | inferred |
| 280 | 0x34f75c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xfd, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xfd, 4) | inferred |
| 281 | 0x34f75c | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xfd, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xfd, 4) | inferred |
| 282 | 0x34f760 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 283 | 0x34f760 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 284 | 0x34f760 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 285 | 0x34f760 | (ram, 0x991040, 1) = phi((ram, 0x991040, 1), (ram, 0x991040, 1)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (ram, 0x991040, 1) | inferred |
| 286 | 0x34f760 | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 287 | 0x34f760 | (ram, 0x991050, 1) = phi((ram, 0x991050, 1), (ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (ram, 0x991050, 1) | inferred |
| 288 | 0x34f760 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 289 | 0x34f760 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 290 | 0x34f760 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 291 | 0x34f760 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 292 | 0x34f760 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000077b, 8), (const, 0x3e8, 8) | inferred |
| 293 | 0x34f764 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 294 | 0x34f764 | if ((unique, 0x31300, 1)) goto (ram, 0x34f770, 1) |  | (ram, 0x34f770, 1), (unique, 0x31300, 1) | inferred |
| 295 | 0x34f76c | (ram, 0x32a5a0, 8)((unique, 0x1000077b, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000077b, 8) | inferred |
| 296 | 0x34f76c | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x105, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x105, 4) | inferred |
| 297 | 0x34f76c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x105, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x105, 4) | inferred |
| 298 | 0x34f76c | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x105, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x105, 4) | inferred |
| 299 | 0x34f76c | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x105, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x105, 4) | inferred |
| 300 | 0x34f76c | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x105, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x105, 4) | inferred |
| 301 | 0x34f76c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x105, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x105, 4) | inferred |
| 302 | 0x34f76c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x105, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x105, 4) | inferred |
| 303 | 0x34f76c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x105, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x105, 4) | inferred |
| 304 | 0x34f76c | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x105, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x105, 4) | inferred |
| 305 | 0x34f770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x34f770 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 307 | 0x34f770 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 308 | 0x34f770 | (ram, 0x991040, 1) = phi((ram, 0x991040, 1), (ram, 0x991040, 1)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (ram, 0x991040, 1) | inferred |
| 309 | 0x34f770 | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 310 | 0x34f770 | (ram, 0x991050, 1) = phi((ram, 0x991050, 1), (ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (ram, 0x991050, 1) | inferred |
| 311 | 0x34f770 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 312 | 0x34f770 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 313 | 0x34f770 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 314 | 0x34f770 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 315 | 0x34f770 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077b, 8), (const, 0x418, 8) | inferred |
| 316 | 0x34f774 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x34f774 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077b, 8), (const, 0x400, 8) | inferred |
| 318 | 0x34f778 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 319 | 0x34f780 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 320 | 0x34f780 | if ((unique, 0x2000, 1)) goto (ram, 0x34f78c, 1) |  | (ram, 0x34f78c, 1), (unique, 0x2000, 1) | inferred |
| 321 | 0x34f788 | (ram, 0x331790, 8)((unique, 0x1000077b, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000077b, 8) | inferred |
| 322 | 0x34f788 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x11f, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x11f, 4) | inferred |
| 323 | 0x34f788 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x11f, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x11f, 4) | inferred |
| 324 | 0x34f788 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x11f, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x11f, 4) | inferred |
| 325 | 0x34f788 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x11f, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x11f, 4) | inferred |
| 326 | 0x34f788 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x11f, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x11f, 4) | inferred |
| 327 | 0x34f788 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x11f, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x11f, 4) | inferred |
| 328 | 0x34f788 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x11f, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x11f, 4) | inferred |
| 329 | 0x34f788 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11f, 4) | inferred |
| 330 | 0x34f788 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x11f, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x11f, 4) | inferred |
| 331 | 0x34f78c | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 332 | 0x34f78c | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 333 | 0x34f78c | (ram, 0x991040, 1) = phi((ram, 0x991040, 1), (ram, 0x991040, 1)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (ram, 0x991040, 1) | inferred |
| 334 | 0x34f78c | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 335 | 0x34f78c | (ram, 0x991050, 1) = phi((ram, 0x991050, 1), (ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (ram, 0x991050, 1) | inferred |
| 336 | 0x34f78c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 337 | 0x34f78c | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 338 | 0x34f78c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 339 | 0x34f78c | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 340 | 0x34f78c | (unique, 0x10000783, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000783, 8) | (ram, 0x99a238, 8) | inferred |
| 341 | 0x34f790 | (unique, 0x31500, 1) = int_notequal((ram, 0x991178, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x991178, 1), (const, 0x0, 1) | inferred |
| 342 | 0x34f790 | if ((unique, 0x31500, 1)) goto (ram, 0x34f840, 1) |  | (ram, 0x34f840, 1), (unique, 0x31500, 1) | inferred |
| 343 | 0x34f79c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x34f79c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 345 | 0x34f7a0 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 346 | 0x34f7a0 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x12b, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x12b, 4) | inferred |
| 347 | 0x34f7a0 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x12b, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x12b, 4) | inferred |
| 348 | 0x34f7a0 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x12b, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x12b, 4) | inferred |
| 349 | 0x34f7a0 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x12b, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x12b, 4) | inferred |
| 350 | 0x34f7a0 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x12b, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x12b, 4) | inferred |
| 351 | 0x34f7a0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x12b, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x12b, 4) | inferred |
| 352 | 0x34f7a0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x12b, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x12b, 4) | inferred |
| 353 | 0x34f7a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12b, 4) | inferred |
| 354 | 0x34f7a0 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x12b, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x12b, 4) | inferred |
| 355 | 0x34f7a0 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 356 | 0x34f7a4 | *((unique, 0x10000626, 8)) = (const, 0x22, 1) |  | (const, 0x1b1, 4), (unique, 0x10000626, 8), (const, 0x22, 1) | exact |
| 357 | 0x34f7a4 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x12d, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x12d, 4) | inferred |
| 358 | 0x34f7a4 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x12d, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x12d, 4) | inferred |
| 359 | 0x34f7a4 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x12d, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x12d, 4) | inferred |
| 360 | 0x34f7a4 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x12d, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x12d, 4) | inferred |
| 361 | 0x34f7a4 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x12d, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x12d, 4) | inferred |
| 362 | 0x34f7a4 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x12d, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x12d, 4) | inferred |
| 363 | 0x34f7a4 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x12d, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x12d, 4) | inferred |
| 364 | 0x34f7a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12d, 4) | inferred |
| 365 | 0x34f7a4 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x12d, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x12d, 4) | inferred |
| 366 | 0x34f7a4 | (unique, 0x10000626, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000626, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 367 | 0x34f7a4 | (unique, 0x1000062e, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000062e, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 368 | 0x34f7a4 | (unique, 0x10000636, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000636, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 369 | 0x34f7a4 | (unique, 0x1000063e, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000063e, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 370 | 0x34f7a4 | *((unique, 0x1000062e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000062e, 8), (const, 0x0, 1) | exact |
| 371 | 0x34f7a4 | *((unique, 0x10000636, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000636, 8), (const, 0x0, 1) | exact |
| 372 | 0x34f7a4 | *((unique, 0x1000063e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000063e, 8), (const, 0x0, 1) | exact |
| 373 | 0x34f7a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x34f7a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000783, 8), (const, 0x420, 8) | inferred |
| 375 | 0x34f7ac | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 376 | 0x34f7b0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 377 | 0x34f7b0 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x138, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x138, 4) | inferred |
| 378 | 0x34f7b0 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x138, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x138, 4) | inferred |
| 379 | 0x34f7b0 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x138, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x138, 4) | inferred |
| 380 | 0x34f7b0 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x138, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x138, 4) | inferred |
| 381 | 0x34f7b0 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x138, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x138, 4) | inferred |
| 382 | 0x34f7b0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x138, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x138, 4) | inferred |
| 383 | 0x34f7b0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x138, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x138, 4) | inferred |
| 384 | 0x34f7b0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x138, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x138, 4) | inferred |
| 385 | 0x34f7b0 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x138, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x138, 4) | inferred |
| 386 | 0x34f7b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000783, 8), (const, 0x420, 8) | inferred |
| 387 | 0x34f7b0 | (unique, 0x1000078b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000078b, 8) | (ram, 0x99a238, 8) | inferred |
| 388 | 0x34f7b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x34f7b8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 390 | 0x34f7bc | *((unique, 0x10000646, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000646, 8), (const, 0x0, 1) | exact |
| 391 | 0x34f7bc | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x13f, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x13f, 4) | inferred |
| 392 | 0x34f7bc | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x13f, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x13f, 4) | inferred |
| 393 | 0x34f7bc | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x13f, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x13f, 4) | inferred |
| 394 | 0x34f7bc | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x13f, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x13f, 4) | inferred |
| 395 | 0x34f7bc | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x13f, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x13f, 4) | inferred |
| 396 | 0x34f7bc | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x13f, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x13f, 4) | inferred |
| 397 | 0x34f7bc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x13f, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x13f, 4) | inferred |
| 398 | 0x34f7bc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x13f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x13f, 4) | inferred |
| 399 | 0x34f7bc | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x13f, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x13f, 4) | inferred |
| 400 | 0x34f7bc | (unique, 0x10000646, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000646, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 401 | 0x34f7bc | (unique, 0x1000064e, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000064e, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 402 | 0x34f7bc | (unique, 0x10000656, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000656, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 403 | 0x34f7bc | (unique, 0x1000065e, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000065e, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 404 | 0x34f7bc | *((unique, 0x1000064e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000064e, 8), (const, 0x0, 1) | exact |
| 405 | 0x34f7bc | *((unique, 0x10000656, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000656, 8), (const, 0x0, 1) | exact |
| 406 | 0x34f7bc | *((unique, 0x1000065e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000065e, 8), (const, 0x0, 1) | exact |
| 407 | 0x34f7c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x34f7c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000078b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078b, 8), (const, 0x420, 8) | inferred |
| 409 | 0x34f7c4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 410 | 0x34f7c8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 411 | 0x34f7c8 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x14a, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x14a, 4) | inferred |
| 412 | 0x34f7c8 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x14a, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x14a, 4) | inferred |
| 413 | 0x34f7c8 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x14a, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x14a, 4) | inferred |
| 414 | 0x34f7c8 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x14a, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x14a, 4) | inferred |
| 415 | 0x34f7c8 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x14a, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x14a, 4) | inferred |
| 416 | 0x34f7c8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x14a, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x14a, 4) | inferred |
| 417 | 0x34f7c8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x14a, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x14a, 4) | inferred |
| 418 | 0x34f7c8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x14a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x14a, 4) | inferred |
| 419 | 0x34f7c8 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x14a, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x14a, 4) | inferred |
| 420 | 0x34f7c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000078b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078b, 8), (const, 0x420, 8) | inferred |
| 421 | 0x34f7c8 | (unique, 0x10000793, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000793, 8) | (ram, 0x99a238, 8) | inferred |
| 422 | 0x34f7d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 423 | 0x34f7d0 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 424 | 0x34f7d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 425 | 0x34f7d4 | if ((unique, 0x31500, 1)) goto (ram, 0x34f7e0, 1) |  | (ram, 0x34f7e0, 1), (unique, 0x31500, 1) | inferred |
| 426 | 0x34f7d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x34f7d8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 428 | 0x34f7dc | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 429 | 0x34f7dc | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x155, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x155, 4) | inferred |
| 430 | 0x34f7dc | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x155, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x155, 4) | inferred |
| 431 | 0x34f7dc | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x155, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x155, 4) | inferred |
| 432 | 0x34f7dc | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x155, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x155, 4) | inferred |
| 433 | 0x34f7dc | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x155, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x155, 4) | inferred |
| 434 | 0x34f7dc | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x155, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x155, 4) | inferred |
| 435 | 0x34f7dc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x155, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x155, 4) | inferred |
| 436 | 0x34f7dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x155, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x155, 4) | inferred |
| 437 | 0x34f7dc | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x155, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x155, 4) | inferred |
| 438 | 0x34f7e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x34f7e0 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 440 | 0x34f7e0 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 441 | 0x34f7e0 | (ram, 0x991040, 1) = phi((ram, 0x991040, 1), (ram, 0x991040, 1)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (ram, 0x991040, 1) | inferred |
| 442 | 0x34f7e0 | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 443 | 0x34f7e0 | (ram, 0x991050, 1) = phi((ram, 0x991050, 1), (ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (ram, 0x991050, 1) | inferred |
| 444 | 0x34f7e0 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 445 | 0x34f7e0 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 446 | 0x34f7e0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 447 | 0x34f7e0 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 448 | 0x34f7e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000793, 8), (const, 0x420, 8) | inferred |
| 449 | 0x34f7e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 450 | 0x34f7e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000793, 8), (const, 0x418, 8) | inferred |
| 451 | 0x34f7e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000793, 8), (const, 0x418, 8) | inferred |
| 452 | 0x34f7ec | (register, 0x4048, 8) = (unique, 0x1000084c, 8) - (unique, 0x10000854, 8) | (register, 0x4048, 8) | (unique, 0x1000084c, 8), (unique, 0x10000854, 8) | exact |
| 453 | 0x34f7ec | (unique, 0x1000084c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000084c, 8) | (register, 0x4048, 8) | inferred |
| 454 | 0x34f7ec | (unique, 0x10000854, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000854, 8) | (register, 0x4050, 8) | inferred |
| 455 | 0x34f7f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 456 | 0x34f7f0 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 457 | 0x34f7f0 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 458 | 0x34f7f0 | (ram, 0x991040, 1) = phi((ram, 0x991040, 1), (ram, 0x991040, 1)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (ram, 0x991040, 1) | inferred |
| 459 | 0x34f7f0 | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 460 | 0x34f7f0 | (ram, 0x991050, 1) = phi((ram, 0x991050, 1), (ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (ram, 0x991050, 1) | inferred |
| 461 | 0x34f7f0 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 462 | 0x34f7f0 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 463 | 0x34f7f0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 464 | 0x34f7f0 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 465 | 0x34f7f4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 466 | 0x34f7f8 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 467 | 0x34f7f8 | (unique, 0x1000085c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000085c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 468 | 0x34f7f8 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 469 | 0x34f7f8 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 470 | 0x34f7f8 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 471 | 0x34f7f8 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 472 | 0x34f7f8 | (ram, 0x991058, 8) = indirect((ram, 0x991058, 8), (const, 0x16e, 4)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (const, 0x16e, 4) | inferred |
| 473 | 0x34f7f8 | (ram, 0x991058, 8) = phi((ram, 0x991058, 8), (ram, 0x991058, 8)) | (ram, 0x991058, 8) | (ram, 0x991058, 8), (ram, 0x991058, 8) | inferred |
| 474 | 0x34f7f8 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x16e, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x16e, 4) | inferred |
| 475 | 0x34f7f8 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 476 | 0x34f7f8 | (ram, 0x991040, 1) = indirect((ram, 0x991040, 1), (const, 0x16e, 4)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (const, 0x16e, 4) | inferred |
| 477 | 0x34f7f8 | (ram, 0x991040, 1) = phi((ram, 0x991040, 1), (ram, 0x991040, 1)) | (ram, 0x991040, 1) | (ram, 0x991040, 1), (ram, 0x991040, 1) | inferred |
| 478 | 0x34f7f8 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x16e, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x16e, 4) | inferred |
| 479 | 0x34f7f8 | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 480 | 0x34f7f8 | (ram, 0x991050, 1) = indirect((ram, 0x991050, 1), (const, 0x16e, 4)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (const, 0x16e, 4) | inferred |
| 481 | 0x34f7f8 | (ram, 0x991050, 1) = phi((ram, 0x991050, 1), (ram, 0x991050, 1)) | (ram, 0x991050, 1) | (ram, 0x991050, 1), (ram, 0x991050, 1) | inferred |
| 482 | 0x34f7f8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x16e, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x16e, 4) | inferred |
| 483 | 0x34f7f8 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 484 | 0x34f7f8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x16e, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x16e, 4) | inferred |
| 485 | 0x34f7f8 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 486 | 0x34f7f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x16e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x16e, 4) | inferred |
| 487 | 0x34f7f8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 488 | 0x34f7f8 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x16e, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x16e, 4) | inferred |
| 489 | 0x34f7f8 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 490 | 0x34f7f8 | (unique, 0x71b00, 1) = cast((unique, 0x1000085c, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000085c, 1) | inferred |
| 491 | 0x34f7fc | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 492 | 0x34f7fc | if ((unique, 0x31300, 1)) goto (ram, 0x34f7f0, 1) |  | (ram, 0x34f7f0, 1), (unique, 0x31300, 1) | inferred |
| 493 | 0x34f800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 494 | 0x34f800 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000793, 8), (const, 0x3e9, 8) | inferred |
| 495 | 0x34f804 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 496 | 0x34f804 | if ((unique, 0x31500, 1)) goto (ram, 0x34f810, 1) |  | (ram, 0x34f810, 1), (unique, 0x31500, 1) | inferred |
| 497 | 0x34f808 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x34f808 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000793, 8), (const, 0x3f0, 8) | inferred |
| 499 | 0x34f80c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 91 | **Edges:** 136

```mermaid
flowchart TD
    BB0["Block 0\n0x34f5b8\n0x34f5e0"]
    BB1["Block 1\n0x34f5e4\n0x34f5f0"]
    BB2["Block 2\n0x34f5f4\n0x34f624"]
    BB3["Block 3\n0x34f6a0\n0x34f6d4"]
    BB4["Block 4\n0x34f628\n0x34f648"]
    BB5["Block 5\n0x34f648\n0x34f648"]
    BB6["Block 6\n0x34f648\n0x34f69c"]
    BB7["Block 7\n0x34f6d8\n0x34f724"]
    BB8["Block 8\n0x34f728\n0x34f72c"]
    BB9["Block 9\n0x34f730\n0x34f73c"]
    BB10["Block 10\n0x34f740\n0x34f748"]
    BB11["Block 11\n0x34f748\n0x34f748"]
    BB12["Block 12\n0x34f748\n0x34f74c"]
    BB13["Block 13\n0x34f750\n0x34f754"]
    BB14["Block 14\n0x34f758\n0x34f75c"]
    BB15["Block 15\n0x34f760\n0x34f764"]
    BB16["Block 16\n0x34f768\n0x34f76c"]
    BB17["Block 17\n0x34f770\n0x34f780"]
    BB18["Block 18\n0x34f784\n0x34f788"]
    BB19["Block 19\n0x34f78c\n0x34f790"]
    BB20["Block 20\n0x34f794\n0x34f7d4"]
    BB21["Block 21\n0x34f7d8\n0x34f7dc"]
    BB22["Block 22\n0x34f7e0\n0x34f7ec"]
    BB23["Block 23\n0x34f7f0\n0x34f7f8"]
    BB24["Block 24\n0x34f7f8\n0x34f7f8"]
    BB25["Block 25\n0x34f7f8\n0x34f7fc"]
    BB26["Block 26\n0x34f800\n0x34f804"]
    BB27["Block 27\n0x34f808\n0x34f80c"]
    BB28["Block 28\n0x34f810\n0x34f814"]
    BB29["Block 29\n0x34f818\n0x34f81c"]
    BB30["Block 30\n0x34f820\n0x34f830"]
    BB31["Block 31\n0x34f834\n0x34f838"]
    BB32["Block 32\n0x34f83c\n0x34f83c"]
    BB33["Block 33\n0x34f840\n0x34f880"]
    BB34["Block 34\n0x34f884\n0x34f888"]
    BB35["Block 35\n0x34f88c\n0x34f898"]
    BB36["Block 36\n0x34f89c\n0x34f8a4"]
    BB37["Block 37\n0x34f8a4\n0x34f8a4"]
    BB38["Block 38\n0x34f8a4\n0x34f8a8"]
    BB39["Block 39\n0x34f8ac\n0x34f8b0"]
    BB40["Block 40\n0x34f8b4\n0x34f8b8"]
    BB41["Block 41\n0x34f8bc\n0x34f8c0"]
    BB42["Block 42\n0x34f8c4\n0x34f8c8"]
    BB43["Block 43\n0x34f8cc\n0x34f8dc"]
    BB44["Block 44\n0x34f8e0\n0x34f8e4"]
    BB45["Block 45\n0x34f8e8\n0x34f9a0"]
    BB46["Block 46\n0x34f9a4\n0x34f9e8"]
    BB47["Block 47\n0x34f9ec\n0x34f9f0"]
    BB48["Block 48\n0x34f9f4\n0x34fa00"]
    BB49["Block 49\n0x34fa04\n0x34fa0c"]
    BB50["Block 50\n0x34fa0c\n0x34fa0c"]
    BB51["Block 51\n0x34fa0c\n0x34fa10"]
    BB52["Block 52\n0x34fa14\n0x34fa18"]
    BB53["Block 53\n0x34fa1c\n0x34fa20"]
    BB54["Block 54\n0x34fa24\n0x34fa28"]
    BB55["Block 55\n0x34fa2c\n0x34fa30"]
    BB56["Block 56\n0x34fa34\n0x34fa44"]
    BB57["Block 57\n0x34fa48\n0x34fa4c"]
    BB58["Block 58\n0x34fa50\n0x34fa54"]
    BB59["Block 59\n0x34fb18\n0x34fb18"]
    BB60["Block 60\n0x34fb1c\n0x34fb5c"]
    BB61["Block 61\n0x34fb60\n0x34fb64"]
    BB62["Block 62\n0x34fb68\n0x34fb74"]
    BB63["Block 63\n0x34fb78\n0x34fb80"]
    BB64["Block 64\n0x34fb80\n0x34fb80"]
    BB65["Block 65\n0x34fb80\n0x34fb84"]
    BB66["Block 66\n0x34fb88\n0x34fb8c"]
    BB67["Block 67\n0x34fb90\n0x34fb94"]
    BB68["Block 68\n0x34fb98\n0x34fb9c"]
    BB69["Block 69\n0x34fba0\n0x34fba4"]
    BB70["Block 70\n0x34fba8\n0x34fbb8"]
    BB71["Block 71\n0x34fbbc\n0x34fbc0"]
    BB72["Block 72\n0x34fbc4\n0x34fbc4"]
    BB73["Block 73\n0x34fa58\n0x34fa58"]
    BB74["Block 74\n0x34fa5c\n0x34faa0"]
    BB75["Block 75\n0x34faa4\n0x34faa8"]
    BB76["Block 76\n0x34faac\n0x34fab8"]
    BB77["Block 77\n0x34fabc\n0x34fac4"]
    BB78["Block 78\n0x34fac4\n0x34fac4"]
    BB79["Block 79\n0x34fac4\n0x34fac8"]
    BB80["Block 80\n0x34facc\n0x34fad0"]
    BB81["Block 81\n0x34fad4\n0x34fad8"]
    BB82["Block 82\n0x34fadc\n0x34fae0"]
    BB83["Block 83\n0x34fae4\n0x34fae8"]
    BB84["Block 84\n0x34faec\n0x34fafc"]
    BB85["Block 85\n0x34fb00\n0x34fb04"]
    BB86["Block 86\n0x34fb08\n0x34fb10"]
    BB87["Block 87\n0x34fbc8\n0x34fbc8"]
    BB88["Block 88\n0x34fbcc\n0x34fbdc"]
    BB89["Block 89\n0x34fbe0\n0x34fbe4"]
    BB90["Block 90\n0x34fbe8\n0x34fc00"]
    BB0 -->|"branch false"| BB90
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB90
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB36
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB58
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB49
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB73
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB87
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB63
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB87
    BB73 -->|"branch false"| BB87
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB77
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB90
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34f5b8 | 0x34f5e0 | 0 | 2 |
| 1 | 0x34f5e4 | 0x34f5f0 | 1 | 2 |
| 2 | 0x34f5f4 | 0x34f624 | 1 | 2 |
| 3 | 0x34f6a0 | 0x34f6d4 | 1 | 1 |
| 4 | 0x34f628 | 0x34f648 | 1 | 2 |
| 5 | 0x34f648 | 0x34f648 | 1 | 1 |
| 6 | 0x34f648 | 0x34f69c | 2 | 1 |
| 7 | 0x34f6d8 | 0x34f724 | 2 | 2 |
| 8 | 0x34f728 | 0x34f72c | 1 | 1 |
| 9 | 0x34f730 | 0x34f73c | 2 | 1 |
| 10 | 0x34f740 | 0x34f748 | 2 | 2 |
| 11 | 0x34f748 | 0x34f748 | 1 | 1 |
| 12 | 0x34f748 | 0x34f74c | 2 | 2 |
| 13 | 0x34f750 | 0x34f754 | 1 | 2 |
| 14 | 0x34f758 | 0x34f75c | 1 | 1 |
| 15 | 0x34f760 | 0x34f764 | 2 | 2 |
| 16 | 0x34f768 | 0x34f76c | 1 | 1 |
| 17 | 0x34f770 | 0x34f780 | 2 | 2 |
| 18 | 0x34f784 | 0x34f788 | 1 | 1 |
| 19 | 0x34f78c | 0x34f790 | 2 | 2 |
| 20 | 0x34f794 | 0x34f7d4 | 1 | 2 |
| 21 | 0x34f7d8 | 0x34f7dc | 1 | 1 |
| 22 | 0x34f7e0 | 0x34f7ec | 2 | 1 |
| 23 | 0x34f7f0 | 0x34f7f8 | 2 | 2 |
| 24 | 0x34f7f8 | 0x34f7f8 | 1 | 1 |
| 25 | 0x34f7f8 | 0x34f7fc | 2 | 2 |
| 26 | 0x34f800 | 0x34f804 | 1 | 2 |
| 27 | 0x34f808 | 0x34f80c | 1 | 1 |
| 28 | 0x34f810 | 0x34f814 | 2 | 2 |
| 29 | 0x34f818 | 0x34f81c | 1 | 1 |
| 30 | 0x34f820 | 0x34f830 | 2 | 2 |
| 31 | 0x34f834 | 0x34f838 | 1 | 1 |
| 32 | 0x34f83c | 0x34f83c | 2 | 1 |
| 33 | 0x34f840 | 0x34f880 | 2 | 2 |
| 34 | 0x34f884 | 0x34f888 | 1 | 1 |
| 35 | 0x34f88c | 0x34f898 | 2 | 1 |
| 36 | 0x34f89c | 0x34f8a4 | 2 | 2 |
| 37 | 0x34f8a4 | 0x34f8a4 | 1 | 1 |
| 38 | 0x34f8a4 | 0x34f8a8 | 2 | 2 |
| 39 | 0x34f8ac | 0x34f8b0 | 1 | 2 |
| 40 | 0x34f8b4 | 0x34f8b8 | 1 | 1 |
| 41 | 0x34f8bc | 0x34f8c0 | 2 | 2 |
| 42 | 0x34f8c4 | 0x34f8c8 | 1 | 1 |
| 43 | 0x34f8cc | 0x34f8dc | 2 | 2 |
| 44 | 0x34f8e0 | 0x34f8e4 | 1 | 1 |
| 45 | 0x34f8e8 | 0x34f9a0 | 2 | 2 |
| 46 | 0x34f9a4 | 0x34f9e8 | 1 | 2 |
| 47 | 0x34f9ec | 0x34f9f0 | 1 | 1 |
| 48 | 0x34f9f4 | 0x34fa00 | 2 | 1 |
| 49 | 0x34fa04 | 0x34fa0c | 2 | 2 |
| 50 | 0x34fa0c | 0x34fa0c | 1 | 1 |
| 51 | 0x34fa0c | 0x34fa10 | 2 | 2 |
| 52 | 0x34fa14 | 0x34fa18 | 1 | 2 |
| 53 | 0x34fa1c | 0x34fa20 | 1 | 1 |
| 54 | 0x34fa24 | 0x34fa28 | 2 | 2 |
| 55 | 0x34fa2c | 0x34fa30 | 1 | 1 |
| 56 | 0x34fa34 | 0x34fa44 | 2 | 2 |
| 57 | 0x34fa48 | 0x34fa4c | 1 | 1 |
| 58 | 0x34fa50 | 0x34fa54 | 3 | 2 |
| 59 | 0x34fb18 | 0x34fb18 | 1 | 2 |
| 60 | 0x34fb1c | 0x34fb5c | 1 | 2 |
| 61 | 0x34fb60 | 0x34fb64 | 1 | 1 |
| 62 | 0x34fb68 | 0x34fb74 | 2 | 1 |
| 63 | 0x34fb78 | 0x34fb80 | 2 | 2 |
| 64 | 0x34fb80 | 0x34fb80 | 1 | 1 |
| 65 | 0x34fb80 | 0x34fb84 | 2 | 2 |
| 66 | 0x34fb88 | 0x34fb8c | 1 | 2 |
| 67 | 0x34fb90 | 0x34fb94 | 1 | 1 |
| 68 | 0x34fb98 | 0x34fb9c | 2 | 2 |
| 69 | 0x34fba0 | 0x34fba4 | 1 | 1 |
| 70 | 0x34fba8 | 0x34fbb8 | 2 | 2 |
| 71 | 0x34fbbc | 0x34fbc0 | 1 | 1 |
| 72 | 0x34fbc4 | 0x34fbc4 | 2 | 1 |
| 73 | 0x34fa58 | 0x34fa58 | 1 | 2 |
| 74 | 0x34fa5c | 0x34faa0 | 1 | 2 |
| 75 | 0x34faa4 | 0x34faa8 | 1 | 1 |
| 76 | 0x34faac | 0x34fab8 | 2 | 1 |
| 77 | 0x34fabc | 0x34fac4 | 2 | 2 |
| 78 | 0x34fac4 | 0x34fac4 | 1 | 1 |
| 79 | 0x34fac4 | 0x34fac8 | 2 | 2 |
| 80 | 0x34facc | 0x34fad0 | 1 | 2 |
| 81 | 0x34fad4 | 0x34fad8 | 1 | 1 |
| 82 | 0x34fadc | 0x34fae0 | 2 | 2 |
| 83 | 0x34fae4 | 0x34fae8 | 1 | 1 |
| 84 | 0x34faec | 0x34fafc | 2 | 2 |
| 85 | 0x34fb00 | 0x34fb04 | 1 | 1 |
| 86 | 0x34fb08 | 0x34fb10 | 2 | 1 |
| 87 | 0x34fbc8 | 0x34fbc8 | 4 | 2 |
| 88 | 0x34fbcc | 0x34fbdc | 1 | 1 |
| 89 | 0x34fbe0 | 0x34fbe4 | 2 | 1 |
| 90 | 0x34fbe8 | 0x34fc00 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 78 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x34f5b8\n0x34f5e3"]
    BB1["Block 1\n0x34f5e4\n0x34f5f3"]
    BB2["Block 2\n0x34f5f4\n0x34f627"]
    BB3["Block 3\n0x34f628\n0x34f69f"]
    BB4["Block 4\n0x34f6a0\n0x34f6d7"]
    BB5["Block 5\n0x34f6d8\n0x34f727"]
    BB6["Block 6\n0x34f728\n0x34f72f"]
    BB7["Block 7\n0x34f730\n0x34f73f"]
    BB8["Block 8\n0x34f740\n0x34f74f"]
    BB9["Block 9\n0x34f750\n0x34f757"]
    BB10["Block 10\n0x34f758\n0x34f75f"]
    BB11["Block 11\n0x34f760\n0x34f767"]
    BB12["Block 12\n0x34f768\n0x34f76f"]
    BB13["Block 13\n0x34f770\n0x34f783"]
    BB14["Block 14\n0x34f784\n0x34f78b"]
    BB15["Block 15\n0x34f78c\n0x34f793"]
    BB16["Block 16\n0x34f794\n0x34f7d7"]
    BB17["Block 17\n0x34f7d8\n0x34f7df"]
    BB18["Block 18\n0x34f7e0\n0x34f7ef"]
    BB19["Block 19\n0x34f7f0\n0x34f7ff"]
    BB20["Block 20\n0x34f800\n0x34f807"]
    BB21["Block 21\n0x34f808\n0x34f80f"]
    BB22["Block 22\n0x34f810\n0x34f817"]
    BB23["Block 23\n0x34f818\n0x34f81f"]
    BB24["Block 24\n0x34f820\n0x34f833"]
    BB25["Block 25\n0x34f834\n0x34f83b"]
    BB26["Block 26\n0x34f83c\n0x34f83f"]
    BB27["Block 27\n0x34f840\n0x34f883"]
    BB28["Block 28\n0x34f884\n0x34f88b"]
    BB29["Block 29\n0x34f88c\n0x34f89b"]
    BB30["Block 30\n0x34f89c\n0x34f8ab"]
    BB31["Block 31\n0x34f8ac\n0x34f8b3"]
    BB32["Block 32\n0x34f8b4\n0x34f8bb"]
    BB33["Block 33\n0x34f8bc\n0x34f8c3"]
    BB34["Block 34\n0x34f8c4\n0x34f8cb"]
    BB35["Block 35\n0x34f8cc\n0x34f8df"]
    BB36["Block 36\n0x34f8e0\n0x34f8e7"]
    BB37["Block 37\n0x34f8e8\n0x34f9a3"]
    BB38["Block 38\n0x34f9a4\n0x34f9eb"]
    BB39["Block 39\n0x34f9ec\n0x34f9f3"]
    BB40["Block 40\n0x34f9f4\n0x34fa03"]
    BB41["Block 41\n0x34fa04\n0x34fa13"]
    BB42["Block 42\n0x34fa14\n0x34fa1b"]
    BB43["Block 43\n0x34fa1c\n0x34fa23"]
    BB44["Block 44\n0x34fa24\n0x34fa2b"]
    BB45["Block 45\n0x34fa2c\n0x34fa33"]
    BB46["Block 46\n0x34fa34\n0x34fa47"]
    BB47["Block 47\n0x34fa48\n0x34fa4f"]
    BB48["Block 48\n0x34fa50\n0x34fa57"]
    BB49["Block 49\n0x34fa58\n0x34fa5b"]
    BB50["Block 50\n0x34fa5c\n0x34faa3"]
    BB51["Block 51\n0x34faa4\n0x34faab"]
    BB52["Block 52\n0x34faac\n0x34fabb"]
    BB53["Block 53\n0x34fabc\n0x34facb"]
    BB54["Block 54\n0x34facc\n0x34fad3"]
    BB55["Block 55\n0x34fad4\n0x34fadb"]
    BB56["Block 56\n0x34fadc\n0x34fae3"]
    BB57["Block 57\n0x34fae4\n0x34faeb"]
    BB58["Block 58\n0x34faec\n0x34faff"]
    BB59["Block 59\n0x34fb00\n0x34fb07"]
    BB60["Block 60\n0x34fb08\n0x34fb13"]
    BB61["Block 61\n0x34fb14\n0x34fb17"]
    BB62["Block 62\n0x34fb18\n0x34fb1b"]
    BB63["Block 63\n0x34fb1c\n0x34fb5f"]
    BB64["Block 64\n0x34fb60\n0x34fb67"]
    BB65["Block 65\n0x34fb68\n0x34fb77"]
    BB66["Block 66\n0x34fb78\n0x34fb87"]
    BB67["Block 67\n0x34fb88\n0x34fb8f"]
    BB68["Block 68\n0x34fb90\n0x34fb97"]
    BB69["Block 69\n0x34fb98\n0x34fb9f"]
    BB70["Block 70\n0x34fba0\n0x34fba7"]
    BB71["Block 71\n0x34fba8\n0x34fbbb"]
    BB72["Block 72\n0x34fbbc\n0x34fbc3"]
    BB73["Block 73\n0x34fbc4\n0x34fbc7"]
    BB74["Block 74\n0x34fbc8\n0x34fbcb"]
    BB75["Block 75\n0x34fbcc\n0x34fbdf"]
    BB76["Block 76\n0x34fbe0\n0x34fbe7"]
    BB77["Block 77\n0x34fbe8\n0x34fc03"]
    BB0 -->|"CONDITIONAL JUMP"| BB77
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB77
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB48
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB62
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB74
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB75
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB76
    BB62 -->|"CONDITIONAL JUMP"| BB74
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34f5b8 | 0x34f5e3 | 11 |
| 1 | 0x34f5e4 | 0x34f5f3 | 4 |
| 2 | 0x34f5f4 | 0x34f627 | 13 |
| 3 | 0x34f628 | 0x34f69f | 30 |
| 4 | 0x34f6a0 | 0x34f6d7 | 14 |
| 5 | 0x34f6d8 | 0x34f727 | 20 |
| 6 | 0x34f728 | 0x34f72f | 2 |
| 7 | 0x34f730 | 0x34f73f | 4 |
| 8 | 0x34f740 | 0x34f74f | 4 |
| 9 | 0x34f750 | 0x34f757 | 2 |
| 10 | 0x34f758 | 0x34f75f | 2 |
| 11 | 0x34f760 | 0x34f767 | 2 |
| 12 | 0x34f768 | 0x34f76f | 2 |
| 13 | 0x34f770 | 0x34f783 | 5 |
| 14 | 0x34f784 | 0x34f78b | 2 |
| 15 | 0x34f78c | 0x34f793 | 2 |
| 16 | 0x34f794 | 0x34f7d7 | 17 |
| 17 | 0x34f7d8 | 0x34f7df | 2 |
| 18 | 0x34f7e0 | 0x34f7ef | 4 |
| 19 | 0x34f7f0 | 0x34f7ff | 4 |
| 20 | 0x34f800 | 0x34f807 | 2 |
| 21 | 0x34f808 | 0x34f80f | 2 |
| 22 | 0x34f810 | 0x34f817 | 2 |
| 23 | 0x34f818 | 0x34f81f | 2 |
| 24 | 0x34f820 | 0x34f833 | 5 |
| 25 | 0x34f834 | 0x34f83b | 2 |
| 26 | 0x34f83c | 0x34f83f | 1 |
| 27 | 0x34f840 | 0x34f883 | 17 |
| 28 | 0x34f884 | 0x34f88b | 2 |
| 29 | 0x34f88c | 0x34f89b | 4 |
| 30 | 0x34f89c | 0x34f8ab | 4 |
| 31 | 0x34f8ac | 0x34f8b3 | 2 |
| 32 | 0x34f8b4 | 0x34f8bb | 2 |
| 33 | 0x34f8bc | 0x34f8c3 | 2 |
| 34 | 0x34f8c4 | 0x34f8cb | 2 |
| 35 | 0x34f8cc | 0x34f8df | 5 |
| 36 | 0x34f8e0 | 0x34f8e7 | 2 |
| 37 | 0x34f8e8 | 0x34f9a3 | 47 |
| 38 | 0x34f9a4 | 0x34f9eb | 18 |
| 39 | 0x34f9ec | 0x34f9f3 | 2 |
| 40 | 0x34f9f4 | 0x34fa03 | 4 |
| 41 | 0x34fa04 | 0x34fa13 | 4 |
| 42 | 0x34fa14 | 0x34fa1b | 2 |
| 43 | 0x34fa1c | 0x34fa23 | 2 |
| 44 | 0x34fa24 | 0x34fa2b | 2 |
| 45 | 0x34fa2c | 0x34fa33 | 2 |
| 46 | 0x34fa34 | 0x34fa47 | 5 |
| 47 | 0x34fa48 | 0x34fa4f | 2 |
| 48 | 0x34fa50 | 0x34fa57 | 2 |
| 49 | 0x34fa58 | 0x34fa5b | 1 |
| 50 | 0x34fa5c | 0x34faa3 | 18 |
| 51 | 0x34faa4 | 0x34faab | 2 |
| 52 | 0x34faac | 0x34fabb | 4 |
| 53 | 0x34fabc | 0x34facb | 4 |
| 54 | 0x34facc | 0x34fad3 | 2 |
| 55 | 0x34fad4 | 0x34fadb | 2 |
| 56 | 0x34fadc | 0x34fae3 | 2 |
| 57 | 0x34fae4 | 0x34faeb | 2 |
| 58 | 0x34faec | 0x34faff | 5 |
| 59 | 0x34fb00 | 0x34fb07 | 2 |
| 60 | 0x34fb08 | 0x34fb13 | 3 |
| 61 | 0x34fb14 | 0x34fb17 | 1 |
| 62 | 0x34fb18 | 0x34fb1b | 1 |
| 63 | 0x34fb1c | 0x34fb5f | 17 |
| 64 | 0x34fb60 | 0x34fb67 | 2 |
| 65 | 0x34fb68 | 0x34fb77 | 4 |
| 66 | 0x34fb78 | 0x34fb87 | 4 |
| 67 | 0x34fb88 | 0x34fb8f | 2 |
| 68 | 0x34fb90 | 0x34fb97 | 2 |
| 69 | 0x34fb98 | 0x34fb9f | 2 |
| 70 | 0x34fba0 | 0x34fba7 | 2 |
| 71 | 0x34fba8 | 0x34fbbb | 5 |
| 72 | 0x34fbbc | 0x34fbc3 | 2 |
| 73 | 0x34fbc4 | 0x34fbc7 | 1 |
| 74 | 0x34fbc8 | 0x34fbcb | 1 |
| 75 | 0x34fbcc | 0x34fbdf | 5 |
| 76 | 0x34fbe0 | 0x34fbe7 | 2 |
| 77 | 0x34fbe8 | 0x34fc03 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 7 | 8 |
| 7 | 9 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 33 | 34 |
| 33 | 35 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 60 | 62 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 70 | 72 |
| 58 | 73 |
| 73 | 74 |
| 74 | 75 |
| 74 | 76 |
| 79 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 84 | 86 |
| 87 | 88 |
| 87 | 89 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f70, 8) |
| call_arg | callee: (ram, 0x327d00, 8) |
| call_arg | callee: (ram, 0x327e50, 8) |
| call_arg | callee: (ram, 0x327e50, 8) |
| call_arg | callee: (ram, 0x327d00, 8) |
| call_arg | callee: (ram, 0x327e50, 8) |
| call_arg | callee: (ram, 0x327e50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005e6, 8) |
| global_write | addr: (unique, 0x100005ee, 8) |
| global_write | addr: (unique, 0x100005f6, 8) |
| global_write | addr: (unique, 0x100005fe, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000606, 8) |
| global_write | addr: (unique, 0x1000060e, 8) |
| global_write | addr: (unique, 0x10000616, 8) |
| global_write | addr: (unique, 0x1000061e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000626, 8) |
| global_write | addr: (unique, 0x1000062e, 8) |
| global_write | addr: (unique, 0x10000636, 8) |
| global_write | addr: (unique, 0x1000063e, 8) |

## Call Graph

```mermaid
flowchart LR
    emu_FlushAltRenderTarget["emu_FlushAltRenderTarget"]
    emu_FlushAltRenderTarget_caller["emu_FlushAltRenderTarget"]
    emu_FlushAltRenderTarget_caller --> emu_FlushAltRenderTarget
    emu_SwapAltRenderTarget_caller["emu_SwapAltRenderTarget"]
    emu_SwapAltRenderTarget_caller --> emu_FlushAltRenderTarget
    Select_callee["Select"]
    emu_FlushAltRenderTarget -->|"call"| Select_callee
    emu_CustomShaderSet_callee["emu_CustomShaderSet"]
    emu_FlushAltRenderTarget -->|"call"| emu_CustomShaderSet_callee
    emu_CustomShaderUniform_callee["emu_CustomShaderUniform"]
    emu_FlushAltRenderTarget -->|"call"| emu_CustomShaderUniform_callee
    emu_CustomShaderUniform_callee["emu_CustomShaderUniform"]
    emu_FlushAltRenderTarget -->|"call"| emu_CustomShaderUniform_callee
    emu_CustomShaderSet_callee["emu_CustomShaderSet"]
    emu_FlushAltRenderTarget -->|"call"| emu_CustomShaderSet_callee
    emu_CustomShaderUniform_callee["emu_CustomShaderUniform"]
    emu_FlushAltRenderTarget -->|"call"| emu_CustomShaderUniform_callee
    emu_CustomShaderUniform_callee["emu_CustomShaderUniform"]
    emu_FlushAltRenderTarget -->|"call"| emu_CustomShaderUniform_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_FlushAltRenderTarget -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_FlushAltRenderTarget -->|"call"| None_callee
    None_callee[""]
    emu_FlushAltRenderTarget -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_FlushAltRenderTarget -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_FlushAltRenderTarget -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_FlushAltRenderTarget -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_FlushAltRenderTarget -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_FlushAltRenderTarget -->|"call"| None_callee
    None_callee[""]
    emu_FlushAltRenderTarget -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_FlushAltRenderTarget -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_FlushAltRenderTarget -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_FlushAltRenderTarget -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_FlushAltRenderTarget -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_FlushAltRenderTarget -->|"call"| None_callee
    None_callee[""]
    emu_FlushAltRenderTarget -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_FlushAltRenderTarget -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_FlushAltRenderTarget -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_FlushAltRenderTarget -->|"call"| Flush_callee
    None_callee[""]
    emu_FlushAltRenderTarget --->|"indirect"| None_callee
    emu_glBegin_callee["emu_glBegin"]
    emu_FlushAltRenderTarget -->|"call"| emu_glBegin_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    emu_FlushAltRenderTarget -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    emu_FlushAltRenderTarget -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    emu_FlushAltRenderTarget -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    emu_FlushAltRenderTarget -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    emu_FlushAltRenderTarget -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    emu_FlushAltRenderTarget -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    emu_FlushAltRenderTarget -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    emu_FlushAltRenderTarget -->|"call"| emu_glTexCoord2f_callee
    emu_glEnd_callee["emu_glEnd"]
    emu_FlushAltRenderTarget -->|"call"| emu_glEnd_callee
    emu_CustomShaderSet_callee["emu_CustomShaderSet"]
    emu_FlushAltRenderTarget -->|"call"| emu_CustomShaderSet_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_FlushAltRenderTarget -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_FlushAltRenderTarget -->|"call"| None_callee
    None_callee[""]
    emu_FlushAltRenderTarget -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_FlushAltRenderTarget -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_FlushAltRenderTarget -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_FlushAltRenderTarget -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_FlushAltRenderTarget -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_FlushAltRenderTarget -->|"call"| None_callee
    None_callee[""]
    emu_FlushAltRenderTarget -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_FlushAltRenderTarget -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_FlushAltRenderTarget -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_FlushAltRenderTarget -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_FlushAltRenderTarget -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_FlushAltRenderTarget -->|"call"| None_callee
    None_callee[""]
    emu_FlushAltRenderTarget -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_FlushAltRenderTarget -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_FlushAltRenderTarget -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_FlushAltRenderTarget -->|"call"| Flush_callee
    None_callee[""]
    emu_FlushAltRenderTarget --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_FlushAltRenderTarget` | `—` | `0x3265d0` |
| `emu_SwapAltRenderTarget` | `—` | `0x34fd48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x34f5fc` | No | Yes | Select |
| `emu_CustomShaderSet` | `—` | `0x327d00` | `0x34f654` | No | Yes | emu_CustomShaderSet |
| `emu_CustomShaderUniform` | `—` | `0x327e50` | `0x34f66c` | No | Yes | emu_CustomShaderUniform |
| `emu_CustomShaderUniform` | `—` | `0x327e50` | `0x34f684` | No | Yes | emu_CustomShaderUniform |
| `emu_CustomShaderSet` | `—` | `0x327d00` | `0x34f6a8` | No | Yes | emu_CustomShaderSet |
| `emu_CustomShaderUniform` | `—` | `0x327e50` | `0x34f6c0` | No | Yes | emu_CustomShaderUniform |
| `emu_CustomShaderUniform` | `—` | `0x327e50` | `0x34f6d8` | No | Yes | emu_CustomShaderUniform |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34f72c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34f748` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34f748` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34f75c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34f76c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34f788` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34f7dc` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34f7f8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34f7f8` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34f80c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34f81c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34f838` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34f888` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34f8a4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34f8a4` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34f8b8` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34f8c8` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34f8e4` | No | Yes | Flush |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x34f908` | Yes | No |  |
| `emu_glBegin` | `—` | `0x31d560` | `0x34f910` | No | Yes | emu_glBegin |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x34f930` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x34f93c` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x34f94c` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x34f958` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x34f968` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x34f974` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x34f984` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x34f990` | No | Yes | emu_glTexCoord2f |
| `emu_glEnd` | `—` | `0x31f2b0` | `0x34f994` | No | Yes | emu_glEnd |
| `emu_CustomShaderSet` | `—` | `0x327d00` | `0x34f99c` | No | Yes | emu_CustomShaderSet |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34f9f0` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34fa0c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34fa0c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34fa20` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34fa30` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34fa4c` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34faa8` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34fac4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34fac4` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34fad8` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34fae8` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34fb04` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34fb64` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34fb80` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34fb80` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34fb94` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34fba4` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34fbc0` | No | Yes | Flush |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x34fbdc` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944398` | — | — | DATA | No | Yes |
| `0x3265dc` | emu_FlushAltRenderTarget | — | COMPUTED_CALL | Yes | Yes |
| `0x867710` | — | — | INDIRECTION | No | Yes |
| `0x88a8d0` | — | — | DATA | No | Yes |
| `0x34fd64` | emu_SwapAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_FlushAltRenderTarget | — | WRITE | Yes | Yes |
