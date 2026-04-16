# Function: `emu_ResolveShadowTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34ee78` |
| **Signature** | `void emu_ResolveShadowTarget(float alpha)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 435 |
| **Body Range** | `0x34ee78` .. `0x34f543` |

## Function Metadata

**Comment:**

EmuRenderTarget.cpp:230
DWARF DIE: 5131c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34ee78
 * Signature: void emu_ResolveShadowTarget(float alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Select @ 0x324f70 | RQRenderTarget
 * CALLEE: Clear @ 0x328190 | RQRenderTarget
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
 * CALLEE: ResetBlend @ 0x320b00 | (global)
 * TYPE: char * * | char
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: RQTexture * | RQTexture
 * TYPE: undefined8 | undefined8
 */

/* EmuRenderTarget.cpp:230
   DWARF DIE: 5131c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_ResolveShadowTarget(float alpha)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  RenderQueue *pRVar6;
  RQTexture *pRVar7;
  char *pcVar8;
  undefined1[16] local_60;
  undefined8 uStack_58;
  
                    /* Unresolved local var: RQTexture * selected@[???]
                       Unresolved local var: bool wasDepthEnabled@[???]
                       Unresolved local var: GLboolean wasBlendEnabled@[???]
                       Unresolved local var: float[4] alphaColor@[???] */
                    /* Begin: inline void emu_BindAltRenderTarget(void)
                       Begin: inline bool RQHasCap(RQCapability cap) */
  if (RQCaps[0xc]) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float[4] cc@[DW_OP_breg31(sp): +16] */
    RQRenderTarget::Select(hackTarget,false);
    uStack_58 = 0x3f80000000000000;
    local_60 = 0;
    RQRenderTarget::Clear(1,(float *)&local_60,1.0,0);
  }
  RQRenderTarget::Select(backTarget,false);
  uVar5 = curEmulatorStateFlags;
  bVar4 = emu_InternalBlendEnabled;
  if (NoRenderTarget == false) {
                    /* Begin: inline bool emu_InternalGetBlend(void) */
    local_60 = CONCAT44(alpha,alpha);
    uStack_58 = CONCAT44(alpha,alpha);
    emu_CustomShaderSet(shadowResolveShader);
    emu_CustomShaderUniform(shadowResolveShader,0x14,4,(GLfloat *)&local_60);
    pRVar6 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar8 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqEnableDepthRead;
    pcVar8[0] = ' ';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
    pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
    pRVar6 = renderQueue;
                    /* Begin: lexical_block_3
                       Unresolved local var: int send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar8 = renderQueue->mainWorkPointer;
    pcVar8[0] = '\0';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
    pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
    pRVar6 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar8 = pRVar6->mainPointer;
    ppcVar1 = &pRVar6->mainPointer;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar3) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar6->mainWorkPointer - (long)pcVar8);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (pRVar6->useMutex != false) {
      OS_MutexRelease(pRVar6->commandMutex);
    }
    if (pRVar6->multiThread == false) {
      RenderQueue::Process(pRVar6);
    }
    if (pRVar6->queueEnd < pRVar6->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar6);
    }
                    /* Begin: inline void emu_InternalEnableBlend(void) */
    pRVar6 = renderQueue;
    if (emu_InternalBlendEnabled == false) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar8 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqEnableBlend;
      pcVar8[0] = '\"';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
      pRVar6 = renderQueue;
                    /* Begin: lexical_block_5_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar8 = renderQueue->mainWorkPointer;
      pcVar8[0] = '\x01';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
      pRVar6 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar8 = pRVar6->mainPointer;
      ppcVar1 = &pRVar6->mainPointer;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar3) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar6->mainWorkPointer - (long)pcVar8);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (pRVar6->useMutex != false) {
        OS_MutexRelease(pRVar6->commandMutex);
      }
      if (pRVar6->multiThread == false) {
        RenderQueue::Process(pRVar6);
      }
      if (pRVar6->queueEnd < pRVar6->mainPointer + 0x400) {
        RenderQueue::Flush(pRVar6);
      }
      emu_InternalBlendEnabled = true;
    }
    pRVar6 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar8 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqBlendFunc;
    pcVar8[0] = '#';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: int send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
    pRVar6 = renderQueue;
    pcVar8 = renderQueue->mainWorkPointer;
    pcVar8[0] = '\x04';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: int send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
    pRVar6 = renderQueue;
    pcVar8 = renderQueue->mainWorkPointer;
    pcVar8[0] = '\x05';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
    pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
    pRVar6 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar8 = pRVar6->mainPointer;
    ppcVar1 = &pRVar6->mainPointer;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar3) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar6->mainWorkPointer - (long)pcVar8);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (pRVar6->useMutex != false) {
      OS_MutexRelease(pRVar6->commandMutex);
    }
    if (pRVar6->multiThread == false) {
      RenderQueue::Process(pRVar6);
    }
    if (pRVar6->queueEnd < pRVar6->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar6);
    }
    pRVar6 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar8 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqSetCull;
    pcVar8[0] = '%';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
    pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
    pRVar6 = renderQueue;
                    /* Begin: lexical_block_11
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar8 = renderQueue->mainWorkPointer;
    pcVar8[0] = '\0';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
    pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
    pRVar6 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar8 = pRVar6->mainPointer;
    ppcVar1 = &pRVar6->mainPointer;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar3) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar6->mainWorkPointer - (long)pcVar8);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (pRVar6->useMutex != false) {
      OS_MutexRelease(pRVar6->commandMutex);
    }
    if (pRVar6->multiThread == false) {
      RenderQueue::Process(pRVar6);
    }
    if (pRVar6->queueEnd < pRVar6->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar6);
    }
    pRVar7 = RQTexture::selected[0];
                    /* Begin: inline RQTexture * GetSelected(uint index) */
    (*shadowTarget->targetTexture->_vptr_RQTexture[6])(shadowTarget->targetTexture,0);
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
    pRVar6 = renderQueue;
    if ((uVar5 >> 0x18 & 1) != 0) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar8 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqEnableDepthRead;
      pcVar8[0] = ' ';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
      pRVar6 = renderQueue;
                    /* Begin: lexical_block_17
                       Unresolved local var: int send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar8 = renderQueue->mainWorkPointer;
      pcVar8[0] = '\x01';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
      pRVar6 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar8 = pRVar6->mainPointer;
      ppcVar1 = &pRVar6->mainPointer;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar3) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar6->mainWorkPointer - (long)pcVar8);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (pRVar6->useMutex != false) {
        OS_MutexRelease(pRVar6->commandMutex);
      }
      if (pRVar6->multiThread == false) {
        RenderQueue::Process(pRVar6);
      }
      if (pRVar6->queueEnd < pRVar6->mainPointer + 0x400) {
        RenderQueue::Flush(pRVar6);
      }
    }
    ResetBlend();
    pRVar6 = renderQueue;
    if (bVar4 == false) {
                    /* Begin: inline void emu_InternalDisableBlend(void) */
      if (emu_InternalBlendEnabled != false) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
        pcVar8 = renderQueue->mainWorkPointer;
        renderQueue->curQueueingCommand = rqEnableBlend;
        pcVar8[0] = '\"';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
        pRVar6 = renderQueue;
                    /* Begin: lexical_block_20_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
        pcVar8 = renderQueue->mainWorkPointer;
        pcVar8[0] = '\0';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
        pRVar6 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
        if (renderQueue->useMutex != false) {
          OS_MutexObtain(renderQueue->commandMutex);
        }
        pcVar8 = pRVar6->mainPointer;
        ppcVar1 = &pRVar6->mainPointer;
        do {
          cVar2 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
          if (bVar4) {
            *ppcVar1 = *ppcVar1 + ((long)pRVar6->mainWorkPointer - (long)pcVar8);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (pRVar6->useMutex != false) {
          OS_MutexRelease(pRVar6->commandMutex);
        }
        if (pRVar6->multiThread == false) {
          RenderQueue::Process(pRVar6);
        }
        if (pRVar6->queueEnd < pRVar6->mainPointer + 0x400) {
          RenderQueue::Flush(pRVar6);
        }
        emu_InternalBlendEnabled = false;
      }
    }
    else {
                    /* Begin: inline void emu_InternalEnableBlend(void) */
      if (emu_InternalBlendEnabled == false) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
        pcVar8 = renderQueue->mainWorkPointer;
        renderQueue->curQueueingCommand = rqEnableBlend;
        pcVar8[0] = '\"';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
        pRVar6 = renderQueue;
                    /* Begin: lexical_block_19_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
        pcVar8 = renderQueue->mainWorkPointer;
        pcVar8[0] = '\x01';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
        pRVar6 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
        if (renderQueue->useMutex != false) {
          OS_MutexObtain(renderQueue->commandMutex);
        }
        pcVar8 = pRVar6->mainPointer;
        ppcVar1 = &pRVar6->mainPointer;
        do {
          cVar2 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
          if (bVar4) {
            *ppcVar1 = *ppcVar1 + ((long)pRVar6->mainWorkPointer - (long)pcVar8);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (pRVar6->useMutex != false) {
          OS_MutexRelease(pRVar6->commandMutex);
        }
        if (pRVar6->multiThread == false) {
          RenderQueue::Process(pRVar6);
        }
        if (pRVar6->queueEnd < pRVar6->mainPointer + 0x400) {
          RenderQueue::Flush(pRVar6);
        }
        emu_InternalBlendEnabled = true;
      }
    }
    if (pRVar7 != (RQTexture *)0x0) {
      (*pRVar7->_vptr_RQTexture[6])(pRVar7,0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34eea4` | **CBRANCH** | `` | `(ram, 0x34eee0, 1), (ram, 0x99613c, 1)` | Conditional branch based on boolean condition |
| 1 | `0x34eeb8` | **CALL** | `` | `(ram, 0x324f70, 8), (ram, 0x991020, 8), (const, 0x0, 1)` | Direct function call |
| 2 | `0x34eeb8` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x34eeb8` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x34eeb8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x34eeb8` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x34eeb8` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x34eeb8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x34eeb8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x34eeb8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x34eeb8` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x34eeb8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x34eeb8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x34eecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x34eed4` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x3f80000000000000, 8)` | Direct copy/assignment of a value |
| 15 | `0x34eed4` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x34eedc` | **CALL** | `` | `(ram, 0x328190, 8), (const, 0x1, 4), (unique, 0x100009a3, 8), (const,...` | Direct function call |
| 17 | `0x34eedc` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x34eedc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x34eedc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x34eedc` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x34eedc` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x34eedc` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x34eedc` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x34eedc` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x34eedc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x34eedc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x34eedc` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x34eedc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x34eedc` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34eedc` | **CAST** | `(unique, 0x100009a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x34eee0` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x34eee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x34eee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x34eee0` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x34eee0` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x34eee0` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x34eee0` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x34eee0` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x34eee0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x34eee0` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x34eee0` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x34eee0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x34eee0` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x34eef0` | **CALL** | `` | `(ram, 0x324f70, 8), (ram, 0x991018, 8), (const, 0x0, 1)` | Direct function call |
| 45 | `0x34eef0` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34eef0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34eef0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34eef0` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34eef0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34eef0` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34eef0` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34eef0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34eef0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34eef0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34eef0` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34eef0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34eef0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34eef0` | **COPY** | `(unique, 0x100008ee, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 59 | `0x34eef0` | **COPY** | `(unique, 0x100008ef, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 60 | `0x34ef00` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x991010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x34ef00` | **CBRANCH** | `` | `(ram, 0x34f528, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x34ef28` | **PIECE** | `(unique, 0x1000027f, 8)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 63 | `0x34ef28` | **PIECE** | `(unique, 0x10000287, 8)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 64 | `0x34ef30` | **CALL** | `` | `(ram, 0x327d00, 8), (ram, 0x991070, 8)` | Direct function call |
| 65 | `0x34ef30` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x34ef30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x1000027f, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x34ef30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000287, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x34ef30` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x34ef30` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34ef30` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34ef30` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34ef30` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34ef30` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34ef30` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34ef30` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34ef30` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34ef30` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34ef40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x34ef44` | **CALL** | `` | `(ram, 0x327e50, 8), (ram, 0x991070, 8), (const, 0x14, 4), (const, 0x4...` | Direct function call |
| 80 | `0x34ef44` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34ef44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34ef44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34ef44` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34ef44` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34ef44` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34ef44` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34ef44` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x34ef44` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x34ef44` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x34ef44` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x34ef44` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x34ef44` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x34ef44` | **COPY** | `(unique, 0x100008f3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 94 | `0x34ef44` | **CAST** | `(unique, 0x100009ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 95 | `0x34ef58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x34ef58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x34ef5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4)` | Store value to memory address |
| 98 | `0x34ef5c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x34ef5c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x34ef5c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x34ef5c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x34ef5c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x34ef5c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x34ef5c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x34ef5c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x34ef5c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x34ef5c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x34ef5c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x34ef5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x34ef60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070e, 8), (const, 0x20, 1)` | Store value to memory address |
| 111 | `0x34ef60` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x34ef60` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x34ef60` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x34ef60` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x34ef60` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x34ef60` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x34ef60` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x34ef60` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x34ef60` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x34ef60` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x34ef60` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x34ef60` | **PTRADD** | `(unique, 0x1000070e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x34ef60` | **PTRADD** | `(unique, 0x10000716, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x34ef60` | **PTRADD** | `(unique, 0x1000071e, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x34ef60` | **PTRADD** | `(unique, 0x10000726, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x34ef60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000716, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x34ef60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071e, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x34ef60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000726, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x34ef64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x34ef64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x34ef68` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x34ef6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 133 | `0x34ef6c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x34ef6c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x34ef6c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x34ef6c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x34ef6c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x34ef6c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x34ef6c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x34ef6c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x34ef6c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x34ef6c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x34ef6c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x34ef6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x34ef6c` | **COPY** | `(unique, 0x100008fb, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 146 | `0x34ef74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x34ef74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x34ef78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072e, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x34ef78` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x34ef78` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x34ef78` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x34ef78` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x34ef78` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x34ef78` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x34ef78` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x34ef78` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x34ef78` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x34ef78` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x34ef78` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x34ef78` | **PTRADD** | `(unique, 0x1000072e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x34ef78` | **PTRADD** | `(unique, 0x10000736, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x34ef78` | **PTRADD** | `(unique, 0x1000073e, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x34ef78` | **PTRADD** | `(unique, 0x10000746, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x34ef78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000736, 8), (const, 0x0, 1)` | Store value to memory address |
| 165 | `0x34ef78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073e, 8), (const, 0x0, 1)` | Store value to memory address |
| 166 | `0x34ef78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000746, 8), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x34ef7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x34ef7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008fb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x34ef80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x34ef84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 171 | `0x34ef84` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x34ef84` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x34ef84` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x34ef84` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x34ef84` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x34ef84` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x34ef84` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x34ef84` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x34ef84` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x34ef84` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x34ef84` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x34ef84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008fb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x34ef84` | **COPY** | `(unique, 0x10000903, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 184 | `0x34ef8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x34ef8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x34ef90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 187 | `0x34ef90` | **CBRANCH** | `` | `(ram, 0x34ef9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x34ef94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x34ef94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x34ef98` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 191 | `0x34ef98` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x34ef98` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x34ef98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x34ef98` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x34ef98` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x34ef98` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x34ef98` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x34ef98` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x34ef98` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x34ef98` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x34ef98` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x34ef98` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x34ef98` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x34ef9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x34ef9c` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x34ef9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x34ef9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x34ef9c` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x34ef9c` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x34ef9c` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x34ef9c` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x34ef9c` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x34ef9c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x34ef9c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x34ef9c` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x34ef9c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x34ef9c` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x34ef9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000903, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x34efa0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x34efa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000903, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x34efa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000903, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x34efa8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100009b3, 8), (unique, 0x100009bb, 8)` | Integer subtraction |
| 223 | `0x34efa8` | **CAST** | `(unique, 0x100009b3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 224 | `0x34efa8` | **CAST** | `(unique, 0x100009bb, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 225 | `0x34efac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 226 | `0x34efac` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x34efac` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x34efac` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x34efac` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x34efac` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x34efac` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x34efac` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x34efac` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x34efac` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x34efac` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x34efac` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x34efb0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x34efb4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 239 | `0x34efb4` | **CALLOTHER** | `(unique, 0x100009c3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 240 | `0x34efb4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x34efb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 242 | `0x34efb4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 243 | `0x34efb4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x34efb4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x34efb4` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x34efb4` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x34efb4` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x34efb4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x34efb4` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x34efb4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x34efb4` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x34efb4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x34efb4` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x34efb4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x34efb4` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x34efb4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x34efb4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x34efb4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x34efb4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x34efb4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x34efb4` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x34efb4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x34efb4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x34efb4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x34efb4` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x34efb4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100009c3, 1)` | Type cast without changing bit representation |
| 267 | `0x34efb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 268 | `0x34efb8` | **CBRANCH** | `` | `(ram, 0x34efac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 269 | `0x34efbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x34efbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000903, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x34efc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 272 | `0x34efc0` | **CBRANCH** | `` | `(ram, 0x34efcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 273 | `0x34efc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x34efc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000903, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x34efc8` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 276 | `0x34efc8` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x34efc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x34efc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x34efc8` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x34efc8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x34efc8` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x34efc8` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x34efc8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x34efc8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x34efc8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x34efc8` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x34efc8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x34efc8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x34efcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 290 | `0x34efcc` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x34efcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x34efcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x34efcc` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x34efcc` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x34efcc` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x34efcc` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x34efcc` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x34efcc` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x34efcc` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x34efcc` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x34efcc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x34efcc` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x34efcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000903, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x34efd0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 305 | `0x34efd0` | **CBRANCH** | `` | `(ram, 0x34efdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 306 | `0x34efd8` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000903, 8)` | Direct function call |
| 307 | `0x34efd8` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x34efd8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x34efd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x34efd8` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x34efd8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x34efd8` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x34efd8` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x34efd8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x34efd8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x34efd8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x34efd8` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x34efd8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x34efd8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x34efdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x34efdc` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x34efdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x34efdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x34efdc` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x34efdc` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x34efdc` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x34efdc` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x34efdc` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x34efdc` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x34efdc` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x34efdc` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x34efdc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x34efdc` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x34efdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000903, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x34efe0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x34efe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000903, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x34efe4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x34efec` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 339 | `0x34efec` | **CBRANCH** | `` | `(ram, 0x34eff8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 340 | `0x34eff4` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000903, 8)` | Direct function call |
| 341 | `0x34eff4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x34eff4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x34eff4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x34eff4` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x34eff4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x34eff4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x34eff4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x34eff4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x34eff4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x34eff4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x34eff4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x34eff4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x34eff4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x34eff8` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x34eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x34eff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x34eff8` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x34eff8` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x34eff8` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x34eff8` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x34eff8` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x34eff8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x34eff8` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x34eff8` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x34eff8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x34eff8` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x34eff8` | **COPY** | `(unique, 0x1000090b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 368 | `0x34effc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 369 | `0x34effc` | **CBRANCH** | `` | `(ram, 0x34f0b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 370 | `0x34f008` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x34f008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x34f00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 373 | `0x34f00c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x34f00c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x34f00c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x34f00c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x34f00c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x34f00c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x34f00c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x34f00c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x34f00c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x34f00c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x34f00c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x34f00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x34f010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074e, 8), (const, 0x22, 1)` | Store value to memory address |
| 386 | `0x34f010` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x34f010` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x34f010` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x34f010` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x34f010` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x34f010` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x34f010` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x34f010` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x34f010` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x34f010` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x34f010` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x34f010` | **PTRADD** | `(unique, 0x1000074e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x34f010` | **PTRADD** | `(unique, 0x10000756, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x34f010` | **PTRADD** | `(unique, 0x1000075e, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x34f010` | **PTRADD** | `(unique, 0x10000766, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x34f010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000756, 8), (const, 0x0, 1)` | Store value to memory address |
| 402 | `0x34f010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075e, 8), (const, 0x0, 1)` | Store value to memory address |
| 403 | `0x34f010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000766, 8), (const, 0x0, 1)` | Store value to memory address |
| 404 | `0x34f014` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 405 | `0x34f014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000090b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x34f01c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x34f020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 408 | `0x34f020` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x34f020` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x34f020` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x34f020` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x34f020` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x34f020` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x34f020` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x34f020` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x34f020` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x34f020` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x34f020` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x34f020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000090b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x34f020` | **COPY** | `(unique, 0x10000913, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 421 | `0x34f028` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x34f028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x34f02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076e, 8), (const, 0x1, 1)` | Store value to memory address |
| 424 | `0x34f02c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x34f02c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x34f02c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x34f02c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x34f02c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x34f02c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x34f02c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x34f02c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x34f02c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x34f02c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x34f02c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x34f02c` | **PTRADD** | `(unique, 0x1000076e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x34f02c` | **PTRADD** | `(unique, 0x10000776, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x34f02c` | **PTRADD** | `(unique, 0x1000077e, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x34f02c` | **PTRADD** | `(unique, 0x10000786, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x34f02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000776, 8), (const, 0x0, 1)` | Store value to memory address |
| 440 | `0x34f02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077e, 8), (const, 0x0, 1)` | Store value to memory address |
| 441 | `0x34f02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000786, 8), (const, 0x0, 1)` | Store value to memory address |
| 442 | `0x34f030` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x34f030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000913, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x34f034` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x34f038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 446 | `0x34f038` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x34f038` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x34f038` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x34f038` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x34f038` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x34f038` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x34f038` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x34f038` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x34f038` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x34f038` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x34f038` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x34f038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000913, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x34f038` | **COPY** | `(unique, 0x1000091b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 459 | `0x34f040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 460 | `0x34f040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x34f044` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 462 | `0x34f044` | **CBRANCH** | `` | `(ram, 0x34f050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 463 | `0x34f048` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x34f048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x34f04c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 466 | `0x34f04c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x34f04c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x34f04c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x34f04c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x34f04c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x34f04c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x34f04c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x34f04c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x34f04c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x34f04c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x34f04c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x34f04c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x34f04c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x34f050` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x34f050` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x34f050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x34f050` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x34f050` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x34f050` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x34f050` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x34f050` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x34f050` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x34f050` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x34f050` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x34f050` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x34f050` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x34f050` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x34f050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x34f054` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 495 | `0x34f054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x34f058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000091b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x34f05c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100009c4, 8), (unique, 0x100009cc, 8)` | Integer subtraction |
| 498 | `0x34f05c` | **CAST** | `(unique, 0x100009c4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 499 | `0x34f05c` | **CAST** | `(unique, 0x100009cc, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 500 | `0x34f060` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 501 | `0x34f060` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x34f060` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x34f060` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x34f060` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x34f060` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x34f060` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x34f060` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x34f060` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x34f060` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x34f060` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x34f060` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x34f064` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x34f068` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 514 | `0x34f068` | **CALLOTHER** | `(unique, 0x100009d4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 515 | `0x34f068` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 516 | `0x34f068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 517 | `0x34f068` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 518 | `0x34f068` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x34f068` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x34f068` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x34f068` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x34f068` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x34f068` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x34f068` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x34f068` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x34f068` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x34f068` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x34f068` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x34f068` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x34f068` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x34f068` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x34f068` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x34f068` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x34f068` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x34f068` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x34f068` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x34f068` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x34f068` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x34f068` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x34f068` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x34f068` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100009d4, 1)` | Type cast without changing bit representation |
| 542 | `0x34f06c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 543 | `0x34f06c` | **CBRANCH** | `` | `(ram, 0x34f060, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 544 | `0x34f070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 545 | `0x34f070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000091b, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x34f074` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 547 | `0x34f074` | **CBRANCH** | `` | `(ram, 0x34f080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 548 | `0x34f078` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x34f078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091b, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x34f07c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 551 | `0x34f07c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x34f07c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x34f07c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x34f07c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x34f07c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x34f07c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x34f07c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x34f07c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x34f07c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x34f07c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x34f07c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x34f07c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x34f07c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x34f080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 565 | `0x34f080` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x34f080` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x34f080` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x34f080` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x34f080` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x34f080` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x34f080` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x34f080` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x34f080` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x34f080` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x34f080` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x34f080` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x34f080` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x34f080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000091b, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x34f084` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 580 | `0x34f084` | **CBRANCH** | `` | `(ram, 0x34f090, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 581 | `0x34f08c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000091b, 8)` | Direct function call |
| 582 | `0x34f08c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x34f08c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x34f08c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x34f08c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x34f08c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x34f08c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x34f08c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x34f08c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x34f08c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x34f08c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x34f08c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x34f08c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x34f08c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x34f090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 596 | `0x34f090` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x34f090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x34f090` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x34f090` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x34f090` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x34f090` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x34f090` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x34f090` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x34f090` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x34f090` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x34f090` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x34f090` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x34f090` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x34f090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x34f094` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x34f094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091b, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x34f098` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x34f0a0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 614 | `0x34f0a0` | **CBRANCH** | `` | `(ram, 0x34f0ac, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 615 | `0x34f0a8` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000091b, 8)` | Direct function call |
| 616 | `0x34f0a8` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x34f0a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x34f0a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x34f0a8` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x34f0a8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x34f0a8` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x34f0a8` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x34f0a8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x34f0a8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x34f0a8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x34f0a8` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x34f0a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x34f0a8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x34f0ac` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x34f0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x34f0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x34f0ac` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x34f0ac` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x34f0ac` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x34f0ac` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x34f0ac` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x34f0ac` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x34f0ac` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x34f0ac` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x34f0ac` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x34f0b0` | **COPY** | `(ram, 0x991178, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 642 | `0x34f0b4` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x34f0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x34f0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x34f0b4` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x34f0b4` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x34f0b4` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x34f0b4` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x34f0b4` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x34f0b4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x34f0b4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x34f0b4` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x34f0b4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x34f0b4` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x34f0b4` | **COPY** | `(unique, 0x10000923, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 656 | `0x34f0bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 657 | `0x34f0bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x34f0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x23, 4)` | Store value to memory address |
| 659 | `0x34f0c0` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x34f0c0` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x34f0c0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x34f0c0` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x34f0c0` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x34f0c0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x34f0c0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x34f0c0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x34f0c0` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x34f0c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x34f0c0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x34f0c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x34f0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078e, 8), (const, 0x23, 1)` | Store value to memory address |
| 672 | `0x34f0c4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x34f0c4` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x34f0c4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x34f0c4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x34f0c4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x34f0c4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x34f0c4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x34f0c4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x34f0c4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x34f0c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x34f0c4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x34f0c4` | **PTRADD** | `(unique, 0x1000078e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x34f0c4` | **PTRADD** | `(unique, 0x10000796, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x34f0c4` | **PTRADD** | `(unique, 0x1000079e, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x34f0c4` | **PTRADD** | `(unique, 0x100007a6, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x34f0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000796, 8), (const, 0x0, 1)` | Store value to memory address |
| 688 | `0x34f0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079e, 8), (const, 0x0, 1)` | Store value to memory address |
| 689 | `0x34f0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a6, 8), (const, 0x0, 1)` | Store value to memory address |
| 690 | `0x34f0c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 691 | `0x34f0c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000923, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x34f0d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x34f0d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 694 | `0x34f0d4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x34f0d4` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x34f0d4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x34f0d4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x34f0d4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x34f0d4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x34f0d4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x34f0d4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x34f0d4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x34f0d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x34f0d4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x34f0d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000923, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x34f0d4` | **COPY** | `(unique, 0x1000092b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 707 | `0x34f0dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 708 | `0x34f0dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x34f0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ae, 8), (const, 0x4, 1)` | Store value to memory address |
| 710 | `0x34f0e0` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x34f0e0` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x34f0e0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x34f0e0` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x34f0e0` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x34f0e0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x34f0e0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x34f0e0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x34f0e0` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x34f0e0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x34f0e0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x34f0e0` | **PTRADD** | `(unique, 0x100007ae, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x34f0e0` | **PTRADD** | `(unique, 0x100007b6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x34f0e0` | **PTRADD** | `(unique, 0x100007be, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x34f0e0` | **PTRADD** | `(unique, 0x100007c6, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x34f0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b6, 8), (const, 0x0, 1)` | Store value to memory address |
| 726 | `0x34f0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007be, 8), (const, 0x0, 1)` | Store value to memory address |
| 727 | `0x34f0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c6, 8), (const, 0x0, 1)` | Store value to memory address |
| 728 | `0x34f0e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 729 | `0x34f0e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000092b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x34f0ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x34f0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 732 | `0x34f0f0` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x34f0f0` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x34f0f0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x34f0f0` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x34f0f0` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x34f0f0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x34f0f0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x34f0f0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x34f0f0` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x34f0f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x34f0f0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x34f0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000092b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x34f0f0` | **COPY** | `(unique, 0x10000933, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 745 | `0x34f0f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 746 | `0x34f0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x34f0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ce, 8), (const, 0x5, 1)` | Store value to memory address |
| 748 | `0x34f0fc` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x34f0fc` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x34f0fc` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x34f0fc` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x34f0fc` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x34f0fc` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x34f0fc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x34f0fc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x34f0fc` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x34f0fc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x34f0fc` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x34f0fc` | **PTRADD** | `(unique, 0x100007ce, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x34f0fc` | **PTRADD** | `(unique, 0x100007d6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x34f0fc` | **PTRADD** | `(unique, 0x100007de, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x34f0fc` | **PTRADD** | `(unique, 0x100007e6, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x34f0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d6, 8), (const, 0x0, 1)` | Store value to memory address |
| 764 | `0x34f0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007de, 8), (const, 0x0, 1)` | Store value to memory address |
| 765 | `0x34f0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e6, 8), (const, 0x0, 1)` | Store value to memory address |
| 766 | `0x34f100` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 767 | `0x34f100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000933, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x34f104` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x34f108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 770 | `0x34f108` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x34f108` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x34f108` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x34f108` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x34f108` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x34f108` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x34f108` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x34f108` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x34f108` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x34f108` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x34f108` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x34f108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000933, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x34f108` | **COPY** | `(unique, 0x1000093b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 783 | `0x34f110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 784 | `0x34f110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x34f114` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 786 | `0x34f114` | **CBRANCH** | `` | `(ram, 0x34f120, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 787 | `0x34f118` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 788 | `0x34f118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x34f11c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 790 | `0x34f11c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x34f11c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x34f11c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x34f11c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x34f11c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x34f11c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x34f11c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x34f11c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x34f11c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x34f11c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x34f11c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x34f11c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x34f11c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x34f120` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 804 | `0x34f120` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x34f120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x34f120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x34f120` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x34f120` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x34f120` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x34f120` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x34f120` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x34f120` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x34f120` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x34f120` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x34f120` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x34f120` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x34f120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x34f124` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 819 | `0x34f124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x34f128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000093b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x34f12c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100009d5, 8), (unique, 0x100009dd, 8)` | Integer subtraction |
| 822 | `0x34f12c` | **CAST** | `(unique, 0x100009d5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 823 | `0x34f12c` | **CAST** | `(unique, 0x100009dd, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 824 | `0x34f130` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 825 | `0x34f130` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x34f130` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x34f130` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x34f130` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x34f130` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x34f130` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x34f130` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x34f130` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x34f130` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x34f130` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x34f130` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x34f134` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 837 | `0x34f138` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 838 | `0x34f138` | **CALLOTHER** | `(unique, 0x100009e5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 839 | `0x34f138` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 840 | `0x34f138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 841 | `0x34f138` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 842 | `0x34f138` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x34f138` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x34f138` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x34f138` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x34f138` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x34f138` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x34f138` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x34f138` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x34f138` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x34f138` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x34f138` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x34f138` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x34f138` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x34f138` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x34f138` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x34f138` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x34f138` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x34f138` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x34f138` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x34f138` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x34f138` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x34f138` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x34f138` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x34f138` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100009e5, 1)` | Type cast without changing bit representation |
| 866 | `0x34f13c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 867 | `0x34f13c` | **CBRANCH** | `` | `(ram, 0x34f130, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 868 | `0x34f140` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 869 | `0x34f140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000093b, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x34f144` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 871 | `0x34f144` | **CBRANCH** | `` | `(ram, 0x34f150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 872 | `0x34f148` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 873 | `0x34f148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093b, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x34f14c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 875 | `0x34f14c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x34f14c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x34f14c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x34f14c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x34f14c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x34f14c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x34f14c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x34f14c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x34f14c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x34f14c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x34f14c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x34f14c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x34f14c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x34f150` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 889 | `0x34f150` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x34f150` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x34f150` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x34f150` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x34f150` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x34f150` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x34f150` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x34f150` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x34f150` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x34f150` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x34f150` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x34f150` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x34f150` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x34f150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000093b, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x34f154` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 904 | `0x34f154` | **CBRANCH** | `` | `(ram, 0x34f160, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 905 | `0x34f15c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000093b, 8)` | Direct function call |
| 906 | `0x34f15c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x34f15c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x34f15c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x34f15c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x34f15c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x34f15c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x34f15c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x34f15c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x34f15c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x34f15c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x34f15c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x34f15c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x34f15c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x34f160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 920 | `0x34f160` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x34f160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x34f160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x34f160` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x34f160` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x34f160` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x34f160` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x34f160` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x34f160` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x34f160` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x34f160` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x34f160` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x34f160` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x34f160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x34f164` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 935 | `0x34f164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093b, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x34f168` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 937 | `0x34f170` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 938 | `0x34f170` | **CBRANCH** | `` | `(ram, 0x34f17c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 939 | `0x34f178` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000093b, 8)` | Direct function call |
| 940 | `0x34f178` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x34f178` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x34f178` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x34f178` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x34f178` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x34f178` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x34f178` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x34f178` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x34f178` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x34f178` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x34f178` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x34f178` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x34f178` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x34f17c` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x34f17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x34f17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x34f17c` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x34f17c` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x34f17c` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x34f17c` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x34f17c` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x34f17c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x34f17c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x34f17c` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x34f17c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x34f17c` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x34f17c` | **COPY** | `(unique, 0x10000943, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 967 | `0x34f184` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 968 | `0x34f184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x34f188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4)` | Store value to memory address |
| 970 | `0x34f188` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x34f188` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x34f188` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x34f188` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x34f188` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x34f188` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x34f188` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x34f188` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x34f188` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x34f188` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x34f188` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x34f188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x34f18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ee, 8), (const, 0x25, 1)` | Store value to memory address |
| 983 | `0x34f18c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x34f18c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x34f18c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x34f18c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x34f18c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x34f18c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x34f18c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x34f18c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x34f18c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x34f18c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x34f18c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x34f18c` | **PTRADD** | `(unique, 0x100007ee, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 995 | `0x34f18c` | **PTRADD** | `(unique, 0x100007f6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 996 | `0x34f18c` | **PTRADD** | `(unique, 0x100007fe, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 997 | `0x34f18c` | **PTRADD** | `(unique, 0x10000806, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 998 | `0x34f18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 999 | `0x34f18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 1000 | `0x34f18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000806, 8), (const, 0x0, 1)` | Store value to memory address |
| 1001 | `0x34f190` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1002 | `0x34f190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000943, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x34f194` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1004 | `0x34f198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1005 | `0x34f198` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x34f198` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x34f198` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x34f198` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x34f198` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x34f198` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x34f198` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x34f198` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x34f198` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x34f198` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x34f198` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x34f198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000943, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x34f198` | **COPY** | `(unique, 0x1000094b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1018 | `0x34f1a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1019 | `0x34f1a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x34f1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1021 | `0x34f1a4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x34f1a4` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x34f1a4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x34f1a4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x34f1a4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x34f1a4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x34f1a4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x34f1a4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x34f1a4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x34f1a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x34f1a4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x34f1a4` | **PTRADD** | `(unique, 0x1000080e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x34f1a4` | **PTRADD** | `(unique, 0x10000816, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1034 | `0x34f1a4` | **PTRADD** | `(unique, 0x1000081e, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x34f1a4` | **PTRADD** | `(unique, 0x10000826, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x34f1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000816, 8), (const, 0x0, 1)` | Store value to memory address |
| 1037 | `0x34f1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1038 | `0x34f1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000826, 8), (const, 0x0, 1)` | Store value to memory address |
| 1039 | `0x34f1a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1040 | `0x34f1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000094b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x34f1ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x34f1b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1043 | `0x34f1b0` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x34f1b0` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x34f1b0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x34f1b0` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x34f1b0` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x34f1b0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x34f1b0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x34f1b0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x34f1b0` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x34f1b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x34f1b0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x34f1b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000094b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x34f1b0` | **COPY** | `(unique, 0x10000953, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1056 | `0x34f1b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1057 | `0x34f1b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x34f1bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1059 | `0x34f1bc` | **CBRANCH** | `` | `(ram, 0x34f1c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1060 | `0x34f1c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1061 | `0x34f1c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x34f1c4` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 1063 | `0x34f1c4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x34f1c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x34f1c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x34f1c4` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x34f1c4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x34f1c4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x34f1c4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x34f1c4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x34f1c4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x34f1c4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x34f1c4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x34f1c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x34f1c4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x34f1c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1077 | `0x34f1c8` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x34f1c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x34f1c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x34f1c8` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x34f1c8` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x34f1c8` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x34f1c8` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x34f1c8` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x34f1c8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x34f1c8` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x34f1c8` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x34f1c8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x34f1c8` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x34f1c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000953, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x34f1cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1092 | `0x34f1cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000953, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x34f1d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000953, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x34f1d4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100009e6, 8), (unique, 0x100009ee, 8)` | Integer subtraction |
| 1095 | `0x34f1d4` | **CAST** | `(unique, 0x100009e6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1096 | `0x34f1d4` | **CAST** | `(unique, 0x100009ee, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1097 | `0x34f1d8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1098 | `0x34f1d8` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x34f1d8` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x34f1d8` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x34f1d8` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x34f1d8` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x34f1d8` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x34f1d8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x34f1d8` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x34f1d8` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x34f1d8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x34f1d8` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x34f1dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1110 | `0x34f1e0` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1111 | `0x34f1e0` | **CALLOTHER** | `(unique, 0x100009f6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1112 | `0x34f1e0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x34f1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1114 | `0x34f1e0` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1115 | `0x34f1e0` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x34f1e0` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x34f1e0` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x34f1e0` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x34f1e0` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x34f1e0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x34f1e0` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x34f1e0` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x34f1e0` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x34f1e0` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x34f1e0` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x34f1e0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x34f1e0` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x34f1e0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x34f1e0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x34f1e0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x34f1e0` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x34f1e0` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x34f1e0` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x34f1e0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x34f1e0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x34f1e0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x34f1e0` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x34f1e0` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100009f6, 1)` | Type cast without changing bit representation |
| 1139 | `0x34f1e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1140 | `0x34f1e4` | **CBRANCH** | `` | `(ram, 0x34f1d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1141 | `0x34f1e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1142 | `0x34f1e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000953, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x34f1ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1144 | `0x34f1ec` | **CBRANCH** | `` | `(ram, 0x34f1f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1145 | `0x34f1f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1146 | `0x34f1f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000953, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x34f1f4` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 1148 | `0x34f1f4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x34f1f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x34f1f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x34f1f4` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x34f1f4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x34f1f4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x34f1f4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x34f1f4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x34f1f4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x34f1f4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x34f1f4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x34f1f4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x34f1f4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x34f1f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1162 | `0x34f1f8` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x34f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x34f1f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x34f1f8` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x34f1f8` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x34f1f8` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x34f1f8` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x34f1f8` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x34f1f8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x34f1f8` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x34f1f8` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x34f1f8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x34f1f8` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x34f1f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000953, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x34f1fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1177 | `0x34f1fc` | **CBRANCH** | `` | `(ram, 0x34f208, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1178 | `0x34f204` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000953, 8)` | Direct function call |
| 1179 | `0x34f204` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x34f204` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x34f204` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x34f204` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x34f204` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x34f204` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x34f204` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x34f204` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x34f204` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x34f204` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x34f204` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x34f204` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x34f204` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x34f208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1193 | `0x34f208` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x34f208` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x34f208` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x34f208` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x34f208` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x34f208` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x34f208` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x34f208` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x34f208` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x34f208` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x34f208` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x34f208` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x34f208` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x34f208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000953, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x34f20c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1208 | `0x34f20c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000953, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x34f210` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1210 | `0x34f218` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1211 | `0x34f218` | **CBRANCH** | `` | `(ram, 0x34f224, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x34f220` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000953, 8)` | Direct function call |
| 1213 | `0x34f220` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x34f220` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x34f220` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x34f220` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x34f220` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x34f220` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x34f220` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x34f220` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x34f220` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x34f220` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x34f220` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x34f220` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x34f220` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x34f224` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x34f224` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x34f224` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x34f224` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x34f224` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x34f224` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x34f224` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x34f224` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x34f224` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x34f224` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x34f224` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x34f224` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x34f224` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x34f224` | **COPY** | `(unique, 0x1000099b, 8)` | `(ram, 0x99a2e8, 8)` | Direct copy/assignment of a value |
| 1240 | `0x34f238` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ff, 8)` | Load value from memory address |
| 1241 | `0x34f238` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(ram, 0x991028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x34f23c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f3, 8)` | Load value from memory address |
| 1243 | `0x34f23c` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x34f244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1245 | `0x34f244` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1246 | `0x34f24c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 1247 | `0x34f24c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x34f24c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x34f24c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x34f24c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x34f24c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x34f24c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x34f24c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x34f24c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x34f24c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x34f24c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x34f24c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x34f24c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x34f24c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x34f254` | **CALL** | `` | `(ram, 0x31d560, 8), (const, 0x5, 4)` | Direct function call |
| 1261 | `0x34f254` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x34f254` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x34f254` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x34f254` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x34f254` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x34f254` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x34f254` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x34f254` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x34f254` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x34f254` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x34f254` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x34f254` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x34f254` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x34f274` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0xbf800000, 4), (const, 0x3f800000, 4), (...` | Direct function call |
| 1275 | `0x34f274` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x34f274` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x34f274` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x34f274` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x34f274` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x34f274` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x34f274` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x34f274` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x34f274` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x34f274` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x34f274` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x34f274` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x34f274` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x34f280` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 1289 | `0x34f280` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x34f280` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x34f280` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x34f280` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x34f280` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x34f280` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x34f280` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x34f280` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x34f280` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x34f280` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x34f280` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x34f280` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x34f280` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x34f290` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (...` | Direct function call |
| 1303 | `0x34f290` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x34f290` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x34f290` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x34f290` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x34f290` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x34f290` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x34f290` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x34f290` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x34f290` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x34f290` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x34f290` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x34f290` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x34f290` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x34f29c` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4)` | Direct function call |
| 1317 | `0x34f29c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x34f29c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x34f29c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x34f29c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x34f29c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x34f29c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x34f29c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x34f29c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x34f29c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x34f29c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x34f29c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x34f29c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x34f29c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x34f2ac` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0xbf800000, 4), (const, 0xbf800000, 4), (...` | Direct function call |
| 1331 | `0x34f2ac` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x34f2ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x34f2ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x34f2ac` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x34f2ac` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x34f2ac` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x34f2ac` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x34f2ac` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x34f2ac` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x34f2ac` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x34f2ac` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x34f2ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x34f2ac` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x34f2b8` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 1345 | `0x34f2b8` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x34f2b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x34f2b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x34f2b8` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x34f2b8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x34f2b8` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x34f2b8` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x34f2b8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x34f2b8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x34f2b8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x34f2b8` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x34f2b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x34f2b8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x34f2c8` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0x3f800000, 4), (const, 0xbf800000, 4), (...` | Direct function call |
| 1359 | `0x34f2c8` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x34f2c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x34f2c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x34f2c8` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x34f2c8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x34f2c8` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x34f2c8` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x34f2c8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x34f2c8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x34f2c8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x34f2c8` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x34f2c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x34f2c8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x34f2d4` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x3f800000, 4), (const, 0x0, 4)` | Direct function call |
| 1373 | `0x34f2d4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x34f2d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x34f2d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x34f2d4` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x34f2d4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x34f2d4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x34f2d4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x34f2d4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x34f2d4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x34f2d4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x34f2d4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x34f2d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x34f2d4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x34f2d8` | **CALL** | `` | `(ram, 0x31f2b0, 8)` | Direct function call |
| 1387 | `0x34f2d8` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x34f2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x34f2d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x34f2d8` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x34f2d8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x34f2d8` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x34f2d8` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x34f2d8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x34f2d8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x34f2d8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x34f2d8` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x34f2d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x34f2d8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x34f2e0` | **CALL** | `` | `(ram, 0x327d00, 8), (const, 0x0, 8)` | Direct function call |
| 1401 | `0x34f2e0` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x34f2e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x34f2e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x34f2e0` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x34f2e0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x34f2e0` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x34f2e0` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x34f2e0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x34f2e0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x34f2e0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x34f2e0` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x34f2e0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x34f2e0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x34f2e0` | **COPY** | `(unique, 0x1000095b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1415 | `0x34f2e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100008ef, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1416 | `0x34f2e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1417 | `0x34f2e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1418 | `0x34f2e4` | **CBRANCH** | `` | `(ram, 0x34f394, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x34f2f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1420 | `0x34f2f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x34f2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4)` | Store value to memory address |
| 1422 | `0x34f2f4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x34f2f4` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x34f2f4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x34f2f4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x34f2f4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x34f2f4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x34f2f4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x34f2f4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x34f2f4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x34f2f4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x34f2f4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x34f2f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x34f2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082e, 8), (const, 0x20, 1)` | Store value to memory address |
| 1435 | `0x34f2f8` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x34f2f8` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x34f2f8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x34f2f8` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x34f2f8` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x34f2f8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x34f2f8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x34f2f8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x34f2f8` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x34f2f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x34f2f8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x34f2f8` | **PTRADD** | `(unique, 0x1000082e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1447 | `0x34f2f8` | **PTRADD** | `(unique, 0x10000836, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1448 | `0x34f2f8` | **PTRADD** | `(unique, 0x1000083e, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1449 | `0x34f2f8` | **PTRADD** | `(unique, 0x10000846, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1450 | `0x34f2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000836, 8), (const, 0x0, 1)` | Store value to memory address |
| 1451 | `0x34f2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1452 | `0x34f2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000846, 8), (const, 0x0, 1)` | Store value to memory address |
| 1453 | `0x34f2fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1454 | `0x34f2fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000095b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x34f304` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1456 | `0x34f308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1457 | `0x34f308` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x34f308` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x34f308` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x34f308` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x34f308` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x34f308` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x34f308` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x34f308` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x34f308` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x34f308` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x34f308` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x34f308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000095b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x34f308` | **COPY** | `(unique, 0x10000963, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1470 | `0x34f310` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1471 | `0x34f310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x34f314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084e, 8), (const, 0x1, 1)` | Store value to memory address |
| 1473 | `0x34f314` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x34f314` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x34f314` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x34f314` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x34f314` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x34f314` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x34f314` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x34f314` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x34f314` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x34f314` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x34f314` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x34f314` | **PTRADD** | `(unique, 0x1000084e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1485 | `0x34f314` | **PTRADD** | `(unique, 0x10000856, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1486 | `0x34f314` | **PTRADD** | `(unique, 0x1000085e, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1487 | `0x34f314` | **PTRADD** | `(unique, 0x10000866, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1488 | `0x34f314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000856, 8), (const, 0x0, 1)` | Store value to memory address |
| 1489 | `0x34f314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1490 | `0x34f314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000866, 8), (const, 0x0, 1)` | Store value to memory address |
| 1491 | `0x34f318` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1492 | `0x34f318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000963, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x34f31c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1494 | `0x34f320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1495 | `0x34f320` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x34f320` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x34f320` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x34f320` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x34f320` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x34f320` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x34f320` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x34f320` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x34f320` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x34f320` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x34f320` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x34f320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000963, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x34f320` | **COPY** | `(unique, 0x1000096b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1508 | `0x34f328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1509 | `0x34f328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x34f32c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1511 | `0x34f32c` | **CBRANCH** | `` | `(ram, 0x34f338, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1512 | `0x34f330` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1513 | `0x34f330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x34f334` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 1515 | `0x34f334` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x34f334` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x34f334` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x34f334` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x34f334` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x34f334` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x34f334` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x34f334` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x34f334` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x34f334` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x34f334` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x34f334` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x34f334` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x34f338` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1529 | `0x34f338` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x34f338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x34f338` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x34f338` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x34f338` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x34f338` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x34f338` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x34f338` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x34f338` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x34f338` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x34f338` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x34f338` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x34f338` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x34f338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x34f33c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1544 | `0x34f33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x34f340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000096b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x34f344` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100009f7, 8), (unique, 0x100009ff, 8)` | Integer subtraction |
| 1547 | `0x34f344` | **CAST** | `(unique, 0x100009f7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1548 | `0x34f344` | **CAST** | `(unique, 0x100009ff, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1549 | `0x34f348` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1550 | `0x34f348` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x34f348` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x34f348` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x34f348` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x34f348` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x34f348` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x34f348` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x34f348` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x34f348` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x34f348` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x34f348` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x34f34c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1562 | `0x34f350` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1563 | `0x34f350` | **CALLOTHER** | `(unique, 0x10000a07, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1564 | `0x34f350` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1565 | `0x34f350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1566 | `0x34f350` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1567 | `0x34f350` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x34f350` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x34f350` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x34f350` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x34f350` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x34f350` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x34f350` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x34f350` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x34f350` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x34f350` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x34f350` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x34f350` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x34f350` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x34f350` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x34f350` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x34f350` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x34f350` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x34f350` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x34f350` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x34f350` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x34f350` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x34f350` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x34f350` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x34f350` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000a07, 1)` | Type cast without changing bit representation |
| 1591 | `0x34f354` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1592 | `0x34f354` | **CBRANCH** | `` | `(ram, 0x34f348, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1593 | `0x34f358` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1594 | `0x34f358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000096b, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x34f35c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1596 | `0x34f35c` | **CBRANCH** | `` | `(ram, 0x34f368, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1597 | `0x34f360` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1598 | `0x34f360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096b, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x34f364` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 1600 | `0x34f364` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x34f364` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x34f364` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x34f364` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x34f364` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x34f364` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x34f364` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x34f364` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x34f364` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x34f364` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x34f364` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x34f364` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x34f364` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x34f368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1614 | `0x34f368` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x34f368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x34f368` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x34f368` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x34f368` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x34f368` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x34f368` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x34f368` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x34f368` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x34f368` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x34f368` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x34f368` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x34f368` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x34f368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000096b, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x34f36c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1629 | `0x34f36c` | **CBRANCH** | `` | `(ram, 0x34f378, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1630 | `0x34f374` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000096b, 8)` | Direct function call |
| 1631 | `0x34f374` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x34f374` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x34f374` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x34f374` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x34f374` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x34f374` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x34f374` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x34f374` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x34f374` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x34f374` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x34f374` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x34f374` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x34f374` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x34f378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1645 | `0x34f378` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x34f378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x34f378` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x34f378` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x34f378` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x34f378` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x34f378` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x34f378` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x34f378` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x34f378` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x34f378` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x34f378` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x34f378` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x34f378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x34f37c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1660 | `0x34f37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096b, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x34f380` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1662 | `0x34f388` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1663 | `0x34f388` | **CBRANCH** | `` | `(ram, 0x34f394, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1664 | `0x34f390` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000096b, 8)` | Direct function call |
| 1665 | `0x34f390` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x34f390` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x34f390` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x34f390` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x34f390` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x34f390` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x34f390` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x34f390` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x34f390` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x34f390` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x34f390` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x34f390` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x34f390` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x34f394` | **CALL** | `` | `(ram, 0x320b00, 8)` | Direct function call |
| 1679 | `0x34f394` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x34f394` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x34f394` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x34f394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x34f394` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x34f394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x34f394` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x34f394` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x34f394` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x34f394` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x34f394` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x34f394` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x34f394` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x34f394` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x34f394` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x34f394` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x34f394` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x34f394` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x34f394` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x34f394` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x34f394` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x34f394` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x34f394` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x34f394` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x34f394` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x34f394` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x34f394` | **COPY** | `(unique, 0x10000973, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1706 | `0x34f39c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100008ee, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1707 | `0x34f39c` | **CBRANCH** | `` | `(ram, 0x34f460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1708 | `0x34f3a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1709 | `0x34f3a0` | **CBRANCH** | `` | `(ram, 0x34f510, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1710 | `0x34f3ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1711 | `0x34f3ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x34f3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 1713 | `0x34f3b0` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x34f3b0` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x34f3b0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x34f3b0` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x34f3b0` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x34f3b0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x34f3b0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x34f3b0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x34f3b0` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x34f3b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x34f3b0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x34f3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x34f3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086e, 8), (const, 0x22, 1)` | Store value to memory address |
| 1726 | `0x34f3b4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x34f3b4` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x34f3b4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x34f3b4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x34f3b4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x34f3b4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x34f3b4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x34f3b4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x34f3b4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x34f3b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x34f3b4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x34f3b4` | **PTRADD** | `(unique, 0x1000086e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1738 | `0x34f3b4` | **PTRADD** | `(unique, 0x10000876, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1739 | `0x34f3b4` | **PTRADD** | `(unique, 0x1000087e, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1740 | `0x34f3b4` | **PTRADD** | `(unique, 0x10000886, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1741 | `0x34f3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000876, 8), (const, 0x0, 1)` | Store value to memory address |
| 1742 | `0x34f3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1743 | `0x34f3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000886, 8), (const, 0x0, 1)` | Store value to memory address |
| 1744 | `0x34f3b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1745 | `0x34f3b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000973, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1746 | `0x34f3c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1747 | `0x34f3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1748 | `0x34f3c4` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x34f3c4` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x34f3c4` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x34f3c4` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x34f3c4` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x34f3c4` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x34f3c4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x34f3c4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x34f3c4` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x34f3c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x34f3c4` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x34f3c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000973, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1760 | `0x34f3c4` | **COPY** | `(unique, 0x1000097b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1761 | `0x34f3cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1762 | `0x34f3cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x34f3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088e, 8), (const, 0x1, 1)` | Store value to memory address |
| 1764 | `0x34f3d0` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x34f3d0` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x34f3d0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x34f3d0` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x34f3d0` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x34f3d0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x34f3d0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x34f3d0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x34f3d0` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x34f3d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x34f3d0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x34f3d0` | **PTRADD** | `(unique, 0x1000088e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1776 | `0x34f3d0` | **PTRADD** | `(unique, 0x10000896, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1777 | `0x34f3d0` | **PTRADD** | `(unique, 0x1000089e, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1778 | `0x34f3d0` | **PTRADD** | `(unique, 0x100008a6, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1779 | `0x34f3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000896, 8), (const, 0x0, 1)` | Store value to memory address |
| 1780 | `0x34f3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089e, 8), (const, 0x0, 1)` | Store value to memory address |
| 1781 | `0x34f3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a6, 8), (const, 0x0, 1)` | Store value to memory address |
| 1782 | `0x34f3d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1783 | `0x34f3d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x34f3d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1785 | `0x34f3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1786 | `0x34f3dc` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x34f3dc` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x34f3dc` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x34f3dc` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x34f3dc` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x34f3dc` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x34f3dc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x34f3dc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x34f3dc` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x34f3dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x34f3dc` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x34f3dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x34f3dc` | **COPY** | `(unique, 0x10000983, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1799 | `0x34f3e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1800 | `0x34f3e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1801 | `0x34f3e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1802 | `0x34f3e8` | **CBRANCH** | `` | `(ram, 0x34f3f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1803 | `0x34f3ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1804 | `0x34f3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x34f3f0` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 1806 | `0x34f3f0` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x34f3f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x34f3f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x34f3f0` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x34f3f0` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x34f3f0` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x34f3f0` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x34f3f0` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x34f3f0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x34f3f0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x34f3f0` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x34f3f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x34f3f0` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x34f3f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1820 | `0x34f3f4` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x34f3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x34f3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x34f3f4` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x34f3f4` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x34f3f4` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x34f3f4` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x34f3f4` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x34f3f4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x34f3f4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x34f3f4` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x34f3f4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x34f3f4` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x34f3f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000983, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x34f3f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1835 | `0x34f3f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000983, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x34f3fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000983, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x34f400` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000a19, 8), (unique, 0x10000a21, 8)` | Integer subtraction |
| 1838 | `0x34f400` | **CAST** | `(unique, 0x10000a19, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1839 | `0x34f400` | **CAST** | `(unique, 0x10000a21, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1840 | `0x34f404` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1841 | `0x34f404` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x34f404` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x34f404` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x34f404` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x34f404` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x34f404` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x34f404` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x34f404` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x34f404` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x34f404` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x34f404` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x34f408` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1853 | `0x34f40c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1854 | `0x34f40c` | **CALLOTHER** | `(unique, 0x10000a29, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1855 | `0x34f40c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1856 | `0x34f40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1857 | `0x34f40c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1858 | `0x34f40c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x34f40c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x34f40c` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x34f40c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x34f40c` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x34f40c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x34f40c` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x34f40c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x34f40c` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x34f40c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x34f40c` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x34f40c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x34f40c` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x34f40c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x34f40c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x34f40c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x34f40c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x34f40c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x34f40c` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x34f40c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x34f40c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x34f40c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x34f40c` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x34f40c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000a29, 1)` | Type cast without changing bit representation |
| 1882 | `0x34f410` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1883 | `0x34f410` | **CBRANCH** | `` | `(ram, 0x34f404, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1884 | `0x34f414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1885 | `0x34f414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000983, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1886 | `0x34f418` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1887 | `0x34f418` | **CBRANCH** | `` | `(ram, 0x34f424, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1888 | `0x34f41c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1889 | `0x34f41c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000983, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x34f420` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 1891 | `0x34f420` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x34f420` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x34f420` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x34f420` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x34f420` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x34f420` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x34f420` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x34f420` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x34f420` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x34f420` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x34f420` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x34f420` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x34f420` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x34f424` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1905 | `0x34f424` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x34f424` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x34f424` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x34f424` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x34f424` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x34f424` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x34f424` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x34f424` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x34f424` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x34f424` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x34f424` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x34f424` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x34f424` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x34f424` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000983, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x34f428` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1920 | `0x34f428` | **CBRANCH** | `` | `(ram, 0x34f434, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1921 | `0x34f430` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000983, 8)` | Direct function call |
| 1922 | `0x34f430` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x34f430` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x34f430` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x34f430` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x34f430` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x34f430` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x34f430` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x34f430` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x34f430` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x34f430` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x34f430` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x34f430` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x34f430` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x34f434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1936 | `0x34f434` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x34f434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x34f434` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x34f434` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x34f434` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x34f434` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x34f434` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x34f434` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x34f434` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x34f434` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x34f434` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x34f434` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x34f434` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x34f434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000983, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x34f438` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1951 | `0x34f438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000983, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x34f43c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1953 | `0x34f444` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1954 | `0x34f444` | **CBRANCH** | `` | `(ram, 0x34f450, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1955 | `0x34f44c` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000983, 8)` | Direct function call |
| 1956 | `0x34f44c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x34f44c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x34f44c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x34f44c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x34f44c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x34f44c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x34f44c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x34f44c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x34f44c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x34f44c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x34f44c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x34f44c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x34f44c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x34f450` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x34f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x34f450` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x34f450` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x34f450` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x34f450` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x34f450` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x34f450` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x34f450` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x34f450` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x34f450` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x34f450` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x34f454` | **COPY** | `(ram, 0x991178, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1982 | `0x34f460` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1983 | `0x34f460` | **CBRANCH** | `` | `(ram, 0x34f510, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1984 | `0x34f46c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1985 | `0x34f46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x34f470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 1987 | `0x34f470` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x34f470` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x34f470` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x34f470` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x34f470` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x34f470` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x34f470` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x34f470` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x34f470` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x34f470` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x34f470` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x34f470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x34f474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ae, 8), (const, 0x22, 1)` | Store value to memory address |
| 2000 | `0x34f474` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x34f474` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x34f474` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x34f474` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x34f474` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x34f474` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x34f474` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x34f474` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x34f474` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x34f474` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x34f474` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x34f474` | **PTRADD** | `(unique, 0x100008ae, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2012 | `0x34f474` | **PTRADD** | `(unique, 0x100008b6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2013 | `0x34f474` | **PTRADD** | `(unique, 0x100008be, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2014 | `0x34f474` | **PTRADD** | `(unique, 0x100008c6, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2015 | `0x34f474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b6, 8), (const, 0x0, 1)` | Store value to memory address |
| 2016 | `0x34f474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008be, 8), (const, 0x0, 1)` | Store value to memory address |
| 2017 | `0x34f474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c6, 8), (const, 0x0, 1)` | Store value to memory address |
| 2018 | `0x34f478` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2019 | `0x34f478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000973, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2020 | `0x34f47c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2021 | `0x34f480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 2022 | `0x34f480` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x34f480` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x34f480` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x34f480` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x34f480` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x34f480` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x34f480` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x34f480` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x34f480` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x34f480` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x34f480` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x34f480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000973, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2034 | `0x34f480` | **COPY** | `(unique, 0x1000098b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2035 | `0x34f488` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2036 | `0x34f488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2037 | `0x34f48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ce, 8), (const, 0x0, 1)` | Store value to memory address |
| 2038 | `0x34f48c` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x34f48c` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x34f48c` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x34f48c` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x34f48c` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x34f48c` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x34f48c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x34f48c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x34f48c` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x34f48c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x34f48c` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x34f48c` | **PTRADD** | `(unique, 0x100008ce, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2050 | `0x34f48c` | **PTRADD** | `(unique, 0x100008d6, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2051 | `0x34f48c` | **PTRADD** | `(unique, 0x100008de, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2052 | `0x34f48c` | **PTRADD** | `(unique, 0x100008e6, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2053 | `0x34f48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d6, 8), (const, 0x0, 1)` | Store value to memory address |
| 2054 | `0x34f48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008de, 8), (const, 0x0, 1)` | Store value to memory address |
| 2055 | `0x34f48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e6, 8), (const, 0x0, 1)` | Store value to memory address |
| 2056 | `0x34f490` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2057 | `0x34f490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x34f494` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2059 | `0x34f498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 2060 | `0x34f498` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x34f498` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x34f498` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x34f498` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x34f498` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x34f498` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x34f498` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x34f498` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x34f498` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x34f498` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x34f498` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x34f498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2072 | `0x34f498` | **COPY** | `(unique, 0x10000993, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2073 | `0x34f4a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2074 | `0x34f4a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x34f4a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2076 | `0x34f4a4` | **CBRANCH** | `` | `(ram, 0x34f4b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2077 | `0x34f4a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2078 | `0x34f4a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 2079 | `0x34f4ac` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 2080 | `0x34f4ac` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x34f4ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x34f4ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x34f4ac` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x34f4ac` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x34f4ac` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x34f4ac` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x34f4ac` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x34f4ac` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x34f4ac` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x34f4ac` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x34f4ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x34f4ac` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x34f4b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2094 | `0x34f4b0` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x34f4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2096 | `0x34f4b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x34f4b0` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2098 | `0x34f4b0` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x34f4b0` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x34f4b0` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x34f4b0` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x34f4b0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x34f4b0` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x34f4b0` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x34f4b0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x34f4b0` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x34f4b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000993, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2108 | `0x34f4b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2109 | `0x34f4b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000993, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 2110 | `0x34f4b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000993, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 2111 | `0x34f4bc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000a08, 8), (unique, 0x10000a10, 8)` | Integer subtraction |
| 2112 | `0x34f4bc` | **CAST** | `(unique, 0x10000a08, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2113 | `0x34f4bc` | **CAST** | `(unique, 0x10000a10, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2114 | `0x34f4c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2115 | `0x34f4c0` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x34f4c0` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x34f4c0` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x34f4c0` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x34f4c0` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x34f4c0` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x34f4c0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x34f4c0` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x34f4c0` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x34f4c0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x34f4c0` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x34f4c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2127 | `0x34f4c8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2128 | `0x34f4c8` | **CALLOTHER** | `(unique, 0x10000a18, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2129 | `0x34f4c8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 2130 | `0x34f4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2131 | `0x34f4c8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2132 | `0x34f4c8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x34f4c8` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x34f4c8` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x34f4c8` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x34f4c8` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x34f4c8` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x34f4c8` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x34f4c8` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x34f4c8` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x34f4c8` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x34f4c8` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x34f4c8` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x34f4c8` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x34f4c8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x34f4c8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x34f4c8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x34f4c8` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x34f4c8` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x34f4c8` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x34f4c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x34f4c8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x34f4c8` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x34f4c8` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x34f4c8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000a18, 1)` | Type cast without changing bit representation |
| 2156 | `0x34f4cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2157 | `0x34f4cc` | **CBRANCH** | `` | `(ram, 0x34f4c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2158 | `0x34f4d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2159 | `0x34f4d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000993, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x34f4d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2161 | `0x34f4d4` | **CBRANCH** | `` | `(ram, 0x34f4e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2162 | `0x34f4d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2163 | `0x34f4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000993, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 2164 | `0x34f4dc` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 2165 | `0x34f4dc` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x34f4dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x34f4dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x34f4dc` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x34f4dc` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x34f4dc` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x34f4dc` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x34f4dc` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x34f4dc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x34f4dc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x34f4dc` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x34f4dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x34f4dc` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x34f4e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2179 | `0x34f4e0` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x34f4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x34f4e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x34f4e0` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x34f4e0` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x34f4e0` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x34f4e0` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x34f4e0` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x34f4e0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x34f4e0` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x34f4e0` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x34f4e0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x34f4e0` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x34f4e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000993, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 2193 | `0x34f4e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2194 | `0x34f4e4` | **CBRANCH** | `` | `(ram, 0x34f4f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2195 | `0x34f4ec` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000993, 8)` | Direct function call |
| 2196 | `0x34f4ec` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x34f4ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x34f4ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x34f4ec` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x34f4ec` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x34f4ec` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x34f4ec` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x34f4ec` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x34f4ec` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x34f4ec` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x34f4ec` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x34f4ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x34f4ec` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x34f4f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2210 | `0x34f4f0` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x34f4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x34f4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x34f4f0` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x34f4f0` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x34f4f0` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x34f4f0` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x34f4f0` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x34f4f0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x34f4f0` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x34f4f0` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x34f4f0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x34f4f0` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x34f4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000993, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 2224 | `0x34f4f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2225 | `0x34f4f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000993, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x34f4f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2227 | `0x34f500` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 2228 | `0x34f500` | **CBRANCH** | `` | `(ram, 0x34f50c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2229 | `0x34f508` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000993, 8)` | Direct function call |
| 2230 | `0x34f508` | **INDIRECT** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x34f508` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x34f508` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x34f508` | **INDIRECT** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x34f508` | **INDIRECT** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x34f508` | **INDIRECT** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x34f508` | **INDIRECT** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x34f508` | **INDIRECT** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x34f508` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x34f508` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x34f508` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x34f508` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x34f508` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x34f50c` | **COPY** | `(ram, 0x991178, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2244 | `0x34f50c` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x34f50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x34f50c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x34f50c` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x34f50c` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x34f50c` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x34f50c` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x34f50c` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x34f50c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x34f50c` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x34f50c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x34f50c` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x34f510` | **INT_NOTEQUAL** | `(unique, 0x100006a7, 1)` | `(unique, 0x1000099b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2257 | `0x34f510` | **CBRANCH** | `` | `(ram, 0x34f528, 1), (unique, 0x100006a7, 1)` | Conditional branch based on boolean condition |
| 2258 | `0x34f510` | **MULTIEQUAL** | `(unique, 0x100006a8, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8), (ram, 0x991070, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x34f510` | **MULTIEQUAL** | `(unique, 0x100006b0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x34f510` | **MULTIEQUAL** | `(unique, 0x100006b8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x34f510` | **MULTIEQUAL** | `(unique, 0x100006c0, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x991010, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x34f510` | **MULTIEQUAL** | `(unique, 0x100006c1, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x991018, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x34f510` | **MULTIEQUAL** | `(unique, 0x100006c9, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8), (ram, 0x991020, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x34f510` | **MULTIEQUAL** | `(unique, 0x100006d1, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8), (ram, 0x991028, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x34f510` | **MULTIEQUAL** | `(unique, 0x100006d9, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4), (ram, 0x991044, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x34f510` | **MULTIEQUAL** | `(unique, 0x100006dd, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x34f510` | **MULTIEQUAL** | `(unique, 0x100006de, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x34f510` | **MULTIEQUAL** | `(unique, 0x100006e2, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x99613c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x34f510` | **MULTIEQUAL** | `(unique, 0x100006e3, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x34f510` | **MULTIEQUAL** | `(unique, 0x100006eb, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x34f514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000069f, 8)` | Load value from memory address |
| 2272 | `0x34f514` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(unique, 0x1000099b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2273 | `0x34f520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2274 | `0x34f520` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2275 | `0x34f524` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000099b, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2276 | `0x34f524` | **INDIRECT** | `(ram, 0x991070, 8)` | `(unique, 0x100006a8, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x34f524` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100006b0, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x34f524` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x100006b8, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x34f524` | **INDIRECT** | `(ram, 0x991010, 1)` | `(unique, 0x100006c0, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x34f524` | **INDIRECT** | `(ram, 0x991018, 8)` | `(unique, 0x100006c1, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x34f524` | **INDIRECT** | `(ram, 0x991020, 8)` | `(unique, 0x100006c9, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x34f524` | **INDIRECT** | `(ram, 0x991028, 8)` | `(unique, 0x100006d1, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x34f524` | **INDIRECT** | `(ram, 0x991044, 4)` | `(unique, 0x100006d9, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x34f524` | **INDIRECT** | `(ram, 0x991178, 1)` | `(unique, 0x100006dd, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x34f524` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(unique, 0x100006de, 4), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x34f524` | **INDIRECT** | `(ram, 0x99613c, 1)` | `(unique, 0x100006e2, 1), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x34f524` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(unique, 0x100006e3, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x34f524` | **INDIRECT** | `(ram, 0x99a2e8, 8)` | `(unique, 0x100006eb, 8), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x34f528` | **MULTIEQUAL** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8), (ram, 0x991070, 8), (unique, 0x100006a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x34f528` | **MULTIEQUAL** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1), (ram, 0x991010, 1), (unique, 0x100006c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x34f528` | **MULTIEQUAL** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8), (ram, 0x991018, 8), (unique, 0x100006c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x34f528` | **MULTIEQUAL** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8), (ram, 0x991020, 8), (unique, 0x100006c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x34f528` | **MULTIEQUAL** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8), (ram, 0x991028, 8), (unique, 0x100006d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x34f528` | **MULTIEQUAL** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4), (ram, 0x991044, 4), (unique, 0x100006d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x34f528` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (unique, 0x100006dd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x34f528` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (unique, 0x100006de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x34f528` | **MULTIEQUAL** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1), (ram, 0x99613c, 1), (unique, 0x100006e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x34f528` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (unique, 0x100006e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x34f528` | **MULTIEQUAL** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8), (unique, 0x100006eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x34f540` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2301 | `0x34f540` | **COPY** | `(ram, 0x991070, 8)` | `(ram, 0x991070, 8)` | Direct copy/assignment of a value |
| 2302 | `0x34f540` | **COPY** | `(ram, 0x991010, 1)` | `(ram, 0x991010, 1)` | Direct copy/assignment of a value |
| 2303 | `0x34f540` | **COPY** | `(ram, 0x991018, 8)` | `(ram, 0x991018, 8)` | Direct copy/assignment of a value |
| 2304 | `0x34f540` | **COPY** | `(ram, 0x991020, 8)` | `(ram, 0x991020, 8)` | Direct copy/assignment of a value |
| 2305 | `0x34f540` | **COPY** | `(ram, 0x991028, 8)` | `(ram, 0x991028, 8)` | Direct copy/assignment of a value |
| 2306 | `0x34f540` | **COPY** | `(ram, 0x991044, 4)` | `(ram, 0x991044, 4)` | Direct copy/assignment of a value |
| 2307 | `0x34f540` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 2308 | `0x34f540` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 2309 | `0x34f540` | **COPY** | `(ram, 0x99613c, 1)` | `(ram, 0x99613c, 1)` | Direct copy/assignment of a value |
| 2310 | `0x34f540` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2311 | `0x34f540` | **COPY** | `(ram, 0x99a2e8, 8)` | `(ram, 0x99a2e8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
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
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 210 | 7371 | 7161 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 336 | 7388 | 7052 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 479 | 7408 | 6929 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 600 | 7425 | 6825 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 868 | 7443 | 6575 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 1183 | 7477 | 6294 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 998 | 7460 | 6462 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 225 | 1539 | 1314 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 218 | 1539 | 1321 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 223 | 1539 | 1316 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 351 | 1536 | 1185 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 344 | 1536 | 1192 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 349 | 1536 | 1187 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 494 | 1534 | 1040 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 487 | 1534 | 1047 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 492 | 1534 | 1042 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 615 | 1532 | 917 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 608 | 1532 | 924 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 613 | 1532 | 919 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 883 | 1529 | 646 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 876 | 1529 | 653 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 881 | 1529 | 648 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1198 | 1522 | 324 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1191 | 1522 | 331 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1196 | 1522 | 326 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1013 | 1525 | 512 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1006 | 1525 | 519 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1011 | 1525 | 514 |
| alpha | (register, 0x5000, 4) | ? | — | 4743 | 4744 | 1 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 221 | 7637 | 7416 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 347 | 7640 | 7293 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 490 | 7643 | 7153 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 611 | 7646 | 7035 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 879 | 7649 | 6770 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 1194 | 7652 | 6458 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 1009 | 7655 | 6646 |
| bVar4 | (unique, 0x100008ee, 1) | ? | — | 933 | 7609 | 6676 |
| uVar5 | (unique, 0x100008ef, 4) | ? | — | 802 | 7610 | 6808 |
| pRVar6 | (unique, 0x100008f3, 8) | ? | — | 7362 | 7611 | 249 |
| pRVar6 | (unique, 0x100008fb, 8) | ? | — | 7365 | 7612 | 247 |
| pRVar6 | (unique, 0x10000903, 8) | ? | — | 243 | 7613 | 7370 |
| pRVar6 | (unique, 0x1000090b, 8) | ? | — | 7379 | 7614 | 235 |
| pRVar6 | (unique, 0x10000913, 8) | ? | — | 7382 | 7615 | 233 |
| pRVar6 | (unique, 0x1000091b, 8) | ? | — | 369 | 7616 | 7247 |
| pRVar6 | (unique, 0x10000923, 8) | ? | — | 7396 | 7617 | 221 |
| pRVar6 | (unique, 0x1000092b, 8) | ? | — | 7399 | 7618 | 219 |
| pRVar6 | (unique, 0x10000933, 8) | ? | — | 7402 | 7619 | 217 |
| pRVar6 | (unique, 0x1000093b, 8) | ? | — | 512 | 7620 | 7108 |
| pRVar6 | (unique, 0x10000943, 8) | ? | — | 7416 | 7621 | 205 |
| pRVar6 | (unique, 0x1000094b, 8) | ? | — | 7419 | 7622 | 203 |
| pRVar6 | (unique, 0x10000953, 8) | ? | — | 633 | 7623 | 6990 |
| pRVar6 | (unique, 0x1000095b, 8) | ? | — | 7434 | 7624 | 190 |
| pRVar6 | (unique, 0x10000963, 8) | ? | — | 7437 | 7625 | 188 |
| pRVar6 | (unique, 0x1000096b, 8) | ? | — | 901 | 7626 | 6725 |
| pRVar6 | (unique, 0x10000973, 8) | ? | — | 7451 | 7627 | 176 |
| pRVar6 | (unique, 0x1000097b, 8) | ? | — | 7454 | 7628 | 174 |
| pRVar6 | (unique, 0x10000983, 8) | ? | — | 1031 | 7629 | 6598 |
| pRVar6 | (unique, 0x1000098b, 8) | ? | — | 7471 | 7630 | 159 |
| pRVar6 | (unique, 0x10000993, 8) | ? | — | 1216 | 7631 | 6415 |
| pRVar7 | (unique, 0x1000099b, 8) | ? | — | 1117 | 7632 | 6515 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 153 | 7507 | 7354 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 172 | 7514 | 7342 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 279 | 7521 | 7242 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 299 | 7528 | 7229 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 404 | 7535 | 7131 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 424 | 7542 | 7118 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 442 | 7549 | 7107 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 543 | 7556 | 7013 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 562 | 7563 | 7001 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 811 | 7570 | 6759 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 831 | 7577 | 6746 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 1126 | 7598 | 6472 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 1145 | 7605 | 6460 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 941 | 7584 | 6643 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 961 | 7591 | 6630 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 201 | 7636 | 7435 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 327 | 7639 | 7312 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 470 | 7642 | 7172 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 591 | 7645 | 7054 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 859 | 7648 | 6789 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 1174 | 7651 | 6477 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 989 | 7654 | 6665 |
| local_60 | (unique, 0x1000027f, 8) | ? | — | 4743 | 4970 | 227 |
| local_60 | (unique, 0x100006b0, 8) | ? | — | 5013 | 7486 | 2473 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5046 | 5046 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1369 | 4968 | 3599 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4968 | 5046 | 78 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4969 | 5046 | 77 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4969 | 4969 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4970 | 4971 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4971 | 5045 | 74 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4972 | 5045 | 73 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4973 | 5045 | 72 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4973 | 5044 | 71 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4974 | 5044 | 70 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4974 | 5043 | 69 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4975 | 5043 | 68 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4975 | 5042 | 67 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4976 | 5042 | 66 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4976 | 5041 | 65 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4977 | 5041 | 64 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4977 | 5039 | 62 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4978 | 5039 | 61 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4978 | 5037 | 59 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4979 | 5037 | 58 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4979 | 5034 | 55 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5034 | 5035 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4980 | 5040 | 60 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4980 | 5040 | 60 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4981 | 5040 | 59 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4981 | 5038 | 57 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4982 | 5038 | 56 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4982 | 5036 | 54 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4983 | 5036 | 53 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4983 | 5033 | 50 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4984 | 5033 | 49 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4984 | 5032 | 48 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4985 | 5032 | 47 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4985 | 5031 | 46 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4986 | 5031 | 45 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4986 | 5030 | 44 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4987 | 5030 | 43 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4987 | 5029 | 42 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4988 | 5029 | 41 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4988 | 4989 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4989 | 4990 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4990 | 4991 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4991 | 4992 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4992 | 4993 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4993 | 4994 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4994 | 4995 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4995 | 4996 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4996 | 4997 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4997 | 4998 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4998 | 4999 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4999 | 5028 | 29 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5000 | 5028 | 28 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5001 | 5028 | 27 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5001 | 5025 | 24 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5002 | 5025 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5002 | 5024 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5003 | 5024 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5003 | 5023 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5004 | 7486 | 2482 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5004 | 5023 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5009 | 5026 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5010 | 5026 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5010 | 5021 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5011 | 5021 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5011 | 5019 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5012 | 5019 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5012 | 5014 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5014 | 7486 | 2472 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5005 | 5027 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5006 | 5027 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5006 | 5022 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5007 | 5022 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5007 | 5020 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5008 | 5020 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5008 | 5017 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5017 | 7486 | 2469 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 5013 | 5013 | 0 |
| uStack_58 | (unique, 0x10000287, 8) | ? | — | 4744 | 5050 | 306 |
| uStack_58 | (unique, 0x100006b8, 8) | ? | — | 5093 | 7487 | 2394 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5126 | 5126 | 0 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1368 | 5048 | 3680 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5048 | 5126 | 78 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5049 | 5126 | 77 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5049 | 5049 | 0 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5050 | 5051 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5051 | 5125 | 74 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5052 | 5125 | 73 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5053 | 5125 | 72 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5053 | 5124 | 71 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5054 | 5124 | 70 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5054 | 5123 | 69 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5055 | 5123 | 68 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5055 | 5122 | 67 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5056 | 5122 | 66 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5056 | 5121 | 65 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5057 | 5121 | 64 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5057 | 5119 | 62 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5058 | 5119 | 61 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5058 | 5117 | 59 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5059 | 5117 | 58 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5059 | 5114 | 55 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5114 | 5115 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5060 | 5120 | 60 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5060 | 5120 | 60 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5061 | 5120 | 59 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5061 | 5118 | 57 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5062 | 5118 | 56 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5062 | 5116 | 54 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5063 | 5116 | 53 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5063 | 5113 | 50 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5064 | 5113 | 49 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5064 | 5112 | 48 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5065 | 5112 | 47 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5065 | 5111 | 46 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5066 | 5111 | 45 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5066 | 5110 | 44 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5067 | 5110 | 43 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5067 | 5109 | 42 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5068 | 5109 | 41 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5068 | 5069 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5069 | 5070 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5070 | 5071 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5071 | 5072 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5072 | 5073 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5073 | 5074 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5074 | 5075 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5075 | 5076 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5076 | 5077 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5077 | 5078 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5078 | 5079 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5079 | 5108 | 29 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5080 | 5108 | 28 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5081 | 5108 | 27 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5081 | 5105 | 24 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5082 | 5105 | 23 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5082 | 5104 | 22 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5083 | 5104 | 21 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5083 | 5103 | 20 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5084 | 7487 | 2403 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5084 | 5103 | 19 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5089 | 5106 | 17 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5090 | 5106 | 16 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5090 | 5101 | 11 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5091 | 5101 | 10 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5091 | 5099 | 8 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5092 | 5099 | 7 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5092 | 5094 | 2 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5094 | 7487 | 2393 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5085 | 5107 | 22 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5086 | 5107 | 21 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5086 | 5102 | 16 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5087 | 5102 | 15 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5087 | 5100 | 13 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5088 | 5100 | 12 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5088 | 5097 | 9 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5097 | 7487 | 2390 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5093 | 5093 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x34efb4 | INT_NOTEQUAL@0x34efb8 |
| cVar2 | (unique, 0x71800, 1) | 0x34f068 | INT_NOTEQUAL@0x34f06c |
| cVar2 | (unique, 0x71800, 1) | 0x34f138 | INT_NOTEQUAL@0x34f13c |
| cVar2 | (unique, 0x71800, 1) | 0x34f1e0 | INT_NOTEQUAL@0x34f1e4 |
| cVar2 | (unique, 0x71800, 1) | 0x34f350 | INT_NOTEQUAL@0x34f354 |
| cVar2 | (unique, 0x71800, 1) | 0x34f4c8 | INT_NOTEQUAL@0x34f4cc |
| cVar2 | (unique, 0x71800, 1) | 0x34f40c | INT_NOTEQUAL@0x34f410 |
| local_60 | (unique, 0x100006b0, 8) | 0x34f510 | INDIRECT@0x34f524 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34eee0 | INDIRECT@0x34eef0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34ef9c | INDIRECT@0x34efc8, MULTIEQUAL@0x34efcc |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34efcc | INDIRECT@0x34efd8, MULTIEQUAL@0x34efdc |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34efdc | INDIRECT@0x34eff4, MULTIEQUAL@0x34eff8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34eff8 | INDIRECT@0x34f04c, MULTIEQUAL@0x34f050, MULTIEQUAL@0x34f0b4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f050 | INDIRECT@0x34f07c, MULTIEQUAL@0x34f080 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f080 | INDIRECT@0x34f08c, MULTIEQUAL@0x34f090 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f090 | INDIRECT@0x34f0a8, MULTIEQUAL@0x34f0ac |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f0ac | MULTIEQUAL@0x34f0b4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f0b4 | INDIRECT@0x34f11c, MULTIEQUAL@0x34f120 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f120 | INDIRECT@0x34f14c, MULTIEQUAL@0x34f150 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f150 | INDIRECT@0x34f15c, MULTIEQUAL@0x34f160 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f160 | INDIRECT@0x34f178, MULTIEQUAL@0x34f17c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f17c | INDIRECT@0x34f1c4, MULTIEQUAL@0x34f1c8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f1c8 | INDIRECT@0x34f1f4, MULTIEQUAL@0x34f1f8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f1f8 | INDIRECT@0x34f204, MULTIEQUAL@0x34f208 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f208 | INDIRECT@0x34f220, MULTIEQUAL@0x34f224 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f224 | INDIRECT@0x34f24c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f338 | INDIRECT@0x34f364, MULTIEQUAL@0x34f368 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f368 | INDIRECT@0x34f374, MULTIEQUAL@0x34f378 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f378 | INDIRECT@0x34f390, MULTIEQUAL@0x34f394 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f394 | INDIRECT@0x34f394 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f3f4 | INDIRECT@0x34f420, MULTIEQUAL@0x34f424 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f424 | INDIRECT@0x34f430, MULTIEQUAL@0x34f434 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f434 | INDIRECT@0x34f44c, MULTIEQUAL@0x34f450 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f450 | MULTIEQUAL@0x34f510 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f4b0 | INDIRECT@0x34f4dc, MULTIEQUAL@0x34f4e0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f4e0 | INDIRECT@0x34f4ec, MULTIEQUAL@0x34f4f0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f4f0 | INDIRECT@0x34f508, MULTIEQUAL@0x34f50c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x34f50c | MULTIEQUAL@0x34f510 |
| uStack_58 | (unique, 0x100006b8, 8) | 0x34f510 | INDIRECT@0x34f524 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34eee0 | INDIRECT@0x34eef0 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34ef9c | INDIRECT@0x34efc8, MULTIEQUAL@0x34efcc |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34efcc | INDIRECT@0x34efd8, MULTIEQUAL@0x34efdc |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34efdc | INDIRECT@0x34eff4, MULTIEQUAL@0x34eff8 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34eff8 | INDIRECT@0x34f04c, MULTIEQUAL@0x34f050, MULTIEQUAL@0x34f0b4 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f050 | INDIRECT@0x34f07c, MULTIEQUAL@0x34f080 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f080 | INDIRECT@0x34f08c, MULTIEQUAL@0x34f090 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f090 | INDIRECT@0x34f0a8, MULTIEQUAL@0x34f0ac |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f0ac | MULTIEQUAL@0x34f0b4 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f0b4 | INDIRECT@0x34f11c, MULTIEQUAL@0x34f120 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f120 | INDIRECT@0x34f14c, MULTIEQUAL@0x34f150 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f150 | INDIRECT@0x34f15c, MULTIEQUAL@0x34f160 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f160 | INDIRECT@0x34f178, MULTIEQUAL@0x34f17c |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f17c | INDIRECT@0x34f1c4, MULTIEQUAL@0x34f1c8 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f1c8 | INDIRECT@0x34f1f4, MULTIEQUAL@0x34f1f8 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f1f8 | INDIRECT@0x34f204, MULTIEQUAL@0x34f208 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f208 | INDIRECT@0x34f220, MULTIEQUAL@0x34f224 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f224 | INDIRECT@0x34f24c |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f338 | INDIRECT@0x34f364, MULTIEQUAL@0x34f368 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f368 | INDIRECT@0x34f374, MULTIEQUAL@0x34f378 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f378 | INDIRECT@0x34f390, MULTIEQUAL@0x34f394 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f394 | INDIRECT@0x34f394 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f3f4 | INDIRECT@0x34f420, MULTIEQUAL@0x34f424 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f424 | INDIRECT@0x34f430, MULTIEQUAL@0x34f434 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f434 | INDIRECT@0x34f44c, MULTIEQUAL@0x34f450 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f450 | MULTIEQUAL@0x34f510 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f4b0 | INDIRECT@0x34f4dc, MULTIEQUAL@0x34f4e0 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f4e0 | INDIRECT@0x34f4ec, MULTIEQUAL@0x34f4f0 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f4f0 | INDIRECT@0x34f508, MULTIEQUAL@0x34f50c |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x34f50c | MULTIEQUAL@0x34f510 |

### SSA Def-Use Graph

Nodes: 242 | Edges: 686

## Decompiler AST

Nodes: 4723 | Edges: 4722

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34ee78 | — |
| block_1 | BlockNode | B1 | 0x34eea8 | — |
| block_2 | BlockNode | B2 | 0x34eee0 | — |
| block_3 | BlockNode | B3 | 0x34ef04 | — |
| block_4 | BlockNode | B4 | 0x34ef94 | — |
| block_5 | BlockNode | B5 | 0x34ef9c | — |
| block_6 | BlockNode | B6 | 0x34efac | — |
| block_7 | BlockNode | B7 | 0x34efb4 | — |
| block_8 | BlockNode | B8 | 0x34efb4 | — |
| block_9 | BlockNode | B9 | 0x34efbc | — |
| block_10 | BlockNode | B10 | 0x34efc4 | — |
| block_11 | BlockNode | B11 | 0x34efcc | — |
| block_12 | BlockNode | B12 | 0x34efd4 | — |
| block_13 | BlockNode | B13 | 0x34efdc | — |
| block_14 | BlockNode | B14 | 0x34eff0 | — |
| block_15 | BlockNode | B15 | 0x34eff8 | — |
| block_16 | BlockNode | B16 | 0x34f000 | — |
| block_17 | BlockNode | B17 | 0x34f048 | — |
| block_18 | BlockNode | B18 | 0x34f050 | — |
| block_19 | BlockNode | B19 | 0x34f060 | — |
| block_20 | BlockNode | B20 | 0x34f068 | — |
| block_21 | BlockNode | B21 | 0x34f068 | — |
| block_22 | BlockNode | B22 | 0x34f070 | — |
| block_23 | BlockNode | B23 | 0x34f078 | — |
| block_24 | BlockNode | B24 | 0x34f080 | — |
| block_25 | BlockNode | B25 | 0x34f088 | — |
| block_26 | BlockNode | B26 | 0x34f090 | — |
| block_27 | BlockNode | B27 | 0x34f0a4 | — |
| block_28 | BlockNode | B28 | 0x34f0ac | — |
| block_29 | BlockNode | B29 | 0x34f0b4 | — |
| block_30 | BlockNode | B30 | 0x34f118 | — |
| block_31 | BlockNode | B31 | 0x34f120 | — |
| block_32 | BlockNode | B32 | 0x34f130 | — |
| block_33 | BlockNode | B33 | 0x34f138 | — |
| block_34 | BlockNode | B34 | 0x34f138 | — |
| block_35 | BlockNode | B35 | 0x34f140 | — |
| block_36 | BlockNode | B36 | 0x34f148 | — |
| block_37 | BlockNode | B37 | 0x34f150 | — |
| block_38 | BlockNode | B38 | 0x34f158 | — |
| block_39 | BlockNode | B39 | 0x34f160 | — |
| block_40 | BlockNode | B40 | 0x34f174 | — |
| block_41 | BlockNode | B41 | 0x34f17c | — |
| block_42 | BlockNode | B42 | 0x34f1c0 | — |
| block_43 | BlockNode | B43 | 0x34f1c8 | — |
| block_44 | BlockNode | B44 | 0x34f1d8 | — |
| block_45 | BlockNode | B45 | 0x34f1e0 | — |
| block_46 | BlockNode | B46 | 0x34f1e0 | — |
| block_47 | BlockNode | B47 | 0x34f1e8 | — |
| block_48 | BlockNode | B48 | 0x34f1f0 | — |
| block_49 | BlockNode | B49 | 0x34f1f8 | — |
| block_50 | BlockNode | B50 | 0x34f200 | — |
| block_51 | BlockNode | B51 | 0x34f208 | — |
| block_52 | BlockNode | B52 | 0x34f21c | — |
| block_53 | BlockNode | B53 | 0x34f224 | — |
| block_54 | BlockNode | B54 | 0x34f2e8 | — |
| block_55 | BlockNode | B55 | 0x34f330 | — |
| block_56 | BlockNode | B56 | 0x34f338 | — |
| block_57 | BlockNode | B57 | 0x34f348 | — |
| block_58 | BlockNode | B58 | 0x34f350 | — |
| block_59 | BlockNode | B59 | 0x34f350 | — |
| block_60 | BlockNode | B60 | 0x34f358 | — |
| block_61 | BlockNode | B61 | 0x34f360 | — |
| block_62 | BlockNode | B62 | 0x34f368 | — |
| block_63 | BlockNode | B63 | 0x34f370 | — |
| block_64 | BlockNode | B64 | 0x34f378 | — |
| block_65 | BlockNode | B65 | 0x34f38c | — |
| block_66 | BlockNode | B66 | 0x34f394 | — |
| block_67 | BlockNode | B67 | 0x34f460 | — |
| block_68 | BlockNode | B68 | 0x34f464 | — |
| block_69 | BlockNode | B69 | 0x34f4a8 | — |
| block_70 | BlockNode | B70 | 0x34f4b0 | — |
| block_71 | BlockNode | B71 | 0x34f4c0 | — |
| block_72 | BlockNode | B72 | 0x34f4c8 | — |
| block_73 | BlockNode | B73 | 0x34f4c8 | — |
| block_74 | BlockNode | B74 | 0x34f4d0 | — |
| block_75 | BlockNode | B75 | 0x34f4d8 | — |
| block_76 | BlockNode | B76 | 0x34f4e0 | — |
| block_77 | BlockNode | B77 | 0x34f4e8 | — |
| block_78 | BlockNode | B78 | 0x34f4f0 | — |
| block_79 | BlockNode | B79 | 0x34f504 | — |
| block_80 | BlockNode | B80 | 0x34f50c | — |
| block_81 | BlockNode | B81 | 0x34f3a0 | — |
| block_82 | BlockNode | B82 | 0x34f3a4 | — |
| block_83 | BlockNode | B83 | 0x34f3ec | — |
| block_84 | BlockNode | B84 | 0x34f3f4 | — |
| block_85 | BlockNode | B85 | 0x34f404 | — |
| block_86 | BlockNode | B86 | 0x34f40c | — |
| block_87 | BlockNode | B87 | 0x34f40c | — |
| block_88 | BlockNode | B88 | 0x34f414 | — |
| block_89 | BlockNode | B89 | 0x34f41c | — |
| block_90 | BlockNode | B90 | 0x34f424 | — |
| block_91 | BlockNode | B91 | 0x34f42c | — |
| block_92 | BlockNode | B92 | 0x34f434 | — |
| block_93 | BlockNode | B93 | 0x34f448 | — |
| block_94 | BlockNode | B94 | 0x34f450 | — |
| block_95 | BlockNode | B95 | 0x34f510 | — |
| block_96 | BlockNode | B96 | 0x34f514 | — |
| block_97 | BlockNode | B97 | 0x34f528 | — |
| stmt_0 | StmtNode | branch | 0x34eea4 | 0 |
| expr_1 | ExprNode | None (ram, 0x34eee0, 1), (ram, 0x99613c, 1) | — | — |
| stmt_2 | StmtNode | call | 0x34eeb8 | 1 |
| expr_3 | ExprNode | None (ram, 0x324f70, 8), (ram, 0x991020, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x34eeb8 | 2 |
| expr_5 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x36, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34eeb8 | 3 |
| expr_7 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x36, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34eeb8 | 4 |
| expr_9 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34eeb8 | 5 |
| expr_11 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34eeb8 | 6 |
| expr_13 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x36, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34eeb8 | 7 |
| expr_15 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34eeb8 | 8 |
| expr_17 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34eeb8 | 9 |
| expr_19 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34eeb8 | 10 |
| expr_21 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34eeb8 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34eeb8 | 12 |
| expr_25 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34eecc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34eed4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x3f80000000000000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34eed4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x34eedc | 16 |
| expr_33 | ExprNode | None (ram, 0x328190, 8), (const, 0x1, 4), (unique, 0x100009a3, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x34eedc | 17 |
| expr_35 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34eedc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x55, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34eedc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34eedc | 20 |
| expr_41 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x55, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34eedc | 21 |
| expr_43 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x55, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34eedc | 22 |
| expr_45 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x55, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34eedc | 23 |
| expr_47 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x55, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34eedc | 24 |
| expr_49 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x55, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34eedc | 25 |
| expr_51 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x55, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34eedc | 26 |
| expr_53 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x55, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34eedc | 27 |
| expr_55 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x55, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34eedc | 28 |
| expr_57 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x55, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34eedc | 29 |
| expr_59 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x55, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34eedc | 30 |
| expr_61 | ExprNode | (unique, 0x100009a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34eee0 | 31 |
| expr_63 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (ram, 0x991070, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34eee0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x34eee0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x34eee0 | 34 |
| expr_69 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (ram, 0x991010, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x34eee0 | 35 |
| expr_71 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (ram, 0x991018, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34eee0 | 36 |
| expr_73 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (ram, 0x991020, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34eee0 | 37 |
| expr_75 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (ram, 0x991028, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34eee0 | 38 |
| expr_77 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (ram, 0x991044, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34eee0 | 39 |
| expr_79 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x34eee0 | 40 |
| expr_81 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34eee0 | 41 |
| expr_83 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (ram, 0x99613c, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x34eee0 | 42 |
| expr_85 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x34eee0 | 43 |
| expr_87 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x34eef0 | 44 |
| expr_89 | ExprNode | None (ram, 0x324f70, 8), (ram, 0x991018, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x34eef0 | 45 |
| expr_91 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x5e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34eef0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34eef0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34eef0 | 48 |
| expr_97 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x5e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34eef0 | 49 |
| expr_99 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x5e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34eef0 | 50 |
| expr_101 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x5e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34eef0 | 51 |
| expr_103 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x5e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34eef0 | 52 |
| expr_105 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x5e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34eef0 | 53 |
| expr_107 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x5e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34eef0 | 54 |
| expr_109 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x5e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34eef0 | 55 |
| expr_111 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x5e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34eef0 | 56 |
| expr_113 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34eef0 | 57 |
| expr_115 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x5e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34eef0 | 58 |
| expr_117 | ExprNode | (unique, 0x100008ee, 1) (ram, 0x991178, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x34eef0 | 59 |
| expr_119 | ExprNode | (unique, 0x100008ef, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34ef00 | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (ram, 0x991010, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x34ef00 | 61 |
| expr_123 | ExprNode | None (ram, 0x34f528, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x34ef28 | 62 |
| expr_125 | ExprNode | (unique, 0x1000027f, 8) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34ef28 | 63 |
| expr_127 | ExprNode | (unique, 0x10000287, 8) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | call | 0x34ef30 | 64 |
| expr_129 | ExprNode | None (ram, 0x327d00, 8), (ram, 0x991070, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34ef30 | 65 |
| expr_131 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x84, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34ef30 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x1000027f, 8), (const, 0x84, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34ef30 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x10000287, 8), (const, 0x84, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34ef30 | 68 |
| expr_137 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x84, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34ef30 | 69 |
| expr_139 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x84, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34ef30 | 70 |
| expr_141 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x84, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34ef30 | 71 |
| expr_143 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x84, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34ef30 | 72 |
| expr_145 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x84, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34ef30 | 73 |
| expr_147 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x84, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34ef30 | 74 |
| expr_149 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x84, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34ef30 | 75 |
| expr_151 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x84, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34ef30 | 76 |
| expr_153 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x84, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34ef30 | 77 |
| expr_155 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x84, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34ef40 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_158 | StmtNode | call | 0x34ef44 | 79 |
| expr_159 | ExprNode | None (ram, 0x327e50, 8), (ram, 0x991070, 8), (const, 0x14, 4), (const, 0x4, 4... | — | — |
| stmt_160 | StmtNode | assignment | 0x34ef44 | 80 |
| expr_161 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x91, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34ef44 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x91, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34ef44 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x91, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34ef44 | 83 |
| expr_167 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x91, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34ef44 | 84 |
| expr_169 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x91, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34ef44 | 85 |
| expr_171 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x91, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34ef44 | 86 |
| expr_173 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x91, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34ef44 | 87 |
| expr_175 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x91, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34ef44 | 88 |
| expr_177 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x91, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34ef44 | 89 |
| expr_179 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x91, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34ef44 | 90 |
| expr_181 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x91, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34ef44 | 91 |
| expr_183 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x91, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34ef44 | 92 |
| expr_185 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x91, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34ef44 | 93 |
| expr_187 | ExprNode | (unique, 0x100008f3, 8) (ram, 0x99a238, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x34ef44 | 94 |
| expr_189 | ExprNode | (unique, 0x100009ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | load | 0x34ef58 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x34ef58 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_194 | StmtNode | store | 0x34ef5c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34ef5c | 98 |
| expr_197 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x9b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34ef5c | 99 |
| expr_199 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x9b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34ef5c | 100 |
| expr_201 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x9b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x34ef5c | 101 |
| expr_203 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x9b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x34ef5c | 102 |
| expr_205 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x9b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x34ef5c | 103 |
| expr_207 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x9b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x34ef5c | 104 |
| expr_209 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x9b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34ef5c | 105 |
| expr_211 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x9b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x34ef5c | 106 |
| expr_213 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x9b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x34ef5c | 107 |
| expr_215 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x34ef5c | 108 |
| expr_217 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x9b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x34ef5c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_220 | StmtNode | store | 0x34ef60 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000070e, 8), (const, 0x20, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x34ef60 | 111 |
| expr_223 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0x9d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x34ef60 | 112 |
| expr_225 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0x9d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x34ef60 | 113 |
| expr_227 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0x9d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x34ef60 | 114 |
| expr_229 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0x9d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x34ef60 | 115 |
| expr_231 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0x9d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x34ef60 | 116 |
| expr_233 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0x9d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x34ef60 | 117 |
| expr_235 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x9d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x34ef60 | 118 |
| expr_237 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x9d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x34ef60 | 119 |
| expr_239 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0x9d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x34ef60 | 120 |
| expr_241 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x34ef60 | 121 |
| expr_243 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0x9d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x34ef60 | 122 |
| expr_245 | ExprNode | (unique, 0x1000070e, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x34ef60 | 123 |
| expr_247 | ExprNode | (unique, 0x10000716, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x34ef60 | 124 |
| expr_249 | ExprNode | (unique, 0x1000071e, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x34ef60 | 125 |
| expr_251 | ExprNode | (unique, 0x10000726, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | store | 0x34ef60 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000716, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | store | 0x34ef60 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000071e, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | store | 0x34ef60 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000726, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | load | 0x34ef64 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x34ef64 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008f3, 8), (const, 0x420, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x34ef68 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | store | 0x34ef6c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x34ef6c | 133 |
| expr_267 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0xa8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x34ef6c | 134 |
| expr_269 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0xa8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x34ef6c | 135 |
| expr_271 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xa8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x34ef6c | 136 |
| expr_273 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0xa8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x34ef6c | 137 |
| expr_275 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0xa8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x34ef6c | 138 |
| expr_277 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0xa8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x34ef6c | 139 |
| expr_279 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xa8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x34ef6c | 140 |
| expr_281 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xa8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x34ef6c | 141 |
| expr_283 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0xa8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x34ef6c | 142 |
| expr_285 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x34ef6c | 143 |
| expr_287 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0xa8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x34ef6c | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008f3, 8), (const, 0x420, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x34ef6c | 145 |
| expr_291 | ExprNode | (unique, 0x100008fb, 8) (ram, 0x99a238, 8) | — | — |
| stmt_292 | StmtNode | load | 0x34ef74 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x34ef74 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_296 | StmtNode | store | 0x34ef78 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000072e, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x34ef78 | 149 |
| expr_299 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0xaf, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x34ef78 | 150 |
| expr_301 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0xaf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x34ef78 | 151 |
| expr_303 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xaf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34ef78 | 152 |
| expr_305 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0xaf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x34ef78 | 153 |
| expr_307 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0xaf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34ef78 | 154 |
| expr_309 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0xaf, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x34ef78 | 155 |
| expr_311 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xaf, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x34ef78 | 156 |
| expr_313 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xaf, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x34ef78 | 157 |
| expr_315 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0xaf, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x34ef78 | 158 |
| expr_317 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xaf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x34ef78 | 159 |
| expr_319 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0xaf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x34ef78 | 160 |
| expr_321 | ExprNode | (unique, 0x1000072e, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x34ef78 | 161 |
| expr_323 | ExprNode | (unique, 0x10000736, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x34ef78 | 162 |
| expr_325 | ExprNode | (unique, 0x1000073e, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x34ef78 | 163 |
| expr_327 | ExprNode | (unique, 0x10000746, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | store | 0x34ef78 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000736, 8), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | store | 0x34ef78 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000073e, 8), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | store | 0x34ef78 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000746, 8), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | load | 0x34ef7c | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x34ef7c | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008fb, 8), (const, 0x420, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x34ef80 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | store | 0x34ef84 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x34ef84 | 171 |
| expr_343 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0xba, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x34ef84 | 172 |
| expr_345 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0xba, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x34ef84 | 173 |
| expr_347 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xba, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x34ef84 | 174 |
| expr_349 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0xba, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x34ef84 | 175 |
| expr_351 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0xba, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x34ef84 | 176 |
| expr_353 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0xba, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x34ef84 | 177 |
| expr_355 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xba, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x34ef84 | 178 |
| expr_357 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xba, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x34ef84 | 179 |
| expr_359 | ExprNode | (ram, 0x99613c, 1) (ram, 0x99613c, 1), (const, 0xba, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x34ef84 | 180 |
| expr_361 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xba, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x34ef84 | 181 |
| expr_363 | ExprNode | (ram, 0x99a2e8, 8) (ram, 0x99a2e8, 8), (const, 0xba, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x34ef84 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008fb, 8), (const, 0x420, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x34ef84 | 183 |
| expr_367 | ExprNode | (unique, 0x10000903, 8) (ram, 0x99a238, 8) | — | — |
| stmt_368 | StmtNode | load | 0x34ef8c | 184 |
| expr_369 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x34ef8c | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x34ef90 | 186 |
| expr_373 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x34ef90 | 187 |
| expr_375 | ExprNode | None (ram, 0x34ef9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_376 | StmtNode | load | 0x34ef94 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x34ef94 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_380 | StmtNode | call | 0x34ef98 | 190 |
| expr_381 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x34ef98 | 191 |
| expr_383 | ExprNode | (ram, 0x991070, 8) (ram, 0x991070, 8), (const, 0xc5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x34ef98 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x34ef98 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x34ef98 | 194 |
| expr_389 | ExprNode | (ram, 0x991010, 1) (ram, 0x991010, 1), (const, 0xc5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x34ef98 | 195 |
| expr_391 | ExprNode | (ram, 0x991018, 8) (ram, 0x991018, 8), (const, 0xc5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x34ef98 | 196 |
| expr_393 | ExprNode | (ram, 0x991020, 8) (ram, 0x991020, 8), (const, 0xc5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x34ef98 | 197 |
| expr_395 | ExprNode | (ram, 0x991028, 8) (ram, 0x991028, 8), (const, 0xc5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x34ef98 | 198 |
| expr_397 | ExprNode | (ram, 0x991044, 4) (ram, 0x991044, 4), (const, 0xc5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x34ef98 | 199 |
| expr_399 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xc5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x34ef98 | 200 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34eea4 | if ((ram, 0x99613c, 1)) goto (ram, 0x34eee0, 1) |  | (ram, 0x34eee0, 1), (ram, 0x99613c, 1) | inferred |
| 1 | 0x34eeb8 | (ram, 0x324f70, 8)((ram, 0x991020, 8), (const, 0x0, 1)) |  | (ram, 0x324f70, 8), (ram, 0x991020, 8), (const, 0x0, 1) | inferred |
| 2 | 0x34eeb8 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x36, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x36, 4) | inferred |
| 3 | 0x34eeb8 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x36, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x36, 4) | inferred |
| 4 | 0x34eeb8 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x36, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x36, 4) | inferred |
| 5 | 0x34eeb8 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x36, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x36, 4) | inferred |
| 6 | 0x34eeb8 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x36, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x36, 4) | inferred |
| 7 | 0x34eeb8 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x36, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x36, 4) | inferred |
| 8 | 0x34eeb8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x36, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x36, 4) | inferred |
| 9 | 0x34eeb8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x36, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x36, 4) | inferred |
| 10 | 0x34eeb8 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x36, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x36, 4) | inferred |
| 11 | 0x34eeb8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x36, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x36, 4) | inferred |
| 12 | 0x34eeb8 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x36, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x36, 4) | inferred |
| 13 | 0x34eecc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 14 | 0x34eed4 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x3f80000000000000, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x3f80000000000000, 8) | inferred |
| 15 | 0x34eed4 | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x34eedc | (ram, 0x328190, 8)((const, 0x1, 4), (unique, 0x100009a3, 8), (const, 0x3f800000, 4), (const, 0x0, 4)) |  | (ram, 0x328190, 8), (const, 0x1, 4), (unique, 0x100009a3, 8), (cons... | inferred |
| 17 | 0x34eedc | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x55, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x55, 4) | inferred |
| 18 | 0x34eedc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x55, 4) | inferred |
| 19 | 0x34eedc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | inferred |
| 20 | 0x34eedc | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x55, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x55, 4) | inferred |
| 21 | 0x34eedc | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x55, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x55, 4) | inferred |
| 22 | 0x34eedc | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x55, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x55, 4) | inferred |
| 23 | 0x34eedc | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x55, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x55, 4) | inferred |
| 24 | 0x34eedc | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x55, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x55, 4) | inferred |
| 25 | 0x34eedc | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x55, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x55, 4) | inferred |
| 26 | 0x34eedc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x55, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x55, 4) | inferred |
| 27 | 0x34eedc | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x55, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x55, 4) | inferred |
| 28 | 0x34eedc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x55, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x55, 4) | inferred |
| 29 | 0x34eedc | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x55, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x55, 4) | inferred |
| 30 | 0x34eedc | (unique, 0x100009a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009a3, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x34eee0 | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 32 | 0x34eee0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 33 | 0x34eee0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 34 | 0x34eee0 | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1) | inferred |
| 35 | 0x34eee0 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 36 | 0x34eee0 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 37 | 0x34eee0 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 38 | 0x34eee0 | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 39 | 0x34eee0 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 40 | 0x34eee0 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 41 | 0x34eee0 | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 42 | 0x34eee0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 43 | 0x34eee0 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 44 | 0x34eef0 | (ram, 0x324f70, 8)((ram, 0x991018, 8), (const, 0x0, 1)) |  | (ram, 0x324f70, 8), (ram, 0x991018, 8), (const, 0x0, 1) | inferred |
| 45 | 0x34eef0 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x5e, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x5e, 4) | inferred |
| 46 | 0x34eef0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5e, 4) | inferred |
| 47 | 0x34eef0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5e, 4) | inferred |
| 48 | 0x34eef0 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x5e, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x5e, 4) | inferred |
| 49 | 0x34eef0 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x5e, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x5e, 4) | inferred |
| 50 | 0x34eef0 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x5e, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x5e, 4) | inferred |
| 51 | 0x34eef0 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x5e, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x5e, 4) | inferred |
| 52 | 0x34eef0 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x5e, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x5e, 4) | inferred |
| 53 | 0x34eef0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x5e, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x5e, 4) | inferred |
| 54 | 0x34eef0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x5e, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x5e, 4) | inferred |
| 55 | 0x34eef0 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x5e, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x5e, 4) | inferred |
| 56 | 0x34eef0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5e, 4) | inferred |
| 57 | 0x34eef0 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x5e, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x5e, 4) | inferred |
| 58 | 0x34eef0 | (unique, 0x100008ee, 1) = copy((ram, 0x991178, 1)) | (unique, 0x100008ee, 1) | (ram, 0x991178, 1) | inferred |
| 59 | 0x34eef0 | (unique, 0x100008ef, 4) = copy((ram, 0x9944ac, 4)) | (unique, 0x100008ef, 4) | (ram, 0x9944ac, 4) | inferred |
| 60 | 0x34ef00 | (unique, 0x31300, 1) = int_equal((ram, 0x991010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x991010, 1), (const, 0x0, 1) | inferred |
| 61 | 0x34ef00 | if ((unique, 0x31300, 1)) goto (ram, 0x34f528, 1) |  | (ram, 0x34f528, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x34ef28 | (unique, 0x1000027f, 8) = piece((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000027f, 8) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x34ef28 | (unique, 0x10000287, 8) = piece((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000287, 8) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x34ef30 | (ram, 0x327d00, 8)((ram, 0x991070, 8)) |  | (ram, 0x327d00, 8), (ram, 0x991070, 8) | inferred |
| 65 | 0x34ef30 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x84, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x84, 4) | inferred |
| 66 | 0x34ef30 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x1000027f, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x1000027f, 8), (const, 0x84, 4) | inferred |
| 67 | 0x34ef30 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x10000287, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000287, 8), (const, 0x84, 4) | inferred |
| 68 | 0x34ef30 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x84, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x84, 4) | inferred |
| 69 | 0x34ef30 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x84, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x84, 4) | inferred |
| 70 | 0x34ef30 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x84, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x84, 4) | inferred |
| 71 | 0x34ef30 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x84, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x84, 4) | inferred |
| 72 | 0x34ef30 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x84, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x84, 4) | inferred |
| 73 | 0x34ef30 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x84, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x84, 4) | inferred |
| 74 | 0x34ef30 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x84, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x84, 4) | inferred |
| 75 | 0x34ef30 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x84, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x84, 4) | inferred |
| 76 | 0x34ef30 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x84, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x84, 4) | inferred |
| 77 | 0x34ef30 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x84, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x84, 4) | inferred |
| 78 | 0x34ef40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 79 | 0x34ef44 | (ram, 0x327e50, 8)((ram, 0x991070, 8), (const, 0x14, 4), (const, 0x4, 4), (unique, 0x100009ab, 8)) |  | (ram, 0x327e50, 8), (ram, 0x991070, 8), (const, 0x14, 4), (const, 0... | inferred |
| 80 | 0x34ef44 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x91, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x91, 4) | inferred |
| 81 | 0x34ef44 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x91, 4) | inferred |
| 82 | 0x34ef44 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x91, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x91, 4) | inferred |
| 83 | 0x34ef44 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x91, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x91, 4) | inferred |
| 84 | 0x34ef44 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x91, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x91, 4) | inferred |
| 85 | 0x34ef44 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x91, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x91, 4) | inferred |
| 86 | 0x34ef44 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x91, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x91, 4) | inferred |
| 87 | 0x34ef44 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x91, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x91, 4) | inferred |
| 88 | 0x34ef44 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x91, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x91, 4) | inferred |
| 89 | 0x34ef44 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x91, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x91, 4) | inferred |
| 90 | 0x34ef44 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x91, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x91, 4) | inferred |
| 91 | 0x34ef44 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x91, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x91, 4) | inferred |
| 92 | 0x34ef44 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x91, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x91, 4) | inferred |
| 93 | 0x34ef44 | (unique, 0x100008f3, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100008f3, 8) | (ram, 0x99a238, 8) | inferred |
| 94 | 0x34ef44 | (unique, 0x100009ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009ab, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x34ef58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x34ef58 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 97 | 0x34ef5c | *((unique, 0xc000, 8)) = (const, 0x20, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4) | exact |
| 98 | 0x34ef5c | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x9b, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x9b, 4) | inferred |
| 99 | 0x34ef5c | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x9b, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x9b, 4) | inferred |
| 100 | 0x34ef5c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x9b, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x9b, 4) | inferred |
| 101 | 0x34ef5c | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x9b, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x9b, 4) | inferred |
| 102 | 0x34ef5c | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x9b, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x9b, 4) | inferred |
| 103 | 0x34ef5c | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x9b, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x9b, 4) | inferred |
| 104 | 0x34ef5c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x9b, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x9b, 4) | inferred |
| 105 | 0x34ef5c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x9b, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x9b, 4) | inferred |
| 106 | 0x34ef5c | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x9b, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x9b, 4) | inferred |
| 107 | 0x34ef5c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9b, 4) | inferred |
| 108 | 0x34ef5c | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x9b, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x9b, 4) | inferred |
| 109 | 0x34ef5c | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 110 | 0x34ef60 | *((unique, 0x1000070e, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x1000070e, 8), (const, 0x20, 1) | exact |
| 111 | 0x34ef60 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x9d, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x9d, 4) | inferred |
| 112 | 0x34ef60 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x9d, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x9d, 4) | inferred |
| 113 | 0x34ef60 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x9d, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x9d, 4) | inferred |
| 114 | 0x34ef60 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x9d, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x9d, 4) | inferred |
| 115 | 0x34ef60 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x9d, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x9d, 4) | inferred |
| 116 | 0x34ef60 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x9d, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x9d, 4) | inferred |
| 117 | 0x34ef60 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x9d, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x9d, 4) | inferred |
| 118 | 0x34ef60 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x9d, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x9d, 4) | inferred |
| 119 | 0x34ef60 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x9d, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x9d, 4) | inferred |
| 120 | 0x34ef60 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9d, 4) | inferred |
| 121 | 0x34ef60 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x9d, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x9d, 4) | inferred |
| 122 | 0x34ef60 | (unique, 0x1000070e, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000070e, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 123 | 0x34ef60 | (unique, 0x10000716, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000716, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 124 | 0x34ef60 | (unique, 0x1000071e, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000071e, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 125 | 0x34ef60 | (unique, 0x10000726, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000726, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 126 | 0x34ef60 | *((unique, 0x10000716, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000716, 8), (const, 0x0, 1) | exact |
| 127 | 0x34ef60 | *((unique, 0x1000071e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000071e, 8), (const, 0x0, 1) | exact |
| 128 | 0x34ef60 | *((unique, 0x10000726, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000726, 8), (const, 0x0, 1) | exact |
| 129 | 0x34ef64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x34ef64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008f3, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100008f3, 8), (const, 0x420, 8) | inferred |
| 131 | 0x34ef68 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 132 | 0x34ef6c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 133 | 0x34ef6c | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0xa8, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0xa8, 4) | inferred |
| 134 | 0x34ef6c | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0xa8, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0xa8, 4) | inferred |
| 135 | 0x34ef6c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xa8, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xa8, 4) | inferred |
| 136 | 0x34ef6c | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0xa8, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0xa8, 4) | inferred |
| 137 | 0x34ef6c | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0xa8, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0xa8, 4) | inferred |
| 138 | 0x34ef6c | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xa8, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xa8, 4) | inferred |
| 139 | 0x34ef6c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xa8, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xa8, 4) | inferred |
| 140 | 0x34ef6c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xa8, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xa8, 4) | inferred |
| 141 | 0x34ef6c | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xa8, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xa8, 4) | inferred |
| 142 | 0x34ef6c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa8, 4) | inferred |
| 143 | 0x34ef6c | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xa8, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xa8, 4) | inferred |
| 144 | 0x34ef6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008f3, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100008f3, 8), (const, 0x420, 8) | inferred |
| 145 | 0x34ef6c | (unique, 0x100008fb, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100008fb, 8) | (ram, 0x99a238, 8) | inferred |
| 146 | 0x34ef74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x34ef74 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 148 | 0x34ef78 | *((unique, 0x1000072e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000072e, 8), (const, 0x0, 1) | exact |
| 149 | 0x34ef78 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0xaf, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0xaf, 4) | inferred |
| 150 | 0x34ef78 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0xaf, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0xaf, 4) | inferred |
| 151 | 0x34ef78 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xaf, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xaf, 4) | inferred |
| 152 | 0x34ef78 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0xaf, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0xaf, 4) | inferred |
| 153 | 0x34ef78 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0xaf, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0xaf, 4) | inferred |
| 154 | 0x34ef78 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xaf, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xaf, 4) | inferred |
| 155 | 0x34ef78 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xaf, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xaf, 4) | inferred |
| 156 | 0x34ef78 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xaf, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xaf, 4) | inferred |
| 157 | 0x34ef78 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xaf, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xaf, 4) | inferred |
| 158 | 0x34ef78 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xaf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xaf, 4) | inferred |
| 159 | 0x34ef78 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xaf, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xaf, 4) | inferred |
| 160 | 0x34ef78 | (unique, 0x1000072e, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000072e, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 161 | 0x34ef78 | (unique, 0x10000736, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000736, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 162 | 0x34ef78 | (unique, 0x1000073e, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000073e, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 163 | 0x34ef78 | (unique, 0x10000746, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000746, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 164 | 0x34ef78 | *((unique, 0x10000736, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000736, 8), (const, 0x0, 1) | exact |
| 165 | 0x34ef78 | *((unique, 0x1000073e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000073e, 8), (const, 0x0, 1) | exact |
| 166 | 0x34ef78 | *((unique, 0x10000746, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000746, 8), (const, 0x0, 1) | exact |
| 167 | 0x34ef7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x34ef7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008fb, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100008fb, 8), (const, 0x420, 8) | inferred |
| 169 | 0x34ef80 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 170 | 0x34ef84 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 171 | 0x34ef84 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0xba, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0xba, 4) | inferred |
| 172 | 0x34ef84 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0xba, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0xba, 4) | inferred |
| 173 | 0x34ef84 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xba, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xba, 4) | inferred |
| 174 | 0x34ef84 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0xba, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0xba, 4) | inferred |
| 175 | 0x34ef84 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0xba, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0xba, 4) | inferred |
| 176 | 0x34ef84 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xba, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xba, 4) | inferred |
| 177 | 0x34ef84 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xba, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xba, 4) | inferred |
| 178 | 0x34ef84 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xba, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xba, 4) | inferred |
| 179 | 0x34ef84 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xba, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xba, 4) | inferred |
| 180 | 0x34ef84 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xba, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xba, 4) | inferred |
| 181 | 0x34ef84 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xba, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xba, 4) | inferred |
| 182 | 0x34ef84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008fb, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100008fb, 8), (const, 0x420, 8) | inferred |
| 183 | 0x34ef84 | (unique, 0x10000903, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000903, 8) | (ram, 0x99a238, 8) | inferred |
| 184 | 0x34ef8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x34ef8c | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 186 | 0x34ef90 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 187 | 0x34ef90 | if ((unique, 0x31500, 1)) goto (ram, 0x34ef9c, 1) |  | (ram, 0x34ef9c, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x34ef94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x34ef94 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 190 | 0x34ef98 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 191 | 0x34ef98 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0xc5, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0xc5, 4) | inferred |
| 192 | 0x34ef98 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc5, 4) | inferred |
| 193 | 0x34ef98 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc5, 4) | inferred |
| 194 | 0x34ef98 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0xc5, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0xc5, 4) | inferred |
| 195 | 0x34ef98 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xc5, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xc5, 4) | inferred |
| 196 | 0x34ef98 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0xc5, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0xc5, 4) | inferred |
| 197 | 0x34ef98 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0xc5, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0xc5, 4) | inferred |
| 198 | 0x34ef98 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xc5, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xc5, 4) | inferred |
| 199 | 0x34ef98 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xc5, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xc5, 4) | inferred |
| 200 | 0x34ef98 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xc5, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xc5, 4) | inferred |
| 201 | 0x34ef98 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xc5, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xc5, 4) | inferred |
| 202 | 0x34ef98 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc5, 4) | inferred |
| 203 | 0x34ef98 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xc5, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xc5, 4) | inferred |
| 204 | 0x34ef9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x34ef9c | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 206 | 0x34ef9c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 207 | 0x34ef9c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 208 | 0x34ef9c | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1) | inferred |
| 209 | 0x34ef9c | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 210 | 0x34ef9c | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 211 | 0x34ef9c | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 212 | 0x34ef9c | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 213 | 0x34ef9c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 214 | 0x34ef9c | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 215 | 0x34ef9c | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 216 | 0x34ef9c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 217 | 0x34ef9c | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 218 | 0x34ef9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000903, 8), (const, 0x420, 8) | inferred |
| 219 | 0x34efa0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x34efa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000903, 8), (const, 0x418, 8) | inferred |
| 221 | 0x34efa4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000903, 8), (const, 0x418, 8) | inferred |
| 222 | 0x34efa8 | (register, 0x4048, 8) = (unique, 0x100009b3, 8) - (unique, 0x100009bb, 8) | (register, 0x4048, 8) | (unique, 0x100009b3, 8), (unique, 0x100009bb, 8) | exact |
| 223 | 0x34efa8 | (unique, 0x100009b3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100009b3, 8) | (register, 0x4048, 8) | inferred |
| 224 | 0x34efa8 | (unique, 0x100009bb, 8) = cast((register, 0x4050, 8)) | (unique, 0x100009bb, 8) | (register, 0x4050, 8) | inferred |
| 225 | 0x34efac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 226 | 0x34efac | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 227 | 0x34efac | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1) | inferred |
| 228 | 0x34efac | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 229 | 0x34efac | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 230 | 0x34efac | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 231 | 0x34efac | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 232 | 0x34efac | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 233 | 0x34efac | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 234 | 0x34efac | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 235 | 0x34efac | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 236 | 0x34efac | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 237 | 0x34efb0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 238 | 0x34efb4 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 239 | 0x34efb4 | (unique, 0x100009c3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100009c3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 240 | 0x34efb4 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 241 | 0x34efb4 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 242 | 0x34efb4 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 243 | 0x34efb4 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 244 | 0x34efb4 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0xde, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0xde, 4) | inferred |
| 245 | 0x34efb4 | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 246 | 0x34efb4 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0xde, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0xde, 4) | inferred |
| 247 | 0x34efb4 | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1) | inferred |
| 248 | 0x34efb4 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xde, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xde, 4) | inferred |
| 249 | 0x34efb4 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 250 | 0x34efb4 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0xde, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0xde, 4) | inferred |
| 251 | 0x34efb4 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 252 | 0x34efb4 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0xde, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0xde, 4) | inferred |
| 253 | 0x34efb4 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 254 | 0x34efb4 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xde, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xde, 4) | inferred |
| 255 | 0x34efb4 | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 256 | 0x34efb4 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xde, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xde, 4) | inferred |
| 257 | 0x34efb4 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 258 | 0x34efb4 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xde, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xde, 4) | inferred |
| 259 | 0x34efb4 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 260 | 0x34efb4 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xde, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xde, 4) | inferred |
| 261 | 0x34efb4 | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 262 | 0x34efb4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xde, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xde, 4) | inferred |
| 263 | 0x34efb4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 264 | 0x34efb4 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xde, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xde, 4) | inferred |
| 265 | 0x34efb4 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 266 | 0x34efb4 | (unique, 0x71b00, 1) = cast((unique, 0x100009c3, 1)) | (unique, 0x71b00, 1) | (unique, 0x100009c3, 1) | inferred |
| 267 | 0x34efb8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 268 | 0x34efb8 | if ((unique, 0x31300, 1)) goto (ram, 0x34efac, 1) |  | (ram, 0x34efac, 1), (unique, 0x31300, 1) | inferred |
| 269 | 0x34efbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x34efbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000903, 8), (const, 0x3e9, 8) | inferred |
| 271 | 0x34efc0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 272 | 0x34efc0 | if ((unique, 0x31500, 1)) goto (ram, 0x34efcc, 1) |  | (ram, 0x34efcc, 1), (unique, 0x31500, 1) | inferred |
| 273 | 0x34efc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x34efc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000903, 8), (const, 0x3f0, 8) | inferred |
| 275 | 0x34efc8 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 276 | 0x34efc8 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0xeb, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0xeb, 4) | inferred |
| 277 | 0x34efc8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xeb, 4) | inferred |
| 278 | 0x34efc8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xeb, 4) | inferred |
| 279 | 0x34efc8 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0xeb, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0xeb, 4) | inferred |
| 280 | 0x34efc8 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xeb, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xeb, 4) | inferred |
| 281 | 0x34efc8 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0xeb, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0xeb, 4) | inferred |
| 282 | 0x34efc8 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0xeb, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0xeb, 4) | inferred |
| 283 | 0x34efc8 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xeb, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xeb, 4) | inferred |
| 284 | 0x34efc8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xeb, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xeb, 4) | inferred |
| 285 | 0x34efc8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xeb, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xeb, 4) | inferred |
| 286 | 0x34efc8 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xeb, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xeb, 4) | inferred |
| 287 | 0x34efc8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xeb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xeb, 4) | inferred |
| 288 | 0x34efc8 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xeb, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xeb, 4) | inferred |
| 289 | 0x34efcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 290 | 0x34efcc | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 291 | 0x34efcc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 292 | 0x34efcc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 293 | 0x34efcc | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1) | inferred |
| 294 | 0x34efcc | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 295 | 0x34efcc | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 296 | 0x34efcc | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 297 | 0x34efcc | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 298 | 0x34efcc | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 299 | 0x34efcc | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 300 | 0x34efcc | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 301 | 0x34efcc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 302 | 0x34efcc | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 303 | 0x34efcc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000903, 8), (const, 0x3e8, 8) | inferred |
| 304 | 0x34efd0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 305 | 0x34efd0 | if ((unique, 0x31300, 1)) goto (ram, 0x34efdc, 1) |  | (ram, 0x34efdc, 1), (unique, 0x31300, 1) | inferred |
| 306 | 0x34efd8 | (ram, 0x32a5a0, 8)((unique, 0x10000903, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000903, 8) | inferred |
| 307 | 0x34efd8 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0xf3, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0xf3, 4) | inferred |
| 308 | 0x34efd8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xf3, 4) | inferred |
| 309 | 0x34efd8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf3, 4) | inferred |
| 310 | 0x34efd8 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0xf3, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0xf3, 4) | inferred |
| 311 | 0x34efd8 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0xf3, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0xf3, 4) | inferred |
| 312 | 0x34efd8 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0xf3, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0xf3, 4) | inferred |
| 313 | 0x34efd8 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0xf3, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0xf3, 4) | inferred |
| 314 | 0x34efd8 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0xf3, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0xf3, 4) | inferred |
| 315 | 0x34efd8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xf3, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xf3, 4) | inferred |
| 316 | 0x34efd8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xf3, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xf3, 4) | inferred |
| 317 | 0x34efd8 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0xf3, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0xf3, 4) | inferred |
| 318 | 0x34efd8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf3, 4) | inferred |
| 319 | 0x34efd8 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0xf3, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0xf3, 4) | inferred |
| 320 | 0x34efdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x34efdc | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 322 | 0x34efdc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 323 | 0x34efdc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 324 | 0x34efdc | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1) | inferred |
| 325 | 0x34efdc | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 326 | 0x34efdc | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 327 | 0x34efdc | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 328 | 0x34efdc | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 329 | 0x34efdc | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 330 | 0x34efdc | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 331 | 0x34efdc | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 332 | 0x34efdc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 333 | 0x34efdc | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 334 | 0x34efdc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000903, 8), (const, 0x418, 8) | inferred |
| 335 | 0x34efe0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x34efe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000903, 8), (const, 0x400, 8) | inferred |
| 337 | 0x34efe4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 338 | 0x34efec | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 339 | 0x34efec | if ((unique, 0x2000, 1)) goto (ram, 0x34eff8, 1) |  | (ram, 0x34eff8, 1), (unique, 0x2000, 1) | inferred |
| 340 | 0x34eff4 | (ram, 0x331790, 8)((unique, 0x10000903, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000903, 8) | inferred |
| 341 | 0x34eff4 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x10d, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x10d, 4) | inferred |
| 342 | 0x34eff4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x10d, 4) | inferred |
| 343 | 0x34eff4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x10d, 4) | inferred |
| 344 | 0x34eff4 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x10d, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x10d, 4) | inferred |
| 345 | 0x34eff4 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x10d, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x10d, 4) | inferred |
| 346 | 0x34eff4 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x10d, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x10d, 4) | inferred |
| 347 | 0x34eff4 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x10d, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x10d, 4) | inferred |
| 348 | 0x34eff4 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x10d, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x10d, 4) | inferred |
| 349 | 0x34eff4 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x10d, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x10d, 4) | inferred |
| 350 | 0x34eff4 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x10d, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x10d, 4) | inferred |
| 351 | 0x34eff4 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x10d, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x10d, 4) | inferred |
| 352 | 0x34eff4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x10d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x10d, 4) | inferred |
| 353 | 0x34eff4 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x10d, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x10d, 4) | inferred |
| 354 | 0x34eff8 | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 355 | 0x34eff8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 356 | 0x34eff8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 357 | 0x34eff8 | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1) | inferred |
| 358 | 0x34eff8 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 359 | 0x34eff8 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 360 | 0x34eff8 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 361 | 0x34eff8 | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 362 | 0x34eff8 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 363 | 0x34eff8 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 364 | 0x34eff8 | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 365 | 0x34eff8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 366 | 0x34eff8 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 367 | 0x34eff8 | (unique, 0x1000090b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000090b, 8) | (ram, 0x99a238, 8) | inferred |
| 368 | 0x34effc | (unique, 0x31300, 1) = int_equal((ram, 0x991178, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x991178, 1), (const, 0x0, 1) | inferred |
| 369 | 0x34effc | if ((unique, 0x31300, 1)) goto (ram, 0x34f0b4, 1) |  | (ram, 0x34f0b4, 1), (unique, 0x31300, 1) | inferred |
| 370 | 0x34f008 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x34f008 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 372 | 0x34f00c | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 373 | 0x34f00c | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x119, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x119, 4) | inferred |
| 374 | 0x34f00c | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x119, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x119, 4) | inferred |
| 375 | 0x34f00c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x119, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x119, 4) | inferred |
| 376 | 0x34f00c | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x119, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x119, 4) | inferred |
| 377 | 0x34f00c | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x119, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x119, 4) | inferred |
| 378 | 0x34f00c | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x119, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x119, 4) | inferred |
| 379 | 0x34f00c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x119, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x119, 4) | inferred |
| 380 | 0x34f00c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x119, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x119, 4) | inferred |
| 381 | 0x34f00c | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x119, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x119, 4) | inferred |
| 382 | 0x34f00c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x119, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x119, 4) | inferred |
| 383 | 0x34f00c | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x119, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x119, 4) | inferred |
| 384 | 0x34f00c | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 385 | 0x34f010 | *((unique, 0x1000074e, 8)) = (const, 0x22, 1) |  | (const, 0x1b1, 4), (unique, 0x1000074e, 8), (const, 0x22, 1) | exact |
| 386 | 0x34f010 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x11b, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x11b, 4) | inferred |
| 387 | 0x34f010 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x11b, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x11b, 4) | inferred |
| 388 | 0x34f010 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x11b, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x11b, 4) | inferred |
| 389 | 0x34f010 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x11b, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x11b, 4) | inferred |
| 390 | 0x34f010 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x11b, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x11b, 4) | inferred |
| 391 | 0x34f010 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x11b, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x11b, 4) | inferred |
| 392 | 0x34f010 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x11b, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x11b, 4) | inferred |
| 393 | 0x34f010 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x11b, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x11b, 4) | inferred |
| 394 | 0x34f010 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x11b, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x11b, 4) | inferred |
| 395 | 0x34f010 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11b, 4) | inferred |
| 396 | 0x34f010 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x11b, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x11b, 4) | inferred |
| 397 | 0x34f010 | (unique, 0x1000074e, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000074e, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 398 | 0x34f010 | (unique, 0x10000756, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000756, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 399 | 0x34f010 | (unique, 0x1000075e, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000075e, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 400 | 0x34f010 | (unique, 0x10000766, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000766, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 401 | 0x34f010 | *((unique, 0x10000756, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000756, 8), (const, 0x0, 1) | exact |
| 402 | 0x34f010 | *((unique, 0x1000075e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000075e, 8), (const, 0x0, 1) | exact |
| 403 | 0x34f010 | *((unique, 0x10000766, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000766, 8), (const, 0x0, 1) | exact |
| 404 | 0x34f014 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 405 | 0x34f014 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000090b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000090b, 8), (const, 0x420, 8) | inferred |
| 406 | 0x34f01c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 407 | 0x34f020 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 408 | 0x34f020 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x127, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x127, 4) | inferred |
| 409 | 0x34f020 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x127, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x127, 4) | inferred |
| 410 | 0x34f020 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x127, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x127, 4) | inferred |
| 411 | 0x34f020 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x127, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x127, 4) | inferred |
| 412 | 0x34f020 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x127, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x127, 4) | inferred |
| 413 | 0x34f020 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x127, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x127, 4) | inferred |
| 414 | 0x34f020 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x127, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x127, 4) | inferred |
| 415 | 0x34f020 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x127, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x127, 4) | inferred |
| 416 | 0x34f020 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x127, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x127, 4) | inferred |
| 417 | 0x34f020 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x127, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x127, 4) | inferred |
| 418 | 0x34f020 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x127, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x127, 4) | inferred |
| 419 | 0x34f020 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000090b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000090b, 8), (const, 0x420, 8) | inferred |
| 420 | 0x34f020 | (unique, 0x10000913, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000913, 8) | (ram, 0x99a238, 8) | inferred |
| 421 | 0x34f028 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x34f028 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 423 | 0x34f02c | *((unique, 0x1000076e, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000076e, 8), (const, 0x1, 1) | exact |
| 424 | 0x34f02c | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x12d, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x12d, 4) | inferred |
| 425 | 0x34f02c | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x12d, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x12d, 4) | inferred |
| 426 | 0x34f02c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x12d, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x12d, 4) | inferred |
| 427 | 0x34f02c | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x12d, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x12d, 4) | inferred |
| 428 | 0x34f02c | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x12d, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x12d, 4) | inferred |
| 429 | 0x34f02c | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x12d, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x12d, 4) | inferred |
| 430 | 0x34f02c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x12d, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x12d, 4) | inferred |
| 431 | 0x34f02c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x12d, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x12d, 4) | inferred |
| 432 | 0x34f02c | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x12d, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x12d, 4) | inferred |
| 433 | 0x34f02c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12d, 4) | inferred |
| 434 | 0x34f02c | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x12d, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x12d, 4) | inferred |
| 435 | 0x34f02c | (unique, 0x1000076e, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000076e, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 436 | 0x34f02c | (unique, 0x10000776, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000776, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 437 | 0x34f02c | (unique, 0x1000077e, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000077e, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 438 | 0x34f02c | (unique, 0x10000786, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000786, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 439 | 0x34f02c | *((unique, 0x10000776, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000776, 8), (const, 0x0, 1) | exact |
| 440 | 0x34f02c | *((unique, 0x1000077e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000077e, 8), (const, 0x0, 1) | exact |
| 441 | 0x34f02c | *((unique, 0x10000786, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000786, 8), (const, 0x0, 1) | exact |
| 442 | 0x34f030 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x34f030 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000913, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000913, 8), (const, 0x420, 8) | inferred |
| 444 | 0x34f034 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 445 | 0x34f038 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 446 | 0x34f038 | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x138, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x138, 4) | inferred |
| 447 | 0x34f038 | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x138, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x138, 4) | inferred |
| 448 | 0x34f038 | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x138, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x138, 4) | inferred |
| 449 | 0x34f038 | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x138, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x138, 4) | inferred |
| 450 | 0x34f038 | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x138, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x138, 4) | inferred |
| 451 | 0x34f038 | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x138, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x138, 4) | inferred |
| 452 | 0x34f038 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x138, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x138, 4) | inferred |
| 453 | 0x34f038 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x138, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x138, 4) | inferred |
| 454 | 0x34f038 | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x138, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x138, 4) | inferred |
| 455 | 0x34f038 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x138, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x138, 4) | inferred |
| 456 | 0x34f038 | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x138, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x138, 4) | inferred |
| 457 | 0x34f038 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000913, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000913, 8), (const, 0x420, 8) | inferred |
| 458 | 0x34f038 | (unique, 0x1000091b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000091b, 8) | (ram, 0x99a238, 8) | inferred |
| 459 | 0x34f040 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 460 | 0x34f040 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 461 | 0x34f044 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 462 | 0x34f044 | if ((unique, 0x31500, 1)) goto (ram, 0x34f050, 1) |  | (ram, 0x34f050, 1), (unique, 0x31500, 1) | inferred |
| 463 | 0x34f048 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 464 | 0x34f048 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 465 | 0x34f04c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 466 | 0x34f04c | (ram, 0x991070, 8) = indirect((ram, 0x991070, 8), (const, 0x143, 4)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (const, 0x143, 4) | inferred |
| 467 | 0x34f04c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x143, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x143, 4) | inferred |
| 468 | 0x34f04c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x143, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x143, 4) | inferred |
| 469 | 0x34f04c | (ram, 0x991010, 1) = indirect((ram, 0x991010, 1), (const, 0x143, 4)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (const, 0x143, 4) | inferred |
| 470 | 0x34f04c | (ram, 0x991018, 8) = indirect((ram, 0x991018, 8), (const, 0x143, 4)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (const, 0x143, 4) | inferred |
| 471 | 0x34f04c | (ram, 0x991020, 8) = indirect((ram, 0x991020, 8), (const, 0x143, 4)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (const, 0x143, 4) | inferred |
| 472 | 0x34f04c | (ram, 0x991028, 8) = indirect((ram, 0x991028, 8), (const, 0x143, 4)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (const, 0x143, 4) | inferred |
| 473 | 0x34f04c | (ram, 0x991044, 4) = indirect((ram, 0x991044, 4), (const, 0x143, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (const, 0x143, 4) | inferred |
| 474 | 0x34f04c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x143, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x143, 4) | inferred |
| 475 | 0x34f04c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x143, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x143, 4) | inferred |
| 476 | 0x34f04c | (ram, 0x99613c, 1) = indirect((ram, 0x99613c, 1), (const, 0x143, 4)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (const, 0x143, 4) | inferred |
| 477 | 0x34f04c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x143, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x143, 4) | inferred |
| 478 | 0x34f04c | (ram, 0x99a2e8, 8) = indirect((ram, 0x99a2e8, 8), (const, 0x143, 4)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (const, 0x143, 4) | inferred |
| 479 | 0x34f050 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x34f050 | (ram, 0x991070, 8) = phi((ram, 0x991070, 8), (ram, 0x991070, 8)) | (ram, 0x991070, 8) | (ram, 0x991070, 8), (ram, 0x991070, 8) | inferred |
| 481 | 0x34f050 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 482 | 0x34f050 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 483 | 0x34f050 | (ram, 0x991010, 1) = phi((ram, 0x991010, 1), (ram, 0x991010, 1)) | (ram, 0x991010, 1) | (ram, 0x991010, 1), (ram, 0x991010, 1) | inferred |
| 484 | 0x34f050 | (ram, 0x991018, 8) = phi((ram, 0x991018, 8), (ram, 0x991018, 8)) | (ram, 0x991018, 8) | (ram, 0x991018, 8), (ram, 0x991018, 8) | inferred |
| 485 | 0x34f050 | (ram, 0x991020, 8) = phi((ram, 0x991020, 8), (ram, 0x991020, 8)) | (ram, 0x991020, 8) | (ram, 0x991020, 8), (ram, 0x991020, 8) | inferred |
| 486 | 0x34f050 | (ram, 0x991028, 8) = phi((ram, 0x991028, 8), (ram, 0x991028, 8)) | (ram, 0x991028, 8) | (ram, 0x991028, 8), (ram, 0x991028, 8) | inferred |
| 487 | 0x34f050 | (ram, 0x991044, 4) = phi((ram, 0x991044, 4), (ram, 0x991044, 4)) | (ram, 0x991044, 4) | (ram, 0x991044, 4), (ram, 0x991044, 4) | inferred |
| 488 | 0x34f050 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 489 | 0x34f050 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 490 | 0x34f050 | (ram, 0x99613c, 1) = phi((ram, 0x99613c, 1), (ram, 0x99613c, 1)) | (ram, 0x99613c, 1) | (ram, 0x99613c, 1), (ram, 0x99613c, 1) | inferred |
| 491 | 0x34f050 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 492 | 0x34f050 | (ram, 0x99a2e8, 8) = phi((ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8)) | (ram, 0x99a2e8, 8) | (ram, 0x99a2e8, 8), (ram, 0x99a2e8, 8) | inferred |
| 493 | 0x34f050 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000091b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000091b, 8), (const, 0x420, 8) | inferred |
| 494 | 0x34f054 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 495 | 0x34f054 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000091b, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000091b, 8), (const, 0x418, 8) | inferred |
| 496 | 0x34f058 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000091b, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000091b, 8), (const, 0x418, 8) | inferred |
| 497 | 0x34f05c | (register, 0x4048, 8) = (unique, 0x100009c4, 8) - (unique, 0x100009cc, 8) | (register, 0x4048, 8) | (unique, 0x100009c4, 8), (unique, 0x100009cc, 8) | exact |
| 498 | 0x34f05c | (unique, 0x100009c4, 8) = cast((register, 0x4048, 8)) | (unique, 0x100009c4, 8) | (register, 0x4048, 8) | inferred |
| 499 | 0x34f05c | (unique, 0x100009cc, 8) = cast((register, 0x4050, 8)) | (unique, 0x100009cc, 8) | (register, 0x4050, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 98 | **Edges:** 147

```mermaid
flowchart TD
    BB0["Block 0\n0x34ee78\n0x34eea4"]
    BB1["Block 1\n0x34eea8\n0x34eedc"]
    BB2["Block 2\n0x34eee0\n0x34ef00"]
    BB3["Block 3\n0x34ef04\n0x34ef90"]
    BB4["Block 4\n0x34ef94\n0x34ef98"]
    BB5["Block 5\n0x34ef9c\n0x34efa8"]
    BB6["Block 6\n0x34efac\n0x34efb4"]
    BB7["Block 7\n0x34efb4\n0x34efb4"]
    BB8["Block 8\n0x34efb4\n0x34efb8"]
    BB9["Block 9\n0x34efbc\n0x34efc0"]
    BB10["Block 10\n0x34efc4\n0x34efc8"]
    BB11["Block 11\n0x34efcc\n0x34efd0"]
    BB12["Block 12\n0x34efd4\n0x34efd8"]
    BB13["Block 13\n0x34efdc\n0x34efec"]
    BB14["Block 14\n0x34eff0\n0x34eff4"]
    BB15["Block 15\n0x34eff8\n0x34effc"]
    BB16["Block 16\n0x34f000\n0x34f044"]
    BB17["Block 17\n0x34f048\n0x34f04c"]
    BB18["Block 18\n0x34f050\n0x34f05c"]
    BB19["Block 19\n0x34f060\n0x34f068"]
    BB20["Block 20\n0x34f068\n0x34f068"]
    BB21["Block 21\n0x34f068\n0x34f06c"]
    BB22["Block 22\n0x34f070\n0x34f074"]
    BB23["Block 23\n0x34f078\n0x34f07c"]
    BB24["Block 24\n0x34f080\n0x34f084"]
    BB25["Block 25\n0x34f088\n0x34f08c"]
    BB26["Block 26\n0x34f090\n0x34f0a0"]
    BB27["Block 27\n0x34f0a4\n0x34f0a8"]
    BB28["Block 28\n0x34f0ac\n0x34f0b0"]
    BB29["Block 29\n0x34f0b4\n0x34f114"]
    BB30["Block 30\n0x34f118\n0x34f11c"]
    BB31["Block 31\n0x34f120\n0x34f12c"]
    BB32["Block 32\n0x34f130\n0x34f138"]
    BB33["Block 33\n0x34f138\n0x34f138"]
    BB34["Block 34\n0x34f138\n0x34f13c"]
    BB35["Block 35\n0x34f140\n0x34f144"]
    BB36["Block 36\n0x34f148\n0x34f14c"]
    BB37["Block 37\n0x34f150\n0x34f154"]
    BB38["Block 38\n0x34f158\n0x34f15c"]
    BB39["Block 39\n0x34f160\n0x34f170"]
    BB40["Block 40\n0x34f174\n0x34f178"]
    BB41["Block 41\n0x34f17c\n0x34f1bc"]
    BB42["Block 42\n0x34f1c0\n0x34f1c4"]
    BB43["Block 43\n0x34f1c8\n0x34f1d4"]
    BB44["Block 44\n0x34f1d8\n0x34f1e0"]
    BB45["Block 45\n0x34f1e0\n0x34f1e0"]
    BB46["Block 46\n0x34f1e0\n0x34f1e4"]
    BB47["Block 47\n0x34f1e8\n0x34f1ec"]
    BB48["Block 48\n0x34f1f0\n0x34f1f4"]
    BB49["Block 49\n0x34f1f8\n0x34f1fc"]
    BB50["Block 50\n0x34f200\n0x34f204"]
    BB51["Block 51\n0x34f208\n0x34f218"]
    BB52["Block 52\n0x34f21c\n0x34f220"]
    BB53["Block 53\n0x34f224\n0x34f2e4"]
    BB54["Block 54\n0x34f2e8\n0x34f32c"]
    BB55["Block 55\n0x34f330\n0x34f334"]
    BB56["Block 56\n0x34f338\n0x34f344"]
    BB57["Block 57\n0x34f348\n0x34f350"]
    BB58["Block 58\n0x34f350\n0x34f350"]
    BB59["Block 59\n0x34f350\n0x34f354"]
    BB60["Block 60\n0x34f358\n0x34f35c"]
    BB61["Block 61\n0x34f360\n0x34f364"]
    BB62["Block 62\n0x34f368\n0x34f36c"]
    BB63["Block 63\n0x34f370\n0x34f374"]
    BB64["Block 64\n0x34f378\n0x34f388"]
    BB65["Block 65\n0x34f38c\n0x34f390"]
    BB66["Block 66\n0x34f394\n0x34f39c"]
    BB67["Block 67\n0x34f460\n0x34f460"]
    BB68["Block 68\n0x34f464\n0x34f4a4"]
    BB69["Block 69\n0x34f4a8\n0x34f4ac"]
    BB70["Block 70\n0x34f4b0\n0x34f4bc"]
    BB71["Block 71\n0x34f4c0\n0x34f4c8"]
    BB72["Block 72\n0x34f4c8\n0x34f4c8"]
    BB73["Block 73\n0x34f4c8\n0x34f4cc"]
    BB74["Block 74\n0x34f4d0\n0x34f4d4"]
    BB75["Block 75\n0x34f4d8\n0x34f4dc"]
    BB76["Block 76\n0x34f4e0\n0x34f4e4"]
    BB77["Block 77\n0x34f4e8\n0x34f4ec"]
    BB78["Block 78\n0x34f4f0\n0x34f500"]
    BB79["Block 79\n0x34f504\n0x34f508"]
    BB80["Block 80\n0x34f50c\n0x34f50c"]
    BB81["Block 81\n0x34f3a0\n0x34f3a0"]
    BB82["Block 82\n0x34f3a4\n0x34f3e8"]
    BB83["Block 83\n0x34f3ec\n0x34f3f0"]
    BB84["Block 84\n0x34f3f4\n0x34f400"]
    BB85["Block 85\n0x34f404\n0x34f40c"]
    BB86["Block 86\n0x34f40c\n0x34f40c"]
    BB87["Block 87\n0x34f40c\n0x34f410"]
    BB88["Block 88\n0x34f414\n0x34f418"]
    BB89["Block 89\n0x34f41c\n0x34f420"]
    BB90["Block 90\n0x34f424\n0x34f428"]
    BB91["Block 91\n0x34f42c\n0x34f430"]
    BB92["Block 92\n0x34f434\n0x34f444"]
    BB93["Block 93\n0x34f448\n0x34f44c"]
    BB94["Block 94\n0x34f450\n0x34f458"]
    BB95["Block 95\n0x34f510\n0x34f510"]
    BB96["Block 96\n0x34f514\n0x34f524"]
    BB97["Block 97\n0x34f528\n0x34f540"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB97
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB32
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB44
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB66
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB57
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB81
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB95
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB71
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB95
    BB81 -->|"branch false"| BB95
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB85
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34ee78 | 0x34eea4 | 0 | 2 |
| 1 | 0x34eea8 | 0x34eedc | 1 | 1 |
| 2 | 0x34eee0 | 0x34ef00 | 2 | 2 |
| 3 | 0x34ef04 | 0x34ef90 | 1 | 2 |
| 4 | 0x34ef94 | 0x34ef98 | 1 | 1 |
| 5 | 0x34ef9c | 0x34efa8 | 2 | 1 |
| 6 | 0x34efac | 0x34efb4 | 2 | 2 |
| 7 | 0x34efb4 | 0x34efb4 | 1 | 1 |
| 8 | 0x34efb4 | 0x34efb8 | 2 | 2 |
| 9 | 0x34efbc | 0x34efc0 | 1 | 2 |
| 10 | 0x34efc4 | 0x34efc8 | 1 | 1 |
| 11 | 0x34efcc | 0x34efd0 | 2 | 2 |
| 12 | 0x34efd4 | 0x34efd8 | 1 | 1 |
| 13 | 0x34efdc | 0x34efec | 2 | 2 |
| 14 | 0x34eff0 | 0x34eff4 | 1 | 1 |
| 15 | 0x34eff8 | 0x34effc | 2 | 2 |
| 16 | 0x34f000 | 0x34f044 | 1 | 2 |
| 17 | 0x34f048 | 0x34f04c | 1 | 1 |
| 18 | 0x34f050 | 0x34f05c | 2 | 1 |
| 19 | 0x34f060 | 0x34f068 | 2 | 2 |
| 20 | 0x34f068 | 0x34f068 | 1 | 1 |
| 21 | 0x34f068 | 0x34f06c | 2 | 2 |
| 22 | 0x34f070 | 0x34f074 | 1 | 2 |
| 23 | 0x34f078 | 0x34f07c | 1 | 1 |
| 24 | 0x34f080 | 0x34f084 | 2 | 2 |
| 25 | 0x34f088 | 0x34f08c | 1 | 1 |
| 26 | 0x34f090 | 0x34f0a0 | 2 | 2 |
| 27 | 0x34f0a4 | 0x34f0a8 | 1 | 1 |
| 28 | 0x34f0ac | 0x34f0b0 | 2 | 1 |
| 29 | 0x34f0b4 | 0x34f114 | 2 | 2 |
| 30 | 0x34f118 | 0x34f11c | 1 | 1 |
| 31 | 0x34f120 | 0x34f12c | 2 | 1 |
| 32 | 0x34f130 | 0x34f138 | 2 | 2 |
| 33 | 0x34f138 | 0x34f138 | 1 | 1 |
| 34 | 0x34f138 | 0x34f13c | 2 | 2 |
| 35 | 0x34f140 | 0x34f144 | 1 | 2 |
| 36 | 0x34f148 | 0x34f14c | 1 | 1 |
| 37 | 0x34f150 | 0x34f154 | 2 | 2 |
| 38 | 0x34f158 | 0x34f15c | 1 | 1 |
| 39 | 0x34f160 | 0x34f170 | 2 | 2 |
| 40 | 0x34f174 | 0x34f178 | 1 | 1 |
| 41 | 0x34f17c | 0x34f1bc | 2 | 2 |
| 42 | 0x34f1c0 | 0x34f1c4 | 1 | 1 |
| 43 | 0x34f1c8 | 0x34f1d4 | 2 | 1 |
| 44 | 0x34f1d8 | 0x34f1e0 | 2 | 2 |
| 45 | 0x34f1e0 | 0x34f1e0 | 1 | 1 |
| 46 | 0x34f1e0 | 0x34f1e4 | 2 | 2 |
| 47 | 0x34f1e8 | 0x34f1ec | 1 | 2 |
| 48 | 0x34f1f0 | 0x34f1f4 | 1 | 1 |
| 49 | 0x34f1f8 | 0x34f1fc | 2 | 2 |
| 50 | 0x34f200 | 0x34f204 | 1 | 1 |
| 51 | 0x34f208 | 0x34f218 | 2 | 2 |
| 52 | 0x34f21c | 0x34f220 | 1 | 1 |
| 53 | 0x34f224 | 0x34f2e4 | 2 | 2 |
| 54 | 0x34f2e8 | 0x34f32c | 1 | 2 |
| 55 | 0x34f330 | 0x34f334 | 1 | 1 |
| 56 | 0x34f338 | 0x34f344 | 2 | 1 |
| 57 | 0x34f348 | 0x34f350 | 2 | 2 |
| 58 | 0x34f350 | 0x34f350 | 1 | 1 |
| 59 | 0x34f350 | 0x34f354 | 2 | 2 |
| 60 | 0x34f358 | 0x34f35c | 1 | 2 |
| 61 | 0x34f360 | 0x34f364 | 1 | 1 |
| 62 | 0x34f368 | 0x34f36c | 2 | 2 |
| 63 | 0x34f370 | 0x34f374 | 1 | 1 |
| 64 | 0x34f378 | 0x34f388 | 2 | 2 |
| 65 | 0x34f38c | 0x34f390 | 1 | 1 |
| 66 | 0x34f394 | 0x34f39c | 3 | 2 |
| 67 | 0x34f460 | 0x34f460 | 1 | 2 |
| 68 | 0x34f464 | 0x34f4a4 | 1 | 2 |
| 69 | 0x34f4a8 | 0x34f4ac | 1 | 1 |
| 70 | 0x34f4b0 | 0x34f4bc | 2 | 1 |
| 71 | 0x34f4c0 | 0x34f4c8 | 2 | 2 |
| 72 | 0x34f4c8 | 0x34f4c8 | 1 | 1 |
| 73 | 0x34f4c8 | 0x34f4cc | 2 | 2 |
| 74 | 0x34f4d0 | 0x34f4d4 | 1 | 2 |
| 75 | 0x34f4d8 | 0x34f4dc | 1 | 1 |
| 76 | 0x34f4e0 | 0x34f4e4 | 2 | 2 |
| 77 | 0x34f4e8 | 0x34f4ec | 1 | 1 |
| 78 | 0x34f4f0 | 0x34f500 | 2 | 2 |
| 79 | 0x34f504 | 0x34f508 | 1 | 1 |
| 80 | 0x34f50c | 0x34f50c | 2 | 1 |
| 81 | 0x34f3a0 | 0x34f3a0 | 1 | 2 |
| 82 | 0x34f3a4 | 0x34f3e8 | 1 | 2 |
| 83 | 0x34f3ec | 0x34f3f0 | 1 | 1 |
| 84 | 0x34f3f4 | 0x34f400 | 2 | 1 |
| 85 | 0x34f404 | 0x34f40c | 2 | 2 |
| 86 | 0x34f40c | 0x34f40c | 1 | 1 |
| 87 | 0x34f40c | 0x34f410 | 2 | 2 |
| 88 | 0x34f414 | 0x34f418 | 1 | 2 |
| 89 | 0x34f41c | 0x34f420 | 1 | 1 |
| 90 | 0x34f424 | 0x34f428 | 2 | 2 |
| 91 | 0x34f42c | 0x34f430 | 1 | 1 |
| 92 | 0x34f434 | 0x34f444 | 2 | 2 |
| 93 | 0x34f448 | 0x34f44c | 1 | 1 |
| 94 | 0x34f450 | 0x34f458 | 2 | 1 |
| 95 | 0x34f510 | 0x34f510 | 4 | 2 |
| 96 | 0x34f514 | 0x34f524 | 1 | 1 |
| 97 | 0x34f528 | 0x34f540 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 85 | **Edges:** 128

```mermaid
flowchart TD
    BB0["Block 0\n0x34ee78\n0x34eea7"]
    BB1["Block 1\n0x34eea8\n0x34eedf"]
    BB2["Block 2\n0x34eee0\n0x34ef03"]
    BB3["Block 3\n0x34ef04\n0x34ef93"]
    BB4["Block 4\n0x34ef94\n0x34ef9b"]
    BB5["Block 5\n0x34ef9c\n0x34efab"]
    BB6["Block 6\n0x34efac\n0x34efbb"]
    BB7["Block 7\n0x34efbc\n0x34efc3"]
    BB8["Block 8\n0x34efc4\n0x34efcb"]
    BB9["Block 9\n0x34efcc\n0x34efd3"]
    BB10["Block 10\n0x34efd4\n0x34efdb"]
    BB11["Block 11\n0x34efdc\n0x34efef"]
    BB12["Block 12\n0x34eff0\n0x34eff7"]
    BB13["Block 13\n0x34eff8\n0x34efff"]
    BB14["Block 14\n0x34f000\n0x34f047"]
    BB15["Block 15\n0x34f048\n0x34f04f"]
    BB16["Block 16\n0x34f050\n0x34f05f"]
    BB17["Block 17\n0x34f060\n0x34f06f"]
    BB18["Block 18\n0x34f070\n0x34f077"]
    BB19["Block 19\n0x34f078\n0x34f07f"]
    BB20["Block 20\n0x34f080\n0x34f087"]
    BB21["Block 21\n0x34f088\n0x34f08f"]
    BB22["Block 22\n0x34f090\n0x34f0a3"]
    BB23["Block 23\n0x34f0a4\n0x34f0ab"]
    BB24["Block 24\n0x34f0ac\n0x34f0b3"]
    BB25["Block 25\n0x34f0b4\n0x34f117"]
    BB26["Block 26\n0x34f118\n0x34f11f"]
    BB27["Block 27\n0x34f120\n0x34f12f"]
    BB28["Block 28\n0x34f130\n0x34f13f"]
    BB29["Block 29\n0x34f140\n0x34f147"]
    BB30["Block 30\n0x34f148\n0x34f14f"]
    BB31["Block 31\n0x34f150\n0x34f157"]
    BB32["Block 32\n0x34f158\n0x34f15f"]
    BB33["Block 33\n0x34f160\n0x34f173"]
    BB34["Block 34\n0x34f174\n0x34f17b"]
    BB35["Block 35\n0x34f17c\n0x34f1bf"]
    BB36["Block 36\n0x34f1c0\n0x34f1c7"]
    BB37["Block 37\n0x34f1c8\n0x34f1d7"]
    BB38["Block 38\n0x34f1d8\n0x34f1e7"]
    BB39["Block 39\n0x34f1e8\n0x34f1ef"]
    BB40["Block 40\n0x34f1f0\n0x34f1f7"]
    BB41["Block 41\n0x34f1f8\n0x34f1ff"]
    BB42["Block 42\n0x34f200\n0x34f207"]
    BB43["Block 43\n0x34f208\n0x34f21b"]
    BB44["Block 44\n0x34f21c\n0x34f223"]
    BB45["Block 45\n0x34f224\n0x34f2e7"]
    BB46["Block 46\n0x34f2e8\n0x34f32f"]
    BB47["Block 47\n0x34f330\n0x34f337"]
    BB48["Block 48\n0x34f338\n0x34f347"]
    BB49["Block 49\n0x34f348\n0x34f357"]
    BB50["Block 50\n0x34f358\n0x34f35f"]
    BB51["Block 51\n0x34f360\n0x34f367"]
    BB52["Block 52\n0x34f368\n0x34f36f"]
    BB53["Block 53\n0x34f370\n0x34f377"]
    BB54["Block 54\n0x34f378\n0x34f38b"]
    BB55["Block 55\n0x34f38c\n0x34f393"]
    BB56["Block 56\n0x34f394\n0x34f39f"]
    BB57["Block 57\n0x34f3a0\n0x34f3a3"]
    BB58["Block 58\n0x34f3a4\n0x34f3eb"]
    BB59["Block 59\n0x34f3ec\n0x34f3f3"]
    BB60["Block 60\n0x34f3f4\n0x34f403"]
    BB61["Block 61\n0x34f404\n0x34f413"]
    BB62["Block 62\n0x34f414\n0x34f41b"]
    BB63["Block 63\n0x34f41c\n0x34f423"]
    BB64["Block 64\n0x34f424\n0x34f42b"]
    BB65["Block 65\n0x34f42c\n0x34f433"]
    BB66["Block 66\n0x34f434\n0x34f447"]
    BB67["Block 67\n0x34f448\n0x34f44f"]
    BB68["Block 68\n0x34f450\n0x34f45b"]
    BB69["Block 69\n0x34f45c\n0x34f45f"]
    BB70["Block 70\n0x34f460\n0x34f463"]
    BB71["Block 71\n0x34f464\n0x34f4a7"]
    BB72["Block 72\n0x34f4a8\n0x34f4af"]
    BB73["Block 73\n0x34f4b0\n0x34f4bf"]
    BB74["Block 74\n0x34f4c0\n0x34f4cf"]
    BB75["Block 75\n0x34f4d0\n0x34f4d7"]
    BB76["Block 76\n0x34f4d8\n0x34f4df"]
    BB77["Block 77\n0x34f4e0\n0x34f4e7"]
    BB78["Block 78\n0x34f4e8\n0x34f4ef"]
    BB79["Block 79\n0x34f4f0\n0x34f503"]
    BB80["Block 80\n0x34f504\n0x34f50b"]
    BB81["Block 81\n0x34f50c\n0x34f50f"]
    BB82["Block 82\n0x34f510\n0x34f513"]
    BB83["Block 83\n0x34f514\n0x34f527"]
    BB84["Block 84\n0x34f528\n0x34f543"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB84
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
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
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB56
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB70
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB82
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB83
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB84
    BB70 -->|"CONDITIONAL JUMP"| BB82
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34ee78 | 0x34eea7 | 12 |
| 1 | 0x34eea8 | 0x34eedf | 14 |
| 2 | 0x34eee0 | 0x34ef03 | 9 |
| 3 | 0x34ef04 | 0x34ef93 | 36 |
| 4 | 0x34ef94 | 0x34ef9b | 2 |
| 5 | 0x34ef9c | 0x34efab | 4 |
| 6 | 0x34efac | 0x34efbb | 4 |
| 7 | 0x34efbc | 0x34efc3 | 2 |
| 8 | 0x34efc4 | 0x34efcb | 2 |
| 9 | 0x34efcc | 0x34efd3 | 2 |
| 10 | 0x34efd4 | 0x34efdb | 2 |
| 11 | 0x34efdc | 0x34efef | 5 |
| 12 | 0x34eff0 | 0x34eff7 | 2 |
| 13 | 0x34eff8 | 0x34efff | 2 |
| 14 | 0x34f000 | 0x34f047 | 18 |
| 15 | 0x34f048 | 0x34f04f | 2 |
| 16 | 0x34f050 | 0x34f05f | 4 |
| 17 | 0x34f060 | 0x34f06f | 4 |
| 18 | 0x34f070 | 0x34f077 | 2 |
| 19 | 0x34f078 | 0x34f07f | 2 |
| 20 | 0x34f080 | 0x34f087 | 2 |
| 21 | 0x34f088 | 0x34f08f | 2 |
| 22 | 0x34f090 | 0x34f0a3 | 5 |
| 23 | 0x34f0a4 | 0x34f0ab | 2 |
| 24 | 0x34f0ac | 0x34f0b3 | 2 |
| 25 | 0x34f0b4 | 0x34f117 | 25 |
| 26 | 0x34f118 | 0x34f11f | 2 |
| 27 | 0x34f120 | 0x34f12f | 4 |
| 28 | 0x34f130 | 0x34f13f | 4 |
| 29 | 0x34f140 | 0x34f147 | 2 |
| 30 | 0x34f148 | 0x34f14f | 2 |
| 31 | 0x34f150 | 0x34f157 | 2 |
| 32 | 0x34f158 | 0x34f15f | 2 |
| 33 | 0x34f160 | 0x34f173 | 5 |
| 34 | 0x34f174 | 0x34f17b | 2 |
| 35 | 0x34f17c | 0x34f1bf | 17 |
| 36 | 0x34f1c0 | 0x34f1c7 | 2 |
| 37 | 0x34f1c8 | 0x34f1d7 | 4 |
| 38 | 0x34f1d8 | 0x34f1e7 | 4 |
| 39 | 0x34f1e8 | 0x34f1ef | 2 |
| 40 | 0x34f1f0 | 0x34f1f7 | 2 |
| 41 | 0x34f1f8 | 0x34f1ff | 2 |
| 42 | 0x34f200 | 0x34f207 | 2 |
| 43 | 0x34f208 | 0x34f21b | 5 |
| 44 | 0x34f21c | 0x34f223 | 2 |
| 45 | 0x34f224 | 0x34f2e7 | 49 |
| 46 | 0x34f2e8 | 0x34f32f | 18 |
| 47 | 0x34f330 | 0x34f337 | 2 |
| 48 | 0x34f338 | 0x34f347 | 4 |
| 49 | 0x34f348 | 0x34f357 | 4 |
| 50 | 0x34f358 | 0x34f35f | 2 |
| 51 | 0x34f360 | 0x34f367 | 2 |
| 52 | 0x34f368 | 0x34f36f | 2 |
| 53 | 0x34f370 | 0x34f377 | 2 |
| 54 | 0x34f378 | 0x34f38b | 5 |
| 55 | 0x34f38c | 0x34f393 | 2 |
| 56 | 0x34f394 | 0x34f39f | 3 |
| 57 | 0x34f3a0 | 0x34f3a3 | 1 |
| 58 | 0x34f3a4 | 0x34f3eb | 18 |
| 59 | 0x34f3ec | 0x34f3f3 | 2 |
| 60 | 0x34f3f4 | 0x34f403 | 4 |
| 61 | 0x34f404 | 0x34f413 | 4 |
| 62 | 0x34f414 | 0x34f41b | 2 |
| 63 | 0x34f41c | 0x34f423 | 2 |
| 64 | 0x34f424 | 0x34f42b | 2 |
| 65 | 0x34f42c | 0x34f433 | 2 |
| 66 | 0x34f434 | 0x34f447 | 5 |
| 67 | 0x34f448 | 0x34f44f | 2 |
| 68 | 0x34f450 | 0x34f45b | 3 |
| 69 | 0x34f45c | 0x34f45f | 1 |
| 70 | 0x34f460 | 0x34f463 | 1 |
| 71 | 0x34f464 | 0x34f4a7 | 17 |
| 72 | 0x34f4a8 | 0x34f4af | 2 |
| 73 | 0x34f4b0 | 0x34f4bf | 4 |
| 74 | 0x34f4c0 | 0x34f4cf | 4 |
| 75 | 0x34f4d0 | 0x34f4d7 | 2 |
| 76 | 0x34f4d8 | 0x34f4df | 2 |
| 77 | 0x34f4e0 | 0x34f4e7 | 2 |
| 78 | 0x34f4e8 | 0x34f4ef | 2 |
| 79 | 0x34f4f0 | 0x34f503 | 5 |
| 80 | 0x34f504 | 0x34f50b | 2 |
| 81 | 0x34f50c | 0x34f50f | 1 |
| 82 | 0x34f510 | 0x34f513 | 1 |
| 83 | 0x34f514 | 0x34f527 | 5 |
| 84 | 0x34f528 | 0x34f543 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 29 | 30 |
| 29 | 31 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 59 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 73 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 66 | 81 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 87 | 88 |
| 88 | 89 |
| 88 | 90 |
| 90 | 91 |
| 90 | 92 |
| 92 | 93 |
| 92 | 94 |
| 95 | 96 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f70, 8) |
| call_arg | callee: (ram, 0x328190, 8) |
| call_arg | callee: (ram, 0x324f70, 8) |
| call_arg | callee: (ram, 0x327d00, 8) |
| call_arg | callee: (ram, 0x327e50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000070e, 8) |
| global_write | addr: (unique, 0x10000716, 8) |
| global_write | addr: (unique, 0x1000071e, 8) |
| global_write | addr: (unique, 0x10000726, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000072e, 8) |
| global_write | addr: (unique, 0x10000736, 8) |
| global_write | addr: (unique, 0x1000073e, 8) |
| global_write | addr: (unique, 0x10000746, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000074e, 8) |
| global_write | addr: (unique, 0x10000756, 8) |
| global_write | addr: (unique, 0x1000075e, 8) |
| global_write | addr: (unique, 0x10000766, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000076e, 8) |

## Call Graph

```mermaid
flowchart LR
    emu_ResolveShadowTarget["emu_ResolveShadowTarget"]
    emu_ResolveShadowTarget_caller["emu_ResolveShadowTarget"]
    emu_ResolveShadowTarget_caller --> emu_ResolveShadowTarget
    Select_callee["Select"]
    emu_ResolveShadowTarget -->|"call"| Select_callee
    Clear_callee["Clear"]
    emu_ResolveShadowTarget -->|"call"| Clear_callee
    Select_callee["Select"]
    emu_ResolveShadowTarget -->|"call"| Select_callee
    emu_CustomShaderSet_callee["emu_CustomShaderSet"]
    emu_ResolveShadowTarget -->|"call"| emu_CustomShaderSet_callee
    emu_CustomShaderUniform_callee["emu_CustomShaderUniform"]
    emu_ResolveShadowTarget -->|"call"| emu_CustomShaderUniform_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_ResolveShadowTarget -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_ResolveShadowTarget -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_ResolveShadowTarget -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_ResolveShadowTarget -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_ResolveShadowTarget -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_ResolveShadowTarget -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_ResolveShadowTarget -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_ResolveShadowTarget -->|"call"| Flush_callee
    None_callee[""]
    emu_ResolveShadowTarget --->|"indirect"| None_callee
    emu_glBegin_callee["emu_glBegin"]
    emu_ResolveShadowTarget -->|"call"| emu_glBegin_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    emu_ResolveShadowTarget -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    emu_ResolveShadowTarget -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    emu_ResolveShadowTarget -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    emu_ResolveShadowTarget -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    emu_ResolveShadowTarget -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    emu_ResolveShadowTarget -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    emu_ResolveShadowTarget -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    emu_ResolveShadowTarget -->|"call"| emu_glTexCoord2f_callee
    emu_glEnd_callee["emu_glEnd"]
    emu_ResolveShadowTarget -->|"call"| emu_glEnd_callee
    emu_CustomShaderSet_callee["emu_CustomShaderSet"]
    emu_ResolveShadowTarget -->|"call"| emu_CustomShaderSet_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_ResolveShadowTarget -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_ResolveShadowTarget -->|"call"| Flush_callee
    ResetBlend_callee["ResetBlend"]
    emu_ResolveShadowTarget -->|"call"| ResetBlend_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_ResolveShadowTarget -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_ResolveShadowTarget -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    None_callee[""]
    emu_ResolveShadowTarget -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_ResolveShadowTarget -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_ResolveShadowTarget -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_ResolveShadowTarget -->|"call"| Flush_callee
    None_callee[""]
    emu_ResolveShadowTarget --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ResolveShadowTarget` | `—` | `0x320960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x34eeb8` | No | Yes | Select |
| `Clear` | `RQRenderTarget` | `0x328190` | `0x34eedc` | No | Yes | Clear |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x34eef0` | No | Yes | Select |
| `emu_CustomShaderSet` | `—` | `0x327d00` | `0x34ef30` | No | Yes | emu_CustomShaderSet |
| `emu_CustomShaderUniform` | `—` | `0x327e50` | `0x34ef44` | No | Yes | emu_CustomShaderUniform |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34ef98` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34efb4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34efb4` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34efc8` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34efd8` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34eff4` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34f04c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34f068` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34f068` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34f07c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34f08c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34f0a8` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34f11c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34f138` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34f138` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34f14c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34f15c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34f178` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34f1c4` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34f1e0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34f1e0` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34f1f4` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34f204` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34f220` | No | Yes | Flush |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x34f24c` | Yes | No |  |
| `emu_glBegin` | `—` | `0x31d560` | `0x34f254` | No | Yes | emu_glBegin |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x34f274` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x34f280` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x34f290` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x34f29c` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x34f2ac` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x34f2b8` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x34f2c8` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x34f2d4` | No | Yes | emu_glTexCoord2f |
| `emu_glEnd` | `—` | `0x31f2b0` | `0x34f2d8` | No | Yes | emu_glEnd |
| `emu_CustomShaderSet` | `—` | `0x327d00` | `0x34f2e0` | No | Yes | emu_CustomShaderSet |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34f334` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34f350` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34f350` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34f364` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34f374` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34f390` | No | Yes | Flush |
| `ResetBlend` | `—` | `0x320b00` | `0x34f394` | No | Yes | ResetBlend |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34f3f0` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34f40c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34f40c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34f420` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34f430` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34f44c` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34f4ac` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34f4c8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34f4c8` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34f4dc` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34f4ec` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34f508` | No | Yes | Flush |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x34f524` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941560` | — | — | DATA | No | Yes |
| `0x32096c` | emu_ResolveShadowTarget | — | COMPUTED_CALL | Yes | Yes |
| `0x867700` | — | — | INDIRECTION | No | Yes |
| `0x88a880` | — | — | DATA | No | Yes |
