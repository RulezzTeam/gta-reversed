# Function: `emu_ShaderListCompile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354060` |
| **Signature** | `void emu_ShaderListCompile(GLuint * buffer, GLuint count)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 462 |
| **Body Range** | `0x354060` .. `0x354797` |

## Function Metadata

**Comment:**

ImplShader.cpp:599
DWARF DIE: 61803
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354060
 * Signature: void emu_ShaderListCompile(GLuint * buffer, GLuint count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: InitShaderCache @ 0x32be80 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: BuildSource @ 0x3251e0 | RQShader
 * CALLEE: HashString @ 0x31d100 | (global)
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: RQCreateShader @ 0x31e760 | (global)
 * CALLEE: RegisterShader @ 0x322e10 | (global)
 * CALLEE: Select @ 0x353578 | EmuShader
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: emu_glBegin @ 0x31d560 | (global)
 * CALLEE: emu_glVertex3f @ 0x3291f0 | (global)
 * CALLEE: emu_glTexCoord2f @ 0x32b2d0 | (global)
 * CALLEE: emu_glEndInternal @ 0x31e350 | (global)
 * TYPE: char * * | char
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: GLuint * | GLuint
 * TYPE: RQShader * | RQShader
 * TYPE: typedef GLuint uint | typedef GLuint uint
 * TYPE: EmuShader * | EmuShader
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* ImplShader.cpp:599
   DWARF DIE: 61803
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_ShaderListCompile(GLuint *buffer,GLuint count)

{
  char **ppcVar1;
  uint flags;
  char cVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  char *vSource;
  RQShader *pRVar7;
  EmuShader *pEVar8;
  EmuShader *pEVar9;
  RenderQueue *pRVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  char *local_80;
  char *local_78;
  
                    /* Unresolved local var: bool wasBlendEnabled@[???] */
  if (!ShaderClosetInitialized) {
                    /* Begin: inline void InitializeShaderCloset(void) */
    memset(EmuShader::ShaderCloset,0,0x800);
    ShaderClosetInitialized = true;
    curAssignedShader = (EmuShader *)0x0;
    InitShaderCache();
  }
  bVar4 = emu_InternalBlendEnabled;
                    /* Begin: lexical_block_1
                       Unresolved local var: GLuint i@[???] */
  if (count != 0) {
    uVar12 = 0;
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: GLuint flags@[???]
                       Unresolved local var: EmuShader * shader@[???]
                       Unresolved local var: uint bucket@[???] */
      flags = buffer[uVar12];
      uVar13 = (ulong)flags & 0xff;
      for (pEVar8 = EmuShader::ShaderCloset[uVar13]; pEVar8 != (EmuShader *)0x0;
          pEVar8 = pEVar8->nextShader) {
        if (pEVar8->programFlags == flags) goto LAB_0035450c;
      }
      pEVar8 = operator_new(0x20);
                    /* Begin: inline void EmuShader(EmuShader * this, uint flags)
                       Begin: lexical_block_1_0_0_0
                       Unresolved local var: char * vertexSource@[???]
                       Unresolved local var: char * pixelSource@[???] */
      pEVar8->programFlags = flags;
      pEVar8->nextShader = (EmuShader *)0x0;
      RQShader::BuildSource(flags,&local_78,&local_80);
      uVar5 = HashString(local_78);
      pEVar8->pCodeHash = uVar5;
      uVar5 = HashString(local_80);
      pEVar8->vCodeHash = uVar5;
      pcVar6 = strdup(local_78);
      vSource = strdup(local_80);
      pRVar7 = RQCreateShader(pcVar6,vSource,flags);
      pEVar8->shader = pRVar7;
      pEVar8->ownsShader = true;
      RegisterShader(flags);
      pEVar9 = EmuShader::ShaderCloset[uVar13];
      EmuShader::ShaderCloset[uVar13] = pEVar8;
      pEVar8->nextShader = pEVar9;
      EmuShader::Select(pEVar8,true);
      iVar11 = 0;
      do {
        pRVar10 = renderQueue;
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: int j@[???] */
        if (iVar11 == 2) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
          pcVar6 = renderQueue->mainWorkPointer;
          renderQueue->curQueueingCommand = rqBlendFunc;
          pcVar6[0] = '#';
          pcVar6[1] = '\0';
          pcVar6[2] = '\0';
          pcVar6[3] = '\0';
          pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
          pRVar10 = renderQueue;
                    /* Begin: lexical_block_1_0_1_2
                       Unresolved local var: int send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
          pcVar6 = renderQueue->mainWorkPointer;
          pcVar6[0] = '\x01';
          pcVar6[1] = '\0';
          pcVar6[2] = '\0';
          pcVar6[3] = '\0';
          pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
          pRVar10 = renderQueue;
                    /* Begin: lexical_block_1_0_1_3
                       Unresolved local var: int send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
          pcVar6 = renderQueue->mainWorkPointer;
          pcVar6[0] = '\x01';
          pcVar6[1] = '\0';
          pcVar6[2] = '\0';
          pcVar6[3] = '\0';
          pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
          pRVar10 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
          if (renderQueue->useMutex != false) {
            OS_MutexObtain(renderQueue->commandMutex);
          }
          pcVar6 = pRVar10->mainPointer;
          ppcVar1 = &pRVar10->mainPointer;
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
            if (bVar3) {
              *ppcVar1 = *ppcVar1 + ((long)pRVar10->mainWorkPointer - (long)pcVar6);
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
LAB_00354464:
          if (pRVar10->useMutex != false) {
            OS_MutexRelease(pRVar10->commandMutex);
          }
          if (pRVar10->multiThread == false) {
            RenderQueue::Process(pRVar10);
          }
          if (pRVar10->queueEnd < pRVar10->mainPointer + 0x400) {
            RenderQueue::Flush(pRVar10);
          }
        }
        else {
          if (iVar11 == 1) {
                    /* Begin: inline void emu_InternalEnableBlend(void) */
            if (emu_InternalBlendEnabled == false) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
              pcVar6 = renderQueue->mainWorkPointer;
              renderQueue->curQueueingCommand = rqEnableBlend;
              pcVar6[0] = '\"';
              pcVar6[1] = '\0';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
              pRVar10 = renderQueue;
                    /* Begin: lexical_block_1_0_1_5_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
              pcVar6 = renderQueue->mainWorkPointer;
              pcVar6[0] = '\x01';
              pcVar6[1] = '\0';
              pcVar6[2] = '\0';
              pcVar6[3] = '\0';
              pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
              pRVar10 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
              if (renderQueue->useMutex != false) {
                OS_MutexObtain(renderQueue->commandMutex);
              }
              pcVar6 = pRVar10->mainPointer;
              ppcVar1 = &pRVar10->mainPointer;
              do {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
                if (bVar3) {
                  *ppcVar1 = *ppcVar1 + ((long)pRVar10->mainWorkPointer - (long)pcVar6);
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (pRVar10->useMutex != false) {
                OS_MutexRelease(pRVar10->commandMutex);
              }
              if (pRVar10->multiThread == false) {
                RenderQueue::Process(pRVar10);
              }
              if (pRVar10->queueEnd < pRVar10->mainPointer + 0x400) {
                RenderQueue::Flush(pRVar10);
              }
              emu_InternalBlendEnabled = true;
            }
            pRVar10 = renderQueue;
                    /* Begin: lexical_block_1_0_1_6 - Disjoint
                       Unresolved local var: int send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
            pcVar6 = renderQueue->mainWorkPointer;
            renderQueue->curQueueingCommand = rqBlendFunc;
            pcVar6[0] = '#';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
            pRVar10 = renderQueue;
            pcVar6 = renderQueue->mainWorkPointer;
            pcVar6[0] = '\x04';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
            pRVar10 = renderQueue;
                    /* Begin: lexical_block_1_0_1_8
                       Unresolved local var: int send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
            pcVar6 = renderQueue->mainWorkPointer;
            pcVar6[0] = '\x05';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
            pRVar10 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
            if (renderQueue->useMutex != false) {
              OS_MutexObtain(renderQueue->commandMutex);
            }
            pcVar6 = pRVar10->mainPointer;
            ppcVar1 = &pRVar10->mainPointer;
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
              if (bVar3) {
                *ppcVar1 = *ppcVar1 + ((long)pRVar10->mainWorkPointer - (long)pcVar6);
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            goto LAB_00354464;
          }
                    /* Begin: inline void emu_InternalDisableBlend(void) */
          if ((iVar11 == 0) && (emu_InternalBlendEnabled != false)) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
            pcVar6 = renderQueue->mainWorkPointer;
            renderQueue->curQueueingCommand = rqEnableBlend;
            pcVar6[0] = '\"';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
            pRVar10 = renderQueue;
                    /* Begin: lexical_block_1_0_1_0_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
            pcVar6 = renderQueue->mainWorkPointer;
            pcVar6[0] = '\0';
            pcVar6[1] = '\0';
            pcVar6[2] = '\0';
            pcVar6[3] = '\0';
            pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
            pRVar10 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
            if (renderQueue->useMutex != false) {
              OS_MutexObtain(renderQueue->commandMutex);
            }
            pcVar6 = pRVar10->mainPointer;
            ppcVar1 = &pRVar10->mainPointer;
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
              if (bVar3) {
                *ppcVar1 = *ppcVar1 + ((long)pRVar10->mainWorkPointer - (long)pcVar6);
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (pRVar10->useMutex != false) {
              OS_MutexRelease(pRVar10->commandMutex);
            }
            if (pRVar10->multiThread == false) {
              RenderQueue::Process(pRVar10);
            }
            if (pRVar10->queueEnd < pRVar10->mainPointer + 0x400) {
              RenderQueue::Flush(pRVar10);
            }
            emu_InternalBlendEnabled = false;
          }
        }
        emu_glBegin(5);
        emu_glVertex3f(-1.0,0.0,0.0);
        emu_glTexCoord2f(0.0,1.0);
        emu_glVertex3f(1.0,0.0,0.0);
        emu_glTexCoord2f(1.0,1.0);
        emu_glVertex3f(-1.0,0.0,0.0);
        emu_glTexCoord2f(0.0,0.0);
        emu_glEndInternal();
        iVar11 = iVar11 + 1;
      } while (iVar11 != 3);
LAB_0035450c:
      uVar12 = uVar12 + 1;
    } while (uVar12 != count);
  }
  pRVar10 = renderQueue;
  if (bVar4 == false) {
                    /* Begin: inline void emu_InternalDisableBlend(void) */
    if (emu_InternalBlendEnabled != false) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar6 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqEnableBlend;
      pcVar6[0] = '\"';
      pcVar6[1] = '\0';
      pcVar6[2] = '\0';
      pcVar6[3] = '\0';
      pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
      pRVar10 = renderQueue;
                    /* Begin: lexical_block_7_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar6 = renderQueue->mainWorkPointer;
      pcVar6[0] = '\0';
      pcVar6[1] = '\0';
      pcVar6[2] = '\0';
      pcVar6[3] = '\0';
      pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
      pRVar10 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar6 = pRVar10->mainPointer;
      ppcVar1 = &pRVar10->mainPointer;
      do {
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar4) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar10->mainWorkPointer - (long)pcVar6);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (pRVar10->useMutex != false) {
        OS_MutexRelease(pRVar10->commandMutex);
      }
      if (pRVar10->multiThread == false) {
        RenderQueue::Process(pRVar10);
      }
      if (pRVar10->queueEnd < pRVar10->mainPointer + 0x400) {
        RenderQueue::Flush(pRVar10);
      }
      emu_InternalBlendEnabled = false;
    }
  }
  else {
    if (emu_InternalBlendEnabled == false) {
                    /* Begin: inline void emu_InternalEnableBlend(void) */
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar6 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqEnableBlend;
      pcVar6[0] = '\"';
      pcVar6[1] = '\0';
      pcVar6[2] = '\0';
      pcVar6[3] = '\0';
      pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
      pRVar10 = renderQueue;
                    /* Begin: lexical_block_2_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar6 = renderQueue->mainWorkPointer;
      pcVar6[0] = '\x01';
      pcVar6[1] = '\0';
      pcVar6[2] = '\0';
      pcVar6[3] = '\0';
      pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
      pRVar10 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar6 = pRVar10->mainPointer;
      ppcVar1 = &pRVar10->mainPointer;
      do {
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar4) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar10->mainWorkPointer - (long)pcVar6);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (pRVar10->useMutex != false) {
        OS_MutexRelease(pRVar10->commandMutex);
      }
      if (pRVar10->multiThread == false) {
        RenderQueue::Process(pRVar10);
      }
      if (pRVar10->queueEnd < pRVar10->mainPointer + 0x400) {
        RenderQueue::Flush(pRVar10);
      }
      emu_InternalBlendEnabled = true;
    }
    pRVar10 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar6 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqBlendFunc;
    pcVar6[0] = '#';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
    pRVar10 = renderQueue;
    pcVar6 = renderQueue->mainWorkPointer;
    pcVar6[0] = '\x04';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
    pRVar10 = renderQueue;
    pcVar6 = renderQueue->mainWorkPointer;
    pcVar6[0] = '\x05';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pRVar10->mainWorkPointer = pRVar10->mainWorkPointer + 4;
    pRVar10 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar6 = pRVar10->mainPointer;
    ppcVar1 = &pRVar10->mainPointer;
    do {
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar4) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar10->mainWorkPointer - (long)pcVar6);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (pRVar10->useMutex != false) {
      OS_MutexRelease(pRVar10->commandMutex);
    }
    if (pRVar10->multiThread == false) {
      RenderQueue::Process(pRVar10);
    }
    if (pRVar10->queueEnd < pRVar10->mainPointer + 0x400) {
      RenderQueue::Flush(pRVar10);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354098` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0x991990, 1)` | Boolean NOT (logical negation) |
| 1 | `0x354098` | **CBRANCH** | `` | `(ram, 0x3540c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3540ac` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000028d, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 3 | `0x3540ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3540ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3540ac` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3540ac` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3540ac` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3540ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3540ac` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3540bc` | **COPY** | `(ram, 0x991990, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x3540c0` | **COPY** | `(ram, 0x991988, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3540c4` | **CALL** | `` | `(ram, 0x32be80, 8)` | Direct function call |
| 13 | `0x3540c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3540c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3540c4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3540c4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3540c4` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3540c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3540c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3540c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3540c8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3540c8` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3540c8` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3540c8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3540c8` | **COPY** | `(unique, 0x1000091d, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 26 | `0x3540d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x3540d8` | **CBRANCH** | `` | `(ram, 0x354524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3540dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x3540f8` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x35410c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x35410c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x35410c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x35410c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x35410c` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x35410c` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x35410c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x354110` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x354110` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x354110` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x354114` | **INT_AND** | `(register, 0x40d0, 8)` | `(register, 0x40a0, 8), (const, 0xff, 8)` | Bitwise AND |
| 41 | `0x354118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x354118` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x354118` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000295, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x35411c` | **INT_NOTEQUAL** | `(unique, 0x1000028c, 1)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x35411c` | **CBRANCH** | `` | `(ram, 0x354134, 1), (unique, 0x1000028c, 1)` | Conditional branch based on boolean condition |
| 46 | `0x35411c` | **MULTIEQUAL** | `(unique, 0x10000284, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x354120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x354120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x354124` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 50 | `0x354128` | **CBRANCH** | `` | `(ram, 0x35450c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x35412c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x35412c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000284, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x354138` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 54 | `0x354138` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x354138` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x354138` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x354138` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x354138` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x354138` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x354140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x354144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x35414c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 63 | `0x35414c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35414c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x35414c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35414c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35414c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x354150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x354150` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x354150` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x354150` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x354150` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x354150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x354154` | **CALL** | `` | `(ram, 0x3251e0, 8), (unique, 0x49a00, 4), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 75 | `0x354154` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x354154` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x354154` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x354154` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x354154` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x354154` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x35415c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (stack, 0xffffffffffffff88, 8)` | Direct function call |
| 82 | `0x35415c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x35415c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x35415c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x35415c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x35415c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x35415c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x354164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 89 | `0x354164` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x354164` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x354164` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x354164` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x354164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x35416c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (stack, 0xffffffffffffff80, 8)` | Direct function call |
| 95 | `0x35416c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x35416c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x35416c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x35416c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x35416c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x35416c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x354174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 102 | `0x354174` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x354174` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x354174` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x354174` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x354174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x35417c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (stack, 0xffffffffffffff88, 8)` | Direct function call |
| 108 | `0x35417c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x35417c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x35417c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x35417c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x35417c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x35417c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x354190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (stack, 0xffffffffffffff80, 8)` | Direct function call |
| 115 | `0x354190` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x354190` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x354190` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x354190` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x354190` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x354190` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3541a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 122 | `0x3541a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3541a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3541a8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3541a8` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3541a8` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3541a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3541ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8), (register, 0x4000, 8)` | Store value to memory address |
| 129 | `0x3541ac` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3541ac` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3541ac` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3541ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3541ac` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3541b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 135 | `0x3541b4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3541b4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3541b4` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3541b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3541b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3541b8` | **CALL** | `` | `(ram, 0x322e10, 8), (unique, 0x49a00, 4)` | Direct function call |
| 141 | `0x3541b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3541b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3541b8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3541b8` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3541b8` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3541b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3541c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 148 | `0x3541c0` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3541c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000029d, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3541cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 151 | `0x3541cc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3541cc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3541cc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3541cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3541cc` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3541cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a5, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3541d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 158 | `0x3541d0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3541d0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3541d0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3541d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3541d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3541d4` | **CALL** | `` | `(ram, 0x353578, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 164 | `0x3541d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3541d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3541d4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3541d4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3541d4` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3541d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3541d8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x3541dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 172 | `0x3541dc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3541dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3541dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3541dc` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3541dc` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3541dc` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3541dc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3541dc` | **COPY** | `(unique, 0x1000091e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 180 | `0x3541e0` | **CBRANCH** | `` | `(ram, 0x3542a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3541e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 182 | `0x3541e8` | **CBRANCH** | `` | `(ram, 0x35432c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x3541ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 184 | `0x3541ec` | **CBRANCH** | `` | `(ram, 0x3544a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3541f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 186 | `0x3541f4` | **CBRANCH** | `` | `(ram, 0x3544a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 187 | `0x354200` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x354200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x354204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 190 | `0x354204` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x354204` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x354204` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x354204` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x354204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x354208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fd, 8), (const, 0x22, 1)` | Store value to memory address |
| 196 | `0x354208` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x354208` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x354208` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x354208` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x354208` | **PTRADD** | `(unique, 0x100006fd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x354208` | **PTRADD** | `(unique, 0x10000705, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x354208` | **PTRADD** | `(unique, 0x1000070d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x354208` | **PTRADD** | `(unique, 0x10000715, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x354208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000705, 8), (const, 0x0, 1)` | Store value to memory address |
| 205 | `0x354208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070d, 8), (const, 0x0, 1)` | Store value to memory address |
| 206 | `0x354208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000715, 8), (const, 0x0, 1)` | Store value to memory address |
| 207 | `0x35420c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x35420c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x354210` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x354214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 211 | `0x354214` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x354214` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x354214` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x354214` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x354214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x354214` | **COPY** | `(unique, 0x10000926, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 217 | `0x35421c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x35421c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x354220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071d, 8), (const, 0x0, 1)` | Store value to memory address |
| 220 | `0x354220` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x354220` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x354220` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x354220` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x354220` | **PTRADD** | `(unique, 0x1000071d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x354220` | **PTRADD** | `(unique, 0x10000725, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x354220` | **PTRADD** | `(unique, 0x1000072d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x354220` | **PTRADD** | `(unique, 0x10000735, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x354220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000725, 8), (const, 0x0, 1)` | Store value to memory address |
| 229 | `0x354220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072d, 8), (const, 0x0, 1)` | Store value to memory address |
| 230 | `0x354220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000735, 8), (const, 0x0, 1)` | Store value to memory address |
| 231 | `0x354224` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x354224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000926, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x354228` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x35422c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 235 | `0x35422c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x35422c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x35422c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x35422c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x35422c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000926, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x35422c` | **COPY** | `(unique, 0x1000092e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 241 | `0x354234` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 242 | `0x354234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x354238` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 244 | `0x354238` | **CBRANCH** | `` | `(ram, 0x354244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 245 | `0x35423c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x35423c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x354240` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 248 | `0x354240` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x354240` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x354240` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x354240` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x354240` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x354240` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x354244` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x354244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x354244` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x354244` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x354244` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x354244` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x354244` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x354244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000092e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x354248` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x354248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000092e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x35424c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000092e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x354250` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100009f9, 8), (unique, 0x10000a01, 8)` | Integer subtraction |
| 266 | `0x354250` | **CAST** | `(unique, 0x100009f9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 267 | `0x354250` | **CAST** | `(unique, 0x10000a01, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 268 | `0x354254` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 269 | `0x354254` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x354254` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x354254` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x354254` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x354258` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x35425c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 275 | `0x35425c` | **CALLOTHER** | `(unique, 0x10000a09, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 276 | `0x35425c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x35425c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 278 | `0x35425c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 279 | `0x35425c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x35425c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x35425c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x35425c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x35425c` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x35425c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x35425c` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x35425c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x35425c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x35425c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000a09, 1)` | Type cast without changing bit representation |
| 289 | `0x354260` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 290 | `0x354260` | **CBRANCH** | `` | `(ram, 0x354254, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 291 | `0x354264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 292 | `0x354264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000092e, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x354268` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 294 | `0x354268` | **CBRANCH** | `` | `(ram, 0x354274, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 295 | `0x35426c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x35426c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000092e, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x354270` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 298 | `0x354270` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x354270` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x354270` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x354270` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x354270` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x354270` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x354274` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 305 | `0x354274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x354274` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x354274` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x354274` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x354274` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x354274` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x354274` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000092e, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x354278` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 313 | `0x354278` | **CBRANCH** | `` | `(ram, 0x354284, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 314 | `0x354280` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000092e, 8)` | Direct function call |
| 315 | `0x354280` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x354280` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x354280` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x354280` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x354280` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x354280` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x354284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x354284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x354284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x354284` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x354284` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x354284` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x354284` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x354284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000092e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x354288` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 330 | `0x354288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000092e, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x35428c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x354294` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 333 | `0x354294` | **CBRANCH** | `` | `(ram, 0x3542a0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 334 | `0x35429c` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000092e, 8)` | Direct function call |
| 335 | `0x35429c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x35429c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x35429c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x35429c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x35429c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x35429c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3542a0` | **COPY** | `(ram, 0x991178, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 342 | `0x3542a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3542a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3542a0` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3542a0` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3542a0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3542a4` | **BRANCH** | `` | `(ram, 0x3544a0, 1)` | Unconditional jump to target address |
| 348 | `0x3542ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x3542ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3542b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x23, 4)` | Store value to memory address |
| 351 | `0x3542b0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3542b0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3542b0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3542b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3542b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x3542b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073d, 8), (const, 0x23, 1)` | Store value to memory address |
| 357 | `0x3542b4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3542b4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3542b4` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3542b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3542b4` | **PTRADD** | `(unique, 0x1000073d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x3542b4` | **PTRADD** | `(unique, 0x10000745, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x3542b4` | **PTRADD** | `(unique, 0x1000074d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x3542b4` | **PTRADD** | `(unique, 0x10000755, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x3542b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000745, 8), (const, 0x0, 1)` | Store value to memory address |
| 366 | `0x3542b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074d, 8), (const, 0x0, 1)` | Store value to memory address |
| 367 | `0x3542b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000755, 8), (const, 0x0, 1)` | Store value to memory address |
| 368 | `0x3542b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x3542b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x3542bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x3542c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 372 | `0x3542c0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3542c0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3542c0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3542c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3542c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3542c0` | **COPY** | `(unique, 0x10000936, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 378 | `0x3542c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x3542c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3542cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075d, 8), (const, 0x1, 1)` | Store value to memory address |
| 381 | `0x3542cc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3542cc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3542cc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3542cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3542cc` | **PTRADD** | `(unique, 0x1000075d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x3542cc` | **PTRADD** | `(unique, 0x10000765, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x3542cc` | **PTRADD** | `(unique, 0x1000076d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x3542cc` | **PTRADD** | `(unique, 0x10000775, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x3542cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000765, 8), (const, 0x0, 1)` | Store value to memory address |
| 390 | `0x3542cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076d, 8), (const, 0x0, 1)` | Store value to memory address |
| 391 | `0x3542cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000775, 8), (const, 0x0, 1)` | Store value to memory address |
| 392 | `0x3542d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x3542d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000936, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x3542d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x3542d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 396 | `0x3542d8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3542d8` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3542d8` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3542d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3542d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000936, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3542d8` | **COPY** | `(unique, 0x1000093e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 402 | `0x3542e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x3542e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x3542e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077d, 8), (const, 0x1, 1)` | Store value to memory address |
| 405 | `0x3542e4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3542e4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3542e4` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3542e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3542e4` | **PTRADD** | `(unique, 0x1000077d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x3542e4` | **PTRADD** | `(unique, 0x10000785, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x3542e4` | **PTRADD** | `(unique, 0x1000078d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x3542e4` | **PTRADD** | `(unique, 0x10000795, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x3542e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000785, 8), (const, 0x0, 1)` | Store value to memory address |
| 414 | `0x3542e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078d, 8), (const, 0x0, 1)` | Store value to memory address |
| 415 | `0x3542e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000795, 8), (const, 0x0, 1)` | Store value to memory address |
| 416 | `0x3542e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 417 | `0x3542e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x3542ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x3542f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 420 | `0x3542f0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x3542f0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x3542f0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x3542f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x3542f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3542f0` | **COPY** | `(unique, 0x10000946, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 426 | `0x3542f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 427 | `0x3542f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x3542fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 429 | `0x3542fc` | **CBRANCH** | `` | `(ram, 0x354308, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 430 | `0x354300` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 431 | `0x354300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x354304` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 433 | `0x354304` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x354304` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x354304` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x354304` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x354304` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x354304` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x354308` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 440 | `0x354308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x354308` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x354308` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x354308` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x354308` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x354308` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x354308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000946, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x35430c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x35430c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000946, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x354310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000946, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x354314` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100009c6, 8), (unique, 0x100009ce, 8)` | Integer subtraction |
| 451 | `0x354314` | **CAST** | `(unique, 0x100009c6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 452 | `0x354314` | **CAST** | `(unique, 0x100009ce, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 453 | `0x354318` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 454 | `0x354318` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x354318` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x354318` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x354318` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x35431c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x354320` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 460 | `0x354320` | **CALLOTHER** | `(unique, 0x100009d6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 461 | `0x354320` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 462 | `0x354320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 463 | `0x354320` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 464 | `0x354320` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x354320` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x354320` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x354320` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x354320` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x354320` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x354320` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x354320` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x535, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x354320` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x354320` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100009d6, 1)` | Type cast without changing bit representation |
| 474 | `0x354324` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 475 | `0x354324` | **CBRANCH** | `` | `(ram, 0x354318, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 476 | `0x354330` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 477 | `0x354330` | **CBRANCH** | `` | `(ram, 0x3543e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 478 | `0x35433c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 479 | `0x35433c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x354340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 481 | `0x354340` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x354340` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x354340` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x354340` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x354340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x354344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079d, 8), (const, 0x22, 1)` | Store value to memory address |
| 487 | `0x354344` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x354344` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x354344` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x354344` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x354344` | **PTRADD** | `(unique, 0x1000079d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x354344` | **PTRADD** | `(unique, 0x100007a5, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x354344` | **PTRADD** | `(unique, 0x100007ad, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x354344` | **PTRADD** | `(unique, 0x100007b5, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x354344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a5, 8), (const, 0x0, 1)` | Store value to memory address |
| 496 | `0x354344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ad, 8), (const, 0x0, 1)` | Store value to memory address |
| 497 | `0x354344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b5, 8), (const, 0x0, 1)` | Store value to memory address |
| 498 | `0x354348` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 499 | `0x354348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x35434c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x354350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 502 | `0x354350` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x354350` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x354350` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x354350` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x354350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x354350` | **COPY** | `(unique, 0x1000094e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 508 | `0x354358` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 509 | `0x354358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x35435c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007bd, 8), (const, 0x1, 1)` | Store value to memory address |
| 511 | `0x35435c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x35435c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x35435c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x35435c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x35435c` | **PTRADD** | `(unique, 0x100007bd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x35435c` | **PTRADD** | `(unique, 0x100007c5, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x35435c` | **PTRADD** | `(unique, 0x100007cd, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x35435c` | **PTRADD** | `(unique, 0x100007d5, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x35435c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c5, 8), (const, 0x0, 1)` | Store value to memory address |
| 520 | `0x35435c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cd, 8), (const, 0x0, 1)` | Store value to memory address |
| 521 | `0x35435c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d5, 8), (const, 0x0, 1)` | Store value to memory address |
| 522 | `0x354360` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 523 | `0x354360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000094e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x354364` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x354368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 526 | `0x354368` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x354368` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x354368` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x354368` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x354368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000094e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x354368` | **COPY** | `(unique, 0x10000956, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 532 | `0x354370` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 533 | `0x354370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x354374` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 535 | `0x354374` | **CBRANCH** | `` | `(ram, 0x354380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 536 | `0x354378` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 537 | `0x354378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x35437c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 539 | `0x35437c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x35437c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x35437c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x35437c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x35437c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x35437c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x354380` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 546 | `0x354380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x354380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x354380` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x354380` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x354380` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x354380` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x354380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000956, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x354384` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x354384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000956, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x354388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000956, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x35438c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100009d7, 8), (unique, 0x100009df, 8)` | Integer subtraction |
| 557 | `0x35438c` | **CAST** | `(unique, 0x100009d7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 558 | `0x35438c` | **CAST** | `(unique, 0x100009df, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 559 | `0x354390` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 560 | `0x354390` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x354390` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x354390` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x354390` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x354394` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x354398` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 566 | `0x354398` | **CALLOTHER** | `(unique, 0x100009e7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 567 | `0x354398` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 568 | `0x354398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 569 | `0x354398` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 570 | `0x354398` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x354398` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x354398` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x354398` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x354398` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x354398` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x354398` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x354398` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x354398` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x354398` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100009e7, 1)` | Type cast without changing bit representation |
| 580 | `0x35439c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 581 | `0x35439c` | **CBRANCH** | `` | `(ram, 0x354390, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 582 | `0x3543a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 583 | `0x3543a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000956, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x3543a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 585 | `0x3543a4` | **CBRANCH** | `` | `(ram, 0x3543b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 586 | `0x3543a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 587 | `0x3543a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000956, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x3543ac` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 589 | `0x3543ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3543ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3543ac` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3543ac` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3543ac` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x3543ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x3543b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 596 | `0x3543b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x3543b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x3543b0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x3543b0` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x3543b0` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x3543b0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3543b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000956, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x3543b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 604 | `0x3543b4` | **CBRANCH** | `` | `(ram, 0x3543c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 605 | `0x3543bc` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000956, 8)` | Direct function call |
| 606 | `0x3543bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x3543bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3543bc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x3543bc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x3543bc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x3543bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x3543c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x3543c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3543c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x3543c0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x3543c0` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x3543c0` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x3543c0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3543c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000956, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x3543c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 621 | `0x3543c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000956, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x3543c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x3543d0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 624 | `0x3543d0` | **CBRANCH** | `` | `(ram, 0x3543dc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 625 | `0x3543d8` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000956, 8)` | Direct function call |
| 626 | `0x3543d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3543d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x3543d8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3543d8` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x3543d8` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3543d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x3543dc` | **COPY** | `(ram, 0x991178, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 633 | `0x3543dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x3543dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x3543dc` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x3543dc` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x3543dc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x3543e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x3543e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x3543e0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x3543e0` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x3543e0` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x3543e0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x3543e0` | **COPY** | `(unique, 0x1000095e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 645 | `0x3543e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 646 | `0x3543e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x3543ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x23, 4)` | Store value to memory address |
| 648 | `0x3543ec` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x3543ec` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x3543ec` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x3543ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x3543ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x3543f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007dd, 8), (const, 0x23, 1)` | Store value to memory address |
| 654 | `0x3543f0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x3543f0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x3543f0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x3543f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x3543f0` | **PTRADD** | `(unique, 0x100007dd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x3543f0` | **PTRADD** | `(unique, 0x100007e5, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x3543f0` | **PTRADD** | `(unique, 0x100007ed, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x3543f0` | **PTRADD** | `(unique, 0x100007f5, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x3543f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e5, 8), (const, 0x0, 1)` | Store value to memory address |
| 663 | `0x3543f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ed, 8), (const, 0x0, 1)` | Store value to memory address |
| 664 | `0x3543f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f5, 8), (const, 0x0, 1)` | Store value to memory address |
| 665 | `0x3543f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 666 | `0x3543f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000095e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x3543f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x3543fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 669 | `0x3543fc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x3543fc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x3543fc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x3543fc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x3543fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000095e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x3543fc` | **COPY** | `(unique, 0x10000966, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 675 | `0x354404` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 676 | `0x354404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x354408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fd, 8), (const, 0x4, 1)` | Store value to memory address |
| 678 | `0x354408` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x354408` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x354408` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x354408` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x354408` | **PTRADD** | `(unique, 0x100007fd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x354408` | **PTRADD** | `(unique, 0x10000805, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x354408` | **PTRADD** | `(unique, 0x1000080d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x354408` | **PTRADD** | `(unique, 0x10000815, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x354408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000805, 8), (const, 0x0, 1)` | Store value to memory address |
| 687 | `0x354408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080d, 8), (const, 0x0, 1)` | Store value to memory address |
| 688 | `0x354408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000815, 8), (const, 0x0, 1)` | Store value to memory address |
| 689 | `0x35440c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 690 | `0x35440c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000966, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x354410` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x354414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 693 | `0x354414` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x354414` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x354414` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x354414` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x354414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000966, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x354414` | **COPY** | `(unique, 0x1000096e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 699 | `0x35441c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 700 | `0x35441c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x354420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081d, 8), (const, 0x5, 1)` | Store value to memory address |
| 702 | `0x354420` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x354420` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x354420` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x354420` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x354420` | **PTRADD** | `(unique, 0x1000081d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x354420` | **PTRADD** | `(unique, 0x10000825, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x354420` | **PTRADD** | `(unique, 0x1000082d, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x354420` | **PTRADD** | `(unique, 0x10000835, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x354420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000825, 8), (const, 0x0, 1)` | Store value to memory address |
| 711 | `0x354420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082d, 8), (const, 0x0, 1)` | Store value to memory address |
| 712 | `0x354420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000835, 8), (const, 0x0, 1)` | Store value to memory address |
| 713 | `0x354424` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 714 | `0x354424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x354428` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x35442c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 717 | `0x35442c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x35442c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x35442c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x35442c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x35442c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x35442c` | **COPY** | `(unique, 0x10000976, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 723 | `0x354434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 724 | `0x354434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x354438` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 726 | `0x354438` | **CBRANCH** | `` | `(ram, 0x354444, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 727 | `0x35443c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 728 | `0x35443c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x354440` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 730 | `0x354440` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x354440` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x354440` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x354440` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x354440` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x354440` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x354444` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 737 | `0x354444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x354444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x354444` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x354444` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x354444` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x354444` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x354444` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000976, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x354448` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 745 | `0x354448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000976, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x35444c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000976, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x354450` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100009e8, 8), (unique, 0x100009f0, 8)` | Integer subtraction |
| 748 | `0x354450` | **CAST** | `(unique, 0x100009e8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 749 | `0x354450` | **CAST** | `(unique, 0x100009f0, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 750 | `0x354454` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 751 | `0x354454` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x354454` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x354454` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x354454` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x354458` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x35445c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 757 | `0x35445c` | **CALLOTHER** | `(unique, 0x100009f8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 758 | `0x35445c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 759 | `0x35445c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 760 | `0x35445c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 761 | `0x35445c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x35445c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x35445c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x35445c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x35445c` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x35445c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x35445c` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x35445c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x35445c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x35445c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100009f8, 1)` | Type cast without changing bit representation |
| 771 | `0x354460` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 772 | `0x354460` | **CBRANCH** | `` | `(ram, 0x354454, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 773 | `0x354464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 774 | `0x354464` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000976, 8), (unique, 0x10000946, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x354464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x354464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x354464` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x354464` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x354464` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x354464` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x354464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x354468` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 783 | `0x354468` | **CBRANCH** | `` | `(ram, 0x354474, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 784 | `0x35446c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 785 | `0x35446c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x354470` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 787 | `0x354470` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x354470` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x354470` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x354470` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x354470` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x354470` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x354474` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 794 | `0x354474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x354474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x354474` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x354474` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x354474` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x354474` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x354474` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x354478` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 802 | `0x354478` | **CBRANCH** | `` | `(ram, 0x354484, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 803 | `0x354480` | **CALL** | `` | `(ram, 0x32a5a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 804 | `0x354480` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x354480` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x354480` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x354480` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x354480` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x354480` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x354484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 811 | `0x354484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x354484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x354484` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x354484` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x354484` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x354484` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x354484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x354488` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 819 | `0x354488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x35448c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x354494` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 822 | `0x354494` | **CBRANCH** | `` | `(ram, 0x3544a0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 823 | `0x35449c` | **CALL** | `` | `(ram, 0x331790, 8), (register, 0x40a0, 8)` | Direct function call |
| 824 | `0x35449c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x35449c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x35449c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x35449c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x35449c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x35449c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x3544a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x3544a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x3544a0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x3544a0` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8), (ram, 0x991988, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x3544a0` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1), (ram, 0x991990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x3544a0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x3544a4` | **CALL** | `` | `(ram, 0x31d560, 8), (const, 0x5, 4)` | Direct function call |
| 837 | `0x3544a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x3544a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x3544a4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x3544a4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x3544a4` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x3544a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x3544b4` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0xbf800000, 4), (const, 0x0, 4), (const, ...` | Direct function call |
| 844 | `0x3544b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x3544b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x3544b4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3544b4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x3544b4` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x3544b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x3544c0` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x0, 4), (const, 0x3f800000, 4)` | Direct function call |
| 851 | `0x3544c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x3544c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x3544c0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x3544c0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x3544c0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x3544c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x3544d0` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0x3f800000, 4), (const, 0x0, 4), (const, ...` | Direct function call |
| 858 | `0x3544d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x3544d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x3544d0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x3544d0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x3544d0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x3544d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x3544dc` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4)` | Direct function call |
| 865 | `0x3544dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x3544dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x3544dc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x3544dc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x3544dc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x3544dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x3544ec` | **CALL** | `` | `(ram, 0x3291f0, 8), (const, 0xbf800000, 4), (const, 0x0, 4), (const, ...` | Direct function call |
| 872 | `0x3544ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x3544ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x3544ec` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x3544ec` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x3544ec` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x3544ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x3544f8` | **CALL** | `` | `(ram, 0x32b2d0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 879 | `0x3544f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x3544f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x3544f8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x3544f8` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x3544f8` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x3544f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x3544fc` | **CALL** | `` | `(ram, 0x31e350, 8)` | Direct function call |
| 886 | `0x3544fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x3544fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x3544fc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x3544fc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x3544fc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x3544fc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x354500` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 893 | `0x354504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 894 | `0x354508` | **CBRANCH** | `` | `(ram, 0x3541dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 895 | `0x35450c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x35450c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x35450c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x35450c` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x35450c` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x35450c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x354510` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 902 | `0x354514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 903 | `0x354518` | **CBRANCH** | `` | `(ram, 0x35410c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 904 | `0x354524` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000091d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 905 | `0x354524` | **CBRANCH** | `` | `(ram, 0x3546bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 906 | `0x354524` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x354524` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x354524` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x354524` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x354524` | **COPY** | `(unique, 0x1000097e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 911 | `0x354528` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 912 | `0x354528` | **CBRANCH** | `` | `(ram, 0x3545e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 913 | `0x35453c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 914 | `0x35453c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x354540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 916 | `0x354540` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x354540` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x354540` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x354540` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x354540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x354544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083d, 8), (const, 0x22, 1)` | Store value to memory address |
| 922 | `0x354544` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x354544` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x354544` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x354544` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x354544` | **PTRADD** | `(unique, 0x1000083d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 927 | `0x354544` | **PTRADD** | `(unique, 0x10000845, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 928 | `0x354544` | **PTRADD** | `(unique, 0x1000084d, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 929 | `0x354544` | **PTRADD** | `(unique, 0x10000855, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 930 | `0x354544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000845, 8), (const, 0x0, 1)` | Store value to memory address |
| 931 | `0x354544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084d, 8), (const, 0x0, 1)` | Store value to memory address |
| 932 | `0x354544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000855, 8), (const, 0x0, 1)` | Store value to memory address |
| 933 | `0x354548` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 934 | `0x354548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x354550` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 936 | `0x354554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 937 | `0x354554` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x354554` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x354554` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x354554` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x354554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x354554` | **COPY** | `(unique, 0x10000986, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 943 | `0x35455c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 944 | `0x35455c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x354560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085d, 8), (const, 0x1, 1)` | Store value to memory address |
| 946 | `0x354560` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x354560` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x354560` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x354560` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x354560` | **PTRADD** | `(unique, 0x1000085d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x354560` | **PTRADD** | `(unique, 0x10000865, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 952 | `0x354560` | **PTRADD** | `(unique, 0x1000086d, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x354560` | **PTRADD** | `(unique, 0x10000875, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x354560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000865, 8), (const, 0x0, 1)` | Store value to memory address |
| 955 | `0x354560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086d, 8), (const, 0x0, 1)` | Store value to memory address |
| 956 | `0x354560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000875, 8), (const, 0x0, 1)` | Store value to memory address |
| 957 | `0x354564` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 958 | `0x354564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000986, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x354568` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x35456c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 961 | `0x35456c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x35456c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x35456c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x35456c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x35456c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000986, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x35456c` | **COPY** | `(unique, 0x1000098e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 967 | `0x354574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 968 | `0x354574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x354578` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 970 | `0x354578` | **CBRANCH** | `` | `(ram, 0x354584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 971 | `0x35457c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 972 | `0x35457c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x354580` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 974 | `0x354580` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x354580` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x354580` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x354580` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x354584` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 979 | `0x354584` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x354584` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x354584` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x354584` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x354584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x354588` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 985 | `0x354588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x35458c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000098e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x354590` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000a1b, 8), (unique, 0x10000a23, 8)` | Integer subtraction |
| 988 | `0x354590` | **CAST** | `(unique, 0x10000a1b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 989 | `0x354590` | **CAST** | `(unique, 0x10000a23, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 990 | `0x354594` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 991 | `0x354594` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x354594` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x354594` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x354594` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x354598` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 996 | `0x35459c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 997 | `0x35459c` | **CALLOTHER** | `(unique, 0x10000a2b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 998 | `0x35459c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 999 | `0x35459c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1000 | `0x35459c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1001 | `0x35459c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x35459c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x35459c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x35459c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x35459c` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x35459c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x35459c` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x35459c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x35459c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x35459c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000a2b, 1)` | Type cast without changing bit representation |
| 1011 | `0x3545a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1012 | `0x3545a0` | **CBRANCH** | `` | `(ram, 0x354594, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1013 | `0x3545a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1014 | `0x3545a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000098e, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x3545a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1016 | `0x3545a8` | **CBRANCH** | `` | `(ram, 0x3545b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1017 | `0x3545ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1018 | `0x3545ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098e, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x3545b0` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 1020 | `0x3545b0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x3545b0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x3545b0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x3545b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x3545b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1025 | `0x3545b4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x3545b4` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x3545b4` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x3545b4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x3545b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000098e, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x3545b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1031 | `0x3545b8` | **CBRANCH** | `` | `(ram, 0x3545c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1032 | `0x3545c0` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000098e, 8)` | Direct function call |
| 1033 | `0x3545c0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x3545c0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x3545c0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x3545c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x3545c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1038 | `0x3545c4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x3545c4` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x3545c4` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x3545c4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x3545c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x3545c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1044 | `0x3545c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098e, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x3545cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x3545d4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1047 | `0x3545d4` | **CBRANCH** | `` | `(ram, 0x3545e0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x3545dc` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000098e, 8)` | Direct function call |
| 1049 | `0x3545dc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x3545dc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x3545dc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x3545dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x3545e0` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x3545e0` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x3545e0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x3545e4` | **COPY** | `(ram, 0x991178, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1057 | `0x3545e8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x3545e8` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x3545e8` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x3545e8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x3545e8` | **COPY** | `(unique, 0x10000996, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1062 | `0x3545f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1063 | `0x3545f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x3545fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x23, 4)` | Store value to memory address |
| 1065 | `0x3545fc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x3545fc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x3545fc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x3545fc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x3545fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x354600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087d, 8), (const, 0x23, 1)` | Store value to memory address |
| 1071 | `0x354600` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x354600` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x354600` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x354600` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x354600` | **PTRADD** | `(unique, 0x1000087d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1076 | `0x354600` | **PTRADD** | `(unique, 0x10000885, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1077 | `0x354600` | **PTRADD** | `(unique, 0x1000088d, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1078 | `0x354600` | **PTRADD** | `(unique, 0x10000895, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1079 | `0x354600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000885, 8), (const, 0x0, 1)` | Store value to memory address |
| 1080 | `0x354600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088d, 8), (const, 0x0, 1)` | Store value to memory address |
| 1081 | `0x354600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000895, 8), (const, 0x0, 1)` | Store value to memory address |
| 1082 | `0x354604` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1083 | `0x354604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000996, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x35460c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1085 | `0x354610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1086 | `0x354610` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x354610` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x354610` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x354610` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x354610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000996, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x354610` | **COPY** | `(unique, 0x1000099e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1092 | `0x354618` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1093 | `0x354618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x35461c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089d, 8), (const, 0x4, 1)` | Store value to memory address |
| 1095 | `0x35461c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x35461c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x35461c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x35461c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x35461c` | **PTRADD** | `(unique, 0x1000089d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x35461c` | **PTRADD** | `(unique, 0x100008a5, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1101 | `0x35461c` | **PTRADD** | `(unique, 0x100008ad, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1102 | `0x35461c` | **PTRADD** | `(unique, 0x100008b5, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1103 | `0x35461c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8), (const, 0x0, 1)` | Store value to memory address |
| 1104 | `0x35461c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ad, 8), (const, 0x0, 1)` | Store value to memory address |
| 1105 | `0x35461c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b5, 8), (const, 0x0, 1)` | Store value to memory address |
| 1106 | `0x354620` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1107 | `0x354620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000099e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x354628` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1109 | `0x35462c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1110 | `0x35462c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x35462c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x35462c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x35462c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x35462c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000099e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x35462c` | **COPY** | `(unique, 0x100009a6, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1116 | `0x354634` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1117 | `0x354634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x354638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bd, 8), (const, 0x5, 1)` | Store value to memory address |
| 1119 | `0x354638` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x354638` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x354638` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x354638` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x354638` | **PTRADD** | `(unique, 0x100008bd, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1124 | `0x354638` | **PTRADD** | `(unique, 0x100008c5, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1125 | `0x354638` | **PTRADD** | `(unique, 0x100008cd, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x354638` | **PTRADD** | `(unique, 0x100008d5, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1127 | `0x354638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c5, 8), (const, 0x0, 1)` | Store value to memory address |
| 1128 | `0x354638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cd, 8), (const, 0x0, 1)` | Store value to memory address |
| 1129 | `0x354638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d5, 8), (const, 0x0, 1)` | Store value to memory address |
| 1130 | `0x35463c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1131 | `0x35463c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009a6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x354640` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x354644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1134 | `0x354644` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x354644` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x354644` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x354644` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x354644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009a6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x354644` | **COPY** | `(unique, 0x100009ae, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1140 | `0x35464c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1141 | `0x35464c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x354650` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1143 | `0x354650` | **CBRANCH** | `` | `(ram, 0x35465c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1144 | `0x354654` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1145 | `0x354654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x354658` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 1147 | `0x354658` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x354658` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x354658` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x354658` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x35465c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1152 | `0x35465c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x35465c` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x35465c` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x35465c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x35465c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ae, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x354660` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1158 | `0x354660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ae, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x354664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009ae, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x354668` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000a2c, 8), (unique, 0x10000a34, 8)` | Integer subtraction |
| 1161 | `0x354668` | **CAST** | `(unique, 0x10000a2c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1162 | `0x354668` | **CAST** | `(unique, 0x10000a34, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1163 | `0x35466c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1164 | `0x35466c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x35466c` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x35466c` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x35466c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x354670` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1169 | `0x354674` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1170 | `0x354674` | **CALLOTHER** | `(unique, 0x10000a3c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1171 | `0x354674` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1172 | `0x354674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1173 | `0x354674` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1174 | `0x354674` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x354674` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x354674` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x354674` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x354674` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x354674` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x354674` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x354674` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x354674` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x354674` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000a3c, 1)` | Type cast without changing bit representation |
| 1184 | `0x354678` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1185 | `0x354678` | **CBRANCH** | `` | `(ram, 0x35466c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1186 | `0x35467c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1187 | `0x35467c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009ae, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x354680` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1189 | `0x354680` | **CBRANCH** | `` | `(ram, 0x35468c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1190 | `0x354684` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1191 | `0x354684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ae, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x354688` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 1193 | `0x354688` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x354688` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x354688` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x354688` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x35468c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1198 | `0x35468c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x35468c` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x35468c` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x35468c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x35468c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009ae, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x354690` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1204 | `0x354690` | **CBRANCH** | `` | `(ram, 0x35469c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1205 | `0x354698` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100009ae, 8)` | Direct function call |
| 1206 | `0x354698` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x354698` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x354698` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x354698` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x35469c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1211 | `0x35469c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x35469c` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x35469c` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x35469c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x35469c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ae, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x3546a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1217 | `0x3546a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ae, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x3546a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1219 | `0x3546ac` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1220 | `0x3546ac` | **CBRANCH** | `` | `(ram, 0x354774, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1221 | `0x3546b4` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100009ae, 8)` | Direct function call |
| 1222 | `0x3546b4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x3546b4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x3546b4` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x3546b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x3546b8` | **BRANCH** | `` | `(ram, 0x354774, 1)` | Unconditional jump to target address |
| 1227 | `0x3546bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1228 | `0x3546bc` | **CBRANCH** | `` | `(ram, 0x354774, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1229 | `0x3546d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1230 | `0x3546d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x3546d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 1232 | `0x3546d4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x3546d4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x3546d4` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x3546d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x3546d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x3546d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008dd, 8), (const, 0x22, 1)` | Store value to memory address |
| 1238 | `0x3546d8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x3546d8` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x3546d8` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x3546d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x3546d8` | **PTRADD** | `(unique, 0x100008dd, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x3546d8` | **PTRADD** | `(unique, 0x100008e5, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1244 | `0x3546d8` | **PTRADD** | `(unique, 0x100008ed, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1245 | `0x3546d8` | **PTRADD** | `(unique, 0x100008f5, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1246 | `0x3546d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e5, 8), (const, 0x0, 1)` | Store value to memory address |
| 1247 | `0x3546d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ed, 8), (const, 0x0, 1)` | Store value to memory address |
| 1248 | `0x3546d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f5, 8), (const, 0x0, 1)` | Store value to memory address |
| 1249 | `0x3546dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1250 | `0x3546dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x3546e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1252 | `0x3546e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1253 | `0x3546e4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x3546e4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x3546e4` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x3546e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x3546e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x3546e4` | **COPY** | `(unique, 0x100009b6, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1259 | `0x3546ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1260 | `0x3546ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x3546f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008fd, 8), (const, 0x0, 1)` | Store value to memory address |
| 1262 | `0x3546f0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x3546f0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x3546f0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x3546f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x3546f0` | **PTRADD** | `(unique, 0x100008fd, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1267 | `0x3546f0` | **PTRADD** | `(unique, 0x10000905, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1268 | `0x3546f0` | **PTRADD** | `(unique, 0x1000090d, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1269 | `0x3546f0` | **PTRADD** | `(unique, 0x10000915, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1270 | `0x3546f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000905, 8), (const, 0x0, 1)` | Store value to memory address |
| 1271 | `0x3546f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090d, 8), (const, 0x0, 1)` | Store value to memory address |
| 1272 | `0x3546f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000915, 8), (const, 0x0, 1)` | Store value to memory address |
| 1273 | `0x3546f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1274 | `0x3546f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x3546f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1276 | `0x3546fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1277 | `0x3546fc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x3546fc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x3546fc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x3546fc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x3546fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x3546fc` | **COPY** | `(unique, 0x100009be, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1283 | `0x354704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1284 | `0x354704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x354708` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1286 | `0x354708` | **CBRANCH** | `` | `(ram, 0x354714, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1287 | `0x35470c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1288 | `0x35470c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x354710` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 1290 | `0x354710` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x354710` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x354710` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x354710` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x354714` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1295 | `0x354714` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x354714` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x354714` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x354714` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x354714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009be, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x354718` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1301 | `0x354718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009be, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x35471c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009be, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x354720` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000a0a, 8), (unique, 0x10000a12, 8)` | Integer subtraction |
| 1304 | `0x354720` | **CAST** | `(unique, 0x10000a0a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1305 | `0x354720` | **CAST** | `(unique, 0x10000a12, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1306 | `0x354724` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1307 | `0x354724` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x354724` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x354724` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x354724` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x354728` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1312 | `0x35472c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1313 | `0x35472c` | **CALLOTHER** | `(unique, 0x10000a1a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1314 | `0x35472c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1315 | `0x35472c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1316 | `0x35472c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1317 | `0x35472c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x35472c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x35472c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x35472c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x35472c` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x35472c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x35472c` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x35472c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x35472c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x35472c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000a1a, 1)` | Type cast without changing bit representation |
| 1327 | `0x354730` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1328 | `0x354730` | **CBRANCH** | `` | `(ram, 0x354724, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1329 | `0x354734` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1330 | `0x354734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009be, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x354738` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1332 | `0x354738` | **CBRANCH** | `` | `(ram, 0x354744, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1333 | `0x35473c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1334 | `0x35473c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009be, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x354740` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 1336 | `0x354740` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x354740` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x354740` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x354740` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x354744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1341 | `0x354744` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x354744` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x354744` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x354744` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x354744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009be, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x354748` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1347 | `0x354748` | **CBRANCH** | `` | `(ram, 0x354754, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1348 | `0x354750` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100009be, 8)` | Direct function call |
| 1349 | `0x354750` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x354750` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x354750` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x354750` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x354754` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1354 | `0x354754` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x354754` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x354754` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x354754` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x354754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009be, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x354758` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1360 | `0x354758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009be, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x35475c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1362 | `0x354764` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1363 | `0x354764` | **CBRANCH** | `` | `(ram, 0x354770, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1364 | `0x35476c` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100009be, 8)` | Direct function call |
| 1365 | `0x35476c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x35476c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x35476c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x35476c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x354770` | **COPY** | `(ram, 0x991178, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1370 | `0x354770` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x354770` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x354770` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x354774` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x354774` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8), (ram, 0x991988, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x354774` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1), (ram, 0x991990, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x354774` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x354794` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1378 | `0x354794` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 1379 | `0x354794` | **COPY** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8)` | Direct copy/assignment of a value |
| 1380 | `0x354794` | **COPY** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1)` | Direct copy/assignment of a value |
| 1381 | `0x354794` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 1321 | 6975 | 5654 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 1045 | 6987 | 5942 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 1185 | 7007 | 5822 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 321 | 6955 | 6634 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 916 | 7061 | 6145 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 588 | 7024 | 6436 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 734 | 7044 | 6310 |
| flags | (unique, 0x49a00, 4) | ? | — | 118 | 210 | 92 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1336 | 1713 | 377 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1329 | 1713 | 384 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1334 | 1713 | 379 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1060 | 1710 | 650 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1053 | 1710 | 657 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1058 | 1710 | 652 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1200 | 1707 | 507 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1193 | 1707 | 514 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 1198 | 1707 | 509 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 336 | 1704 | 1368 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 329 | 1704 | 1375 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 334 | 1704 | 1370 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 931 | 1715 | 784 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 924 | 1715 | 791 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 929 | 1715 | 786 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 603 | 1720 | 1117 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 596 | 1720 | 1124 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 601 | 1720 | 1119 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 749 | 1718 | 969 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 742 | 1718 | 976 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 747 | 1718 | 971 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 1332 | 7212 | 5880 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 1056 | 7215 | 6159 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 1196 | 7218 | 6022 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 332 | 7221 | 6889 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5059 | 5135 | 76 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5059 | 5060 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5060 | 5135 | 75 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5133 | 5135 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5061 | 5133 | 72 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5061 | 5062 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5062 | 5063 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 181 | 5064 | 4883 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5064 | 5065 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 195 | 5066 | 4871 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5066 | 5067 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5067 | 5068 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5068 | 5069 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5069 | 5129 | 60 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5070 | 5129 | 59 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5079 | 5118 | 39 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5080 | 5118 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5080 | 5108 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5081 | 5108 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5081 | 5105 | 24 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5082 | 5105 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5082 | 5103 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5103 | 5104 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5070 | 5127 | 57 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5123 | 5127 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5071 | 5124 | 53 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5072 | 5124 | 52 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5072 | 5110 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5073 | 5110 | 37 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5073 | 5109 | 36 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5074 | 5109 | 35 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5074 | 5106 | 32 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5106 | 5107 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5075 | 5122 | 47 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5075 | 5122 | 47 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5122 | 5123 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5076 | 5126 | 50 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5076 | 5126 | 50 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5077 | 5126 | 49 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5077 | 5125 | 48 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5078 | 5125 | 47 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5078 | 5104 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5083 | 5104 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5083 | 5084 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5084 | 5085 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5085 | 5086 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5086 | 5087 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5087 | 5088 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5088 | 5089 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5089 | 5090 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5090 | 5129 | 39 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 5128 | 5133 | 5 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 927 | 7224 | 6297 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 599 | 7227 | 6628 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 745 | 7230 | 6485 |
| bVar4 | (unique, 0x1000091d, 1) | ? | — | 520 | 7188 | 6668 |
| uVar5 | (register, 0x4000, 4) | ? | — | 174 | 178 | 4 |
| uVar5 | (register, 0x4000, 4) | ? | — | 181 | 185 | 4 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 188 | 202 | 14 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 1248 | 7086 | 5838 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 1267 | 7093 | 5826 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 1284 | 7100 | 5816 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 989 | 7107 | 6118 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 1008 | 7114 | 6106 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 1112 | 7121 | 6009 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 1131 | 7128 | 5997 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 1148 | 7135 | 5987 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 264 | 7072 | 6808 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 283 | 7079 | 6796 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 1312 | 7211 | 5899 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 1036 | 7214 | 6178 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 1176 | 7217 | 6041 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 312 | 7220 | 6908 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 859 | 7177 | 6318 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 878 | 7184 | 6306 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 907 | 7223 | 6316 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 531 | 7142 | 6611 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 551 | 7149 | 6598 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 579 | 7226 | 6647 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 659 | 7156 | 6497 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 679 | 7163 | 6484 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 697 | 7170 | 6473 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 725 | 7229 | 6504 |
| vSource | (register, 0x4000, 8) | ? | — | 195 | 202 | 7 |
| buffer | (register, 0x4000, 8) | ? | — | 6931 | 6931 | 0 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 202 | 204 | 2 |
| count | (register, 0x4008, 4) | ? | — | 86 | 88 | 2 |
| pEVar8 | (unique, 0x10000284, 8) | ? | — | 126 | 7068 | 6942 |
| pEVar8 | (register, 0x4000, 8) | ? | — | 147 | 6943 | 6796 |
| pEVar8 | (register, 0x4040, 8) | ? | — | 125 | 6332 | 6207 |
| pEVar8 | (register, 0x4040, 8) | ? | — | 142 | 6332 | 6190 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5136 | 5212 | 76 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5136 | 5137 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5137 | 5212 | 75 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5210 | 5212 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5138 | 5210 | 72 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5138 | 5139 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 174 | 5140 | 4966 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5140 | 5141 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 188 | 5142 | 4954 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5142 | 5143 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5143 | 5144 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5144 | 5145 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5145 | 5146 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5146 | 5206 | 60 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5147 | 5206 | 59 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5156 | 5195 | 39 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5157 | 5195 | 38 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5157 | 5185 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5158 | 5185 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5158 | 5182 | 24 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5159 | 5182 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5159 | 5180 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5180 | 5181 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5147 | 5204 | 57 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5200 | 5204 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5148 | 5201 | 53 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5149 | 5201 | 52 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5149 | 5187 | 38 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5150 | 5187 | 37 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5150 | 5186 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5151 | 5186 | 35 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5151 | 5183 | 32 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5183 | 5184 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5152 | 5199 | 47 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5152 | 5199 | 47 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5199 | 5200 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5153 | 5203 | 50 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5153 | 5203 | 50 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5154 | 5203 | 49 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5154 | 5202 | 48 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5155 | 5202 | 47 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5155 | 5181 | 26 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5160 | 5181 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5160 | 5161 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5161 | 5162 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5162 | 5163 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5163 | 5164 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5164 | 5165 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5165 | 5166 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5166 | 5167 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5167 | 5206 | 39 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 5205 | 5210 | 5 |
| pEVar9 | (register, 0x4048, 8) | ? | — | 216 | 226 | 10 |
| pRVar10 | (unique, 0x1000091e, 8) | ? | — | 6946 | 7189 | 243 |
| pRVar10 | (unique, 0x10000926, 8) | ? | — | 6949 | 7190 | 241 |
| pRVar10 | (unique, 0x1000092e, 8) | ? | — | 354 | 7191 | 6837 |
| pRVar10 | (unique, 0x10000936, 8) | ? | — | 6966 | 7192 | 226 |
| pRVar10 | (unique, 0x1000093e, 8) | ? | — | 6969 | 7193 | 224 |
| pRVar10 | (unique, 0x10000946, 8) | ? | — | 3174 | 7194 | 4020 |
| pRVar10 | (unique, 0x1000094e, 8) | ? | — | 6981 | 7195 | 214 |
| pRVar10 | (unique, 0x10000956, 8) | ? | — | 1078 | 7196 | 6118 |
| pRVar10 | (unique, 0x1000095e, 8) | ? | — | 6995 | 7197 | 202 |
| pRVar10 | (unique, 0x10000966, 8) | ? | — | 6998 | 7198 | 200 |
| pRVar10 | (unique, 0x1000096e, 8) | ? | — | 7001 | 7199 | 198 |
| pRVar10 | (unique, 0x10000976, 8) | ? | — | 3174 | 7200 | 4026 |
| pRVar10 | (unique, 0x1000097e, 8) | ? | — | 7015 | 7201 | 186 |
| pRVar10 | (unique, 0x10000986, 8) | ? | — | 7018 | 7202 | 184 |
| pRVar10 | (unique, 0x1000098e, 8) | ? | — | 621 | 7203 | 6582 |
| pRVar10 | (unique, 0x10000996, 8) | ? | — | 7032 | 7204 | 172 |
| pRVar10 | (unique, 0x1000099e, 8) | ? | — | 7035 | 7205 | 170 |
| pRVar10 | (unique, 0x100009a6, 8) | ? | — | 7038 | 7206 | 168 |
| pRVar10 | (unique, 0x100009ae, 8) | ? | — | 767 | 7207 | 6440 |
| pRVar10 | (unique, 0x100009b6, 8) | ? | — | 7055 | 7208 | 153 |
| pRVar10 | (unique, 0x100009be, 8) | ? | — | 949 | 7209 | 6260 |
| pRVar10 | (register, 0x40a0, 8) | ? | — | 1218 | 7012 | 5794 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 478 | 4782 | 4304 |
| iVar11 | (register, 0x40a8, 4) | ? | — | 236 | 4782 | 4546 |
| iVar11 | (register, 0x40a8, 4) | ? | — | 4781 | 4782 | 1 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 499 | 3201 | 2702 |
| uVar12 | (register, 0x40c8, 8) | ? | — | 499 | 6931 | 6432 |
| uVar12 | (register, 0x40c8, 8) | ? | — | 99 | 3201 | 3102 |
| uVar13 | (register, 0x40d0, 8) | ? | — | 120 | 6942 | 6822 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | GLuint * | 1 |
| count | typedef GLuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x354320 | INT_NOTEQUAL@0x354324 |
| cVar2 | (unique, 0x71800, 1) | 0x354398 | INT_NOTEQUAL@0x35439c |
| cVar2 | (unique, 0x71800, 1) | 0x35445c | INT_NOTEQUAL@0x354460 |
| cVar2 | (unique, 0x71800, 1) | 0x35425c | INT_NOTEQUAL@0x354260 |
| cVar2 | (unique, 0x71800, 1) | 0x35472c | INT_NOTEQUAL@0x354730 |
| cVar2 | (unique, 0x71800, 1) | 0x35459c | INT_NOTEQUAL@0x3545a0 |
| cVar2 | (unique, 0x71800, 1) | 0x354674 | INT_NOTEQUAL@0x354678 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3540c8 | MULTIEQUAL@0x35410c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x35410c | INDIRECT@0x354138, MULTIEQUAL@0x35450c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3541dc | INDIRECT@0x354304, MULTIEQUAL@0x354308, INDIRECT@0x35437c, MULTIEQUAL@0x354380, MULTIEQ... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x354244 | INDIRECT@0x354270, MULTIEQUAL@0x354274 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x354274 | INDIRECT@0x354280, MULTIEQUAL@0x354284 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x354284 | INDIRECT@0x35429c, MULTIEQUAL@0x3542a0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3542a0 | MULTIEQUAL@0x3544a0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x354308 | MULTIEQUAL@0x354464 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x354380 | INDIRECT@0x3543ac, MULTIEQUAL@0x3543b0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3543b0 | INDIRECT@0x3543bc, MULTIEQUAL@0x3543c0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3543c0 | INDIRECT@0x3543d8, MULTIEQUAL@0x3543dc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3543dc | MULTIEQUAL@0x3543e0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3543e0 | INDIRECT@0x354440, MULTIEQUAL@0x354444 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x354444 | MULTIEQUAL@0x354464 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x354464 | INDIRECT@0x354470, MULTIEQUAL@0x354474 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x354474 | INDIRECT@0x354480, MULTIEQUAL@0x354484 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x354484 | INDIRECT@0x35449c, MULTIEQUAL@0x3544a0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x3544a0 | INDIRECT@0x3544a4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x35450c | MULTIEQUAL@0x35410c |
| pEVar8 | (unique, 0x10000284, 8) | 0x35411c | INT_NOTEQUAL@0x35411c, PTRSUB@0x354120, PTRSUB@0x35412c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3540c8 | MULTIEQUAL@0x35410c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35410c | INDIRECT@0x354138, MULTIEQUAL@0x35450c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3541dc | INDIRECT@0x354304, MULTIEQUAL@0x354308, INDIRECT@0x35437c, MULTIEQUAL@0x354380, MULTIEQ... |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x354244 | INDIRECT@0x354270, MULTIEQUAL@0x354274 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x354274 | INDIRECT@0x354280, MULTIEQUAL@0x354284 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x354284 | INDIRECT@0x35429c, MULTIEQUAL@0x3542a0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3542a0 | MULTIEQUAL@0x3544a0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x354308 | MULTIEQUAL@0x354464 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x354380 | INDIRECT@0x3543ac, MULTIEQUAL@0x3543b0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3543b0 | INDIRECT@0x3543bc, MULTIEQUAL@0x3543c0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3543c0 | INDIRECT@0x3543d8, MULTIEQUAL@0x3543dc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3543dc | MULTIEQUAL@0x3543e0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3543e0 | INDIRECT@0x354440, MULTIEQUAL@0x354444 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x354444 | MULTIEQUAL@0x354464 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x354464 | INDIRECT@0x354470, MULTIEQUAL@0x354474 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x354474 | INDIRECT@0x354480, MULTIEQUAL@0x354484 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x354484 | INDIRECT@0x35449c, MULTIEQUAL@0x3544a0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3544a0 | INDIRECT@0x3544a4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x35450c | MULTIEQUAL@0x35410c |
| pRVar10 | (register, 0x40a0, 8) | 0x354464 | PTRSUB@0x354464, PTRSUB@0x35446c, PTRSUB@0x354474, CALL@0x354480, PTRSUB@0x354484, PTRS... |
| iVar11 | (register, 0x40a8, 4) | 0x3541dc | INT_EQUAL@0x3541dc, INT_EQUAL@0x3541e4, INT_EQUAL@0x3541ec, INT_ADD@0x354500 |
| uVar12 | (register, 0x40c8, 8) | 0x35410c | PTRADD@0x354110, INT_ADD@0x354510 |

### SSA Def-Use Graph

Nodes: 206 | Edges: 620

## Decompiler AST

Nodes: 2867 | Edges: 2866

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x354060 | — |
| block_1 | BlockNode | B1 | 0x35409c | — |
| block_2 | BlockNode | B2 | 0x3540c8 | — |
| block_3 | BlockNode | B3 | 0x3540dc | — |
| block_4 | BlockNode | B4 | 0x35410c | — |
| block_5 | BlockNode | B5 | 0x35411c | — |
| block_6 | BlockNode | B6 | 0x354120 | — |
| block_7 | BlockNode | B7 | 0x35412c | — |
| block_8 | BlockNode | B8 | 0x354134 | — |
| block_9 | BlockNode | B9 | 0x3541dc | — |
| block_10 | BlockNode | B10 | 0x3542a8 | — |
| block_11 | BlockNode | B11 | 0x354300 | — |
| block_12 | BlockNode | B12 | 0x354308 | — |
| block_13 | BlockNode | B13 | 0x354318 | — |
| block_14 | BlockNode | B14 | 0x354320 | — |
| block_15 | BlockNode | B15 | 0x354320 | — |
| block_16 | BlockNode | B16 | 0x3541e4 | — |
| block_17 | BlockNode | B17 | 0x35432c | — |
| block_18 | BlockNode | B18 | 0x354334 | — |
| block_19 | BlockNode | B19 | 0x354378 | — |
| block_20 | BlockNode | B20 | 0x354380 | — |
| block_21 | BlockNode | B21 | 0x354390 | — |
| block_22 | BlockNode | B22 | 0x354398 | — |
| block_23 | BlockNode | B23 | 0x354398 | — |
| block_24 | BlockNode | B24 | 0x3543a0 | — |
| block_25 | BlockNode | B25 | 0x3543a8 | — |
| block_26 | BlockNode | B26 | 0x3543b0 | — |
| block_27 | BlockNode | B27 | 0x3543b8 | — |
| block_28 | BlockNode | B28 | 0x3543c0 | — |
| block_29 | BlockNode | B29 | 0x3543d4 | — |
| block_30 | BlockNode | B30 | 0x3543dc | — |
| block_31 | BlockNode | B31 | 0x3543e0 | — |
| block_32 | BlockNode | B32 | 0x35443c | — |
| block_33 | BlockNode | B33 | 0x354444 | — |
| block_34 | BlockNode | B34 | 0x354454 | — |
| block_35 | BlockNode | B35 | 0x35445c | — |
| block_36 | BlockNode | B36 | 0x35445c | — |
| block_37 | BlockNode | B37 | 0x354464 | — |
| block_38 | BlockNode | B38 | 0x35446c | — |
| block_39 | BlockNode | B39 | 0x354474 | — |
| block_40 | BlockNode | B40 | 0x35447c | — |
| block_41 | BlockNode | B41 | 0x354484 | — |
| block_42 | BlockNode | B42 | 0x354498 | — |
| block_43 | BlockNode | B43 | 0x3541ec | — |
| block_44 | BlockNode | B44 | 0x3541f0 | — |
| block_45 | BlockNode | B45 | 0x3541f8 | — |
| block_46 | BlockNode | B46 | 0x35423c | — |
| block_47 | BlockNode | B47 | 0x354244 | — |
| block_48 | BlockNode | B48 | 0x354254 | — |
| block_49 | BlockNode | B49 | 0x35425c | — |
| block_50 | BlockNode | B50 | 0x35425c | — |
| block_51 | BlockNode | B51 | 0x354264 | — |
| block_52 | BlockNode | B52 | 0x35426c | — |
| block_53 | BlockNode | B53 | 0x354274 | — |
| block_54 | BlockNode | B54 | 0x35427c | — |
| block_55 | BlockNode | B55 | 0x354284 | — |
| block_56 | BlockNode | B56 | 0x354298 | — |
| block_57 | BlockNode | B57 | 0x3542a0 | — |
| block_58 | BlockNode | B58 | 0x3544a0 | — |
| block_59 | BlockNode | B59 | 0x35450c | — |
| block_60 | BlockNode | B60 | 0x354524 | — |
| block_61 | BlockNode | B61 | 0x3546bc | — |
| block_62 | BlockNode | B62 | 0x3546c0 | — |
| block_63 | BlockNode | B63 | 0x35470c | — |
| block_64 | BlockNode | B64 | 0x354714 | — |
| block_65 | BlockNode | B65 | 0x354724 | — |
| block_66 | BlockNode | B66 | 0x35472c | — |
| block_67 | BlockNode | B67 | 0x35472c | — |
| block_68 | BlockNode | B68 | 0x354734 | — |
| block_69 | BlockNode | B69 | 0x35473c | — |
| block_70 | BlockNode | B70 | 0x354744 | — |
| block_71 | BlockNode | B71 | 0x35474c | — |
| block_72 | BlockNode | B72 | 0x354754 | — |
| block_73 | BlockNode | B73 | 0x354768 | — |
| block_74 | BlockNode | B74 | 0x354770 | — |
| block_75 | BlockNode | B75 | 0x354528 | — |
| block_76 | BlockNode | B76 | 0x35452c | — |
| block_77 | BlockNode | B77 | 0x35457c | — |
| block_78 | BlockNode | B78 | 0x354584 | — |
| block_79 | BlockNode | B79 | 0x354594 | — |
| block_80 | BlockNode | B80 | 0x35459c | — |
| block_81 | BlockNode | B81 | 0x35459c | — |
| block_82 | BlockNode | B82 | 0x3545a4 | — |
| block_83 | BlockNode | B83 | 0x3545ac | — |
| block_84 | BlockNode | B84 | 0x3545b4 | — |
| block_85 | BlockNode | B85 | 0x3545bc | — |
| block_86 | BlockNode | B86 | 0x3545c4 | — |
| block_87 | BlockNode | B87 | 0x3545d8 | — |
| block_88 | BlockNode | B88 | 0x3545e0 | — |
| block_89 | BlockNode | B89 | 0x3545e8 | — |
| block_90 | BlockNode | B90 | 0x354654 | — |
| block_91 | BlockNode | B91 | 0x35465c | — |
| block_92 | BlockNode | B92 | 0x35466c | — |
| block_93 | BlockNode | B93 | 0x354674 | — |
| block_94 | BlockNode | B94 | 0x354674 | — |
| block_95 | BlockNode | B95 | 0x35467c | — |
| block_96 | BlockNode | B96 | 0x354684 | — |
| block_97 | BlockNode | B97 | 0x35468c | — |
| block_98 | BlockNode | B98 | 0x354694 | — |
| block_99 | BlockNode | B99 | 0x35469c | — |
| block_100 | BlockNode | B100 | 0x3546b0 | — |
| block_101 | BlockNode | B101 | 0x354774 | — |
| stmt_0 | StmtNode | assignment | 0x354098 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x991990, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x354098 | 1 |
| expr_3 | ExprNode | None (ram, 0x3540c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3540ac | 2 |
| expr_5 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000028d, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x3540ac | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x42, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3540ac | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x42, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3540ac | 5 |
| expr_11 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x42, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3540ac | 6 |
| expr_13 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x42, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3540ac | 7 |
| expr_15 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x42, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3540ac | 8 |
| expr_17 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x42, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3540ac | 9 |
| expr_19 | ExprNode | (unique, 0x1000028d, 8) (const, 0x0, 8), (const, 0x991180, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3540bc | 10 |
| expr_21 | ExprNode | (ram, 0x991990, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3540c0 | 11 |
| expr_23 | ExprNode | (ram, 0x991988, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x3540c4 | 12 |
| expr_25 | ExprNode | None (ram, 0x32be80, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3540c4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3540c4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x4e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3540c4 | 15 |
| expr_31 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x4e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3540c4 | 16 |
| expr_33 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x4e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3540c4 | 17 |
| expr_35 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3540c4 | 18 |
| expr_37 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3540c8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x3540c8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x3540c8 | 21 |
| expr_43 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3540c8 | 22 |
| expr_45 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (ram, 0x991988, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3540c8 | 23 |
| expr_47 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (ram, 0x991990, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3540c8 | 24 |
| expr_49 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3540c8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000091d, 1) (ram, 0x991178, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3540d8 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3540d8 | 27 |
| expr_55 | ExprNode | None (ram, 0x354524, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3540dc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3540f8 | 29 |
| expr_59 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35410c | 30 |
| expr_61 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35410c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x35410c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x35410c | 33 |
| expr_67 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x35410c | 34 |
| expr_69 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (ram, 0x991988, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35410c | 35 |
| expr_71 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (ram, 0x991990, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x35410c | 36 |
| expr_73 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_74 | StmtNode | load | 0x354110 | 37 |
| expr_75 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x354110 | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 8) (unique, 0x49a00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x354110 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x4... | — | — |
| stmt_80 | StmtNode | assignment | 0x354114 | 40 |
| expr_81 | ExprNode | (register, 0x40d0, 8) (register, 0x40a0, 8), (const, 0xff, 8) | — | — |
| stmt_82 | StmtNode | load | 0x354118 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x354118 | 42 |
| expr_85 | ExprNode | (unique, 0x10000295, 8) (const, 0x0, 8), (const, 0x991180, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x354118 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000295, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x35411c | 44 |
| expr_89 | ExprNode | (unique, 0x1000028c, 1) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x35411c | 45 |
| expr_91 | ExprNode | None (ram, 0x354134, 1), (unique, 0x1000028c, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x35411c | 46 |
| expr_93 | ExprNode | (unique, 0x10000284, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | load | 0x354120 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x354120 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000284, 8), (const, 0xc, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x354124 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x354128 | 50 |
| expr_101 | ExprNode | None (ram, 0x35450c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x35412c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35412c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000284, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | call | 0x354138 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x354138 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x93, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x354138 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x93, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x354138 | 56 |
| expr_113 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x93, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x354138 | 57 |
| expr_115 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x93, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x354138 | 58 |
| expr_117 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x93, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x354138 | 59 |
| expr_119 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x93, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x354140 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x354144 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_124 | StmtNode | store | 0x35414c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35414c | 63 |
| expr_127 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xa5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35414c | 64 |
| expr_129 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xa5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35414c | 65 |
| expr_131 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xa5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35414c | 66 |
| expr_133 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35414c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_136 | StmtNode | store | 0x354150 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x354150 | 69 |
| expr_139 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xa8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x354150 | 70 |
| expr_141 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xa8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x354150 | 71 |
| expr_143 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xa8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x354150 | 72 |
| expr_145 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x354150 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | call | 0x354154 | 74 |
| expr_149 | ExprNode | None (ram, 0x3251e0, 8), (unique, 0x49a00, 4), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_150 | StmtNode | assignment | 0x354154 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xaa, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x354154 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xaa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x354154 | 77 |
| expr_155 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xaa, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x354154 | 78 |
| expr_157 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xaa, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x354154 | 79 |
| expr_159 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xaa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x354154 | 80 |
| expr_161 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xaa, 4) | — | — |
| stmt_162 | StmtNode | call | 0x35415c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x35415c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xae, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35415c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xae, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35415c | 84 |
| expr_169 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xae, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x35415c | 85 |
| expr_171 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xae, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x35415c | 86 |
| expr_173 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xae, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x35415c | 87 |
| expr_175 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xae, 4) | — | — |
| stmt_176 | StmtNode | store | 0x354164 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x354164 | 89 |
| expr_179 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xb2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x354164 | 90 |
| expr_181 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xb2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x354164 | 91 |
| expr_183 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xb2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x354164 | 92 |
| expr_185 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x354164 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | call | 0x35416c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (ram, 0x31d100, 8), (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x35416c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x35416c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35416c | 97 |
| expr_195 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xb5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x35416c | 98 |
| expr_197 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xb5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35416c | 99 |
| expr_199 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xb5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x35416c | 100 |
| expr_201 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb5, 4) | — | — |
| stmt_202 | StmtNode | store | 0x354174 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x354174 | 102 |
| expr_205 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xb9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x354174 | 103 |
| expr_207 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xb9, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x354174 | 104 |
| expr_209 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xb9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x354174 | 105 |
| expr_211 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x354174 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_214 | StmtNode | call | 0x35417c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (stack, 0xffffffffffffff88, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x35417c | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xbc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35417c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xbc, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x35417c | 110 |
| expr_221 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xbc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x35417c | 111 |
| expr_223 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xbc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x35417c | 112 |
| expr_225 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xbc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x35417c | 113 |
| expr_227 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xbc, 4) | — | — |
| stmt_228 | StmtNode | call | 0x354190 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9a0, 8), (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x354190 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xc3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x354190 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xc3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x354190 | 117 |
| expr_235 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xc3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x354190 | 118 |
| expr_237 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xc3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x354190 | 119 |
| expr_239 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xc3, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x354190 | 120 |
| expr_241 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc3, 4) | — | — |
| stmt_242 | StmtNode | call | 0x3541a8 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x3541a8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xca, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3541a8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xca, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3541a8 | 124 |
| expr_249 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xca, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3541a8 | 125 |
| expr_251 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xca, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3541a8 | 126 |
| expr_253 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xca, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3541a8 | 127 |
| expr_255 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xca, 4) | — | — |
| stmt_256 | StmtNode | store | 0x3541ac | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ed, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3541ac | 129 |
| expr_259 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xcc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3541ac | 130 |
| expr_261 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xcc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3541ac | 131 |
| expr_263 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xcc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3541ac | 132 |
| expr_265 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xcc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3541ac | 133 |
| expr_267 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | store | 0x3541b4 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3541b4 | 135 |
| expr_271 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xd0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3541b4 | 136 |
| expr_273 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xd0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3541b4 | 137 |
| expr_275 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xd0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3541b4 | 138 |
| expr_277 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3541b4 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | call | 0x3541b8 | 140 |
| expr_281 | ExprNode | None (ram, 0x322e10, 8), (unique, 0x49a00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3541b8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xd2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3541b8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xd2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3541b8 | 143 |
| expr_287 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xd2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3541b8 | 144 |
| expr_289 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xd2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3541b8 | 145 |
| expr_291 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xd2, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3541b8 | 146 |
| expr_293 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd2, 4) | — | — |
| stmt_294 | StmtNode | load | 0x3541c0 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3541c0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000029d, 8) (const, 0x0, 8), (const, 0x991180, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3541c0 | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000029d, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_300 | StmtNode | store | 0x3541cc | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3541cc | 151 |
| expr_303 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xe0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3541cc | 152 |
| expr_305 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xe0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3541cc | 153 |
| expr_307 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xe0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3541cc | 154 |
| expr_309 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3541cc | 155 |
| expr_311 | ExprNode | (unique, 0x100002a5, 8) (const, 0x0, 8), (const, 0x991180, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3541cc | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002a5, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | store | 0x3541d0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3541d0 | 158 |
| expr_317 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xe2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3541d0 | 159 |
| expr_319 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xe2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3541d0 | 160 |
| expr_321 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xe2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3541d0 | 161 |
| expr_323 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3541d0 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | call | 0x3541d4 | 163 |
| expr_327 | ExprNode | None (ram, 0x353578, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3541d4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xe4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3541d4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3541d4 | 166 |
| expr_333 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0xe4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3541d4 | 167 |
| expr_335 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xe4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3541d4 | 168 |
| expr_337 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xe4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3541d4 | 169 |
| expr_339 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3541d8 | 170 |
| expr_341 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3541dc | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3541dc | 172 |
| expr_345 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3541dc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x3541dc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x3541dc | 175 |
| expr_351 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3541dc | 176 |
| expr_353 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (ram, 0x991988, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3541dc | 177 |
| expr_355 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (ram, 0x991990, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3541dc | 178 |
| expr_357 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3541dc | 179 |
| expr_359 | ExprNode | (unique, 0x1000091e, 8) (ram, 0x99a238, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x3541e0 | 180 |
| expr_361 | ExprNode | None (ram, 0x3542a8, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3541e4 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x3541e8 | 182 |
| expr_365 | ExprNode | None (ram, 0x35432c, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3541ec | 183 |
| expr_367 | ExprNode | (unique, 0x31300, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x3541ec | 184 |
| expr_369 | ExprNode | None (ram, 0x3544a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3541f4 | 185 |
| expr_371 | ExprNode | (unique, 0x31500, 1) (ram, 0x991178, 1), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x3541f4 | 186 |
| expr_373 | ExprNode | None (ram, 0x3544a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_374 | StmtNode | load | 0x354200 | 187 |
| expr_375 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x354200 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_378 | StmtNode | store | 0x354204 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x354204 | 190 |
| expr_381 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x10a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x354204 | 191 |
| expr_383 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x10a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x354204 | 192 |
| expr_385 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x10a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x354204 | 193 |
| expr_387 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x10a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x354204 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_390 | StmtNode | store | 0x354208 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006fd, 8), (const, 0x22, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x354208 | 196 |
| expr_393 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x10c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x354208 | 197 |
| expr_395 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x10c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x354208 | 198 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354098 | (unique, 0x31300, 1) = bool_negate((ram, 0x991990, 1)) | (unique, 0x31300, 1) | (ram, 0x991990, 1) | inferred |
| 1 | 0x354098 | if ((unique, 0x31300, 1)) goto (ram, 0x3540c8, 1) |  | (ram, 0x3540c8, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x3540ac | (ram, 0x31fff0, 8)((unique, 0x1000028d, 8), (const, 0x0, 4), (const, 0x800, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000028d, 8), (const, 0x0, 4), (cons... | inferred |
| 3 | 0x3540ac | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x42, 4) | inferred |
| 4 | 0x3540ac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x42, 4) | inferred |
| 5 | 0x3540ac | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x42, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x42, 4) | inferred |
| 6 | 0x3540ac | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x42, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x42, 4) | inferred |
| 7 | 0x3540ac | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x42, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x42, 4) | inferred |
| 8 | 0x3540ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x42, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x42, 4) | inferred |
| 9 | 0x3540ac | (unique, 0x1000028d, 8) = ptrsub((const, 0x0, 8), (const, 0x991180, 8)) | (unique, 0x1000028d, 8) | (const, 0x0, 8), (const, 0x991180, 8) | inferred |
| 10 | 0x3540bc | (ram, 0x991990, 1) = copy((const, 0x1, 1)) | (ram, 0x991990, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x3540c0 | (ram, 0x991988, 8) = copy((const, 0x0, 8)) | (ram, 0x991988, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x3540c4 | (ram, 0x32be80, 8)() |  | (ram, 0x32be80, 8) | inferred |
| 13 | 0x3540c4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4e, 4) | inferred |
| 14 | 0x3540c4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x4e, 4) | inferred |
| 15 | 0x3540c4 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x4e, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x4e, 4) | inferred |
| 16 | 0x3540c4 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x4e, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x4e, 4) | inferred |
| 17 | 0x3540c4 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x4e, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x4e, 4) | inferred |
| 18 | 0x3540c4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4e, 4) | inferred |
| 19 | 0x3540c8 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 20 | 0x3540c8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 21 | 0x3540c8 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 22 | 0x3540c8 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 23 | 0x3540c8 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 24 | 0x3540c8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 25 | 0x3540c8 | (unique, 0x1000091d, 1) = copy((ram, 0x991178, 1)) | (unique, 0x1000091d, 1) | (ram, 0x991178, 1) | inferred |
| 26 | 0x3540d8 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3540d8 | if ((unique, 0x31500, 1)) goto (ram, 0x354524, 1) |  | (ram, 0x354524, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x3540dc | (register, 0x4040, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 29 | 0x3540f8 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x35410c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x35410c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 32 | 0x35410c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 33 | 0x35410c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 34 | 0x35410c | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 35 | 0x35410c | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 36 | 0x35410c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 37 | 0x354110 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x354110 | (register, 0x40a0, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x40a0, 8) | (unique, 0x49a00, 4) | inferred |
| 39 | 0x354110 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 40 | 0x354114 | (register, 0x40d0, 8) = int_and((register, 0x40a0, 8), (const, 0xff, 8)) | (register, 0x40d0, 8) | (register, 0x40a0, 8), (const, 0xff, 8) | inferred |
| 41 | 0x354118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x354118 | (unique, 0x10000295, 8) = ptrsub((const, 0x0, 8), (const, 0x991180, 8)) | (unique, 0x10000295, 8) | (const, 0x0, 8), (const, 0x991180, 8) | inferred |
| 43 | 0x354118 | (unique, 0xe300, 8) = ptradd((unique, 0x10000295, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000295, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 44 | 0x35411c | (unique, 0x1000028c, 1) = int_notequal((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 1) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 45 | 0x35411c | if ((unique, 0x1000028c, 1)) goto (ram, 0x354134, 1) |  | (ram, 0x354134, 1), (unique, 0x1000028c, 1) | inferred |
| 46 | 0x35411c | (unique, 0x10000284, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000284, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 47 | 0x354120 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x354120 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000284, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8), (const, 0xc, 8) | inferred |
| 49 | 0x354124 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x49a00, 4) | inferred |
| 50 | 0x354128 | if ((register, 0x108, 1)) goto (ram, 0x35450c, 1) |  | (ram, 0x35450c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x35412c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x35412c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000284, 8), (const, 0x18, 8) | inferred |
| 53 | 0x354138 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 54 | 0x354138 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x93, 4) | inferred |
| 55 | 0x354138 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x93, 4) | inferred |
| 56 | 0x354138 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x93, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x93, 4) | inferred |
| 57 | 0x354138 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x93, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x93, 4) | inferred |
| 58 | 0x354138 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x93, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x93, 4) | inferred |
| 59 | 0x354138 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x93, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x93, 4) | inferred |
| 60 | 0x354140 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 61 | 0x354144 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 62 | 0x35414c | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 63 | 0x35414c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xa5, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xa5, 4) | inferred |
| 64 | 0x35414c | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xa5, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xa5, 4) | inferred |
| 65 | 0x35414c | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xa5, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xa5, 4) | inferred |
| 66 | 0x35414c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa5, 4) | inferred |
| 67 | 0x35414c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 68 | 0x354150 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 69 | 0x354150 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xa8, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xa8, 4) | inferred |
| 70 | 0x354150 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xa8, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xa8, 4) | inferred |
| 71 | 0x354150 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xa8, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xa8, 4) | inferred |
| 72 | 0x354150 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa8, 4) | inferred |
| 73 | 0x354150 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 74 | 0x354154 | (ram, 0x3251e0, 8)((unique, 0x49a00, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3251e0, 8), (unique, 0x49a00, 4), (unique, 0x23700, 8), (un... | inferred |
| 75 | 0x354154 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xaa, 4) | inferred |
| 76 | 0x354154 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xaa, 4) | inferred |
| 77 | 0x354154 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xaa, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xaa, 4) | inferred |
| 78 | 0x354154 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xaa, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xaa, 4) | inferred |
| 79 | 0x354154 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xaa, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xaa, 4) | inferred |
| 80 | 0x354154 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xaa, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xaa, 4) | inferred |
| 81 | 0x35415c | (register, 0x4000, 4) = (ram, 0x31d100, 8)((stack, 0xffffffffffffff88, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 82 | 0x35415c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xae, 4) | inferred |
| 83 | 0x35415c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xae, 4) | inferred |
| 84 | 0x35415c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xae, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xae, 4) | inferred |
| 85 | 0x35415c | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xae, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xae, 4) | inferred |
| 86 | 0x35415c | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xae, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xae, 4) | inferred |
| 87 | 0x35415c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xae, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xae, 4) | inferred |
| 88 | 0x354164 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 89 | 0x354164 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xb2, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xb2, 4) | inferred |
| 90 | 0x354164 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xb2, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xb2, 4) | inferred |
| 91 | 0x354164 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xb2, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xb2, 4) | inferred |
| 92 | 0x354164 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb2, 4) | inferred |
| 93 | 0x354164 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 94 | 0x35416c | (register, 0x4000, 4) = (ram, 0x31d100, 8)((stack, 0xffffffffffffff80, 8)) | (register, 0x4000, 4) | (ram, 0x31d100, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 95 | 0x35416c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb5, 4) | inferred |
| 96 | 0x35416c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb5, 4) | inferred |
| 97 | 0x35416c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xb5, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xb5, 4) | inferred |
| 98 | 0x35416c | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xb5, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xb5, 4) | inferred |
| 99 | 0x35416c | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xb5, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xb5, 4) | inferred |
| 100 | 0x35416c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb5, 4) | inferred |
| 101 | 0x354174 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 102 | 0x354174 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xb9, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xb9, 4) | inferred |
| 103 | 0x354174 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xb9, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xb9, 4) | inferred |
| 104 | 0x354174 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xb9, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xb9, 4) | inferred |
| 105 | 0x354174 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb9, 4) | inferred |
| 106 | 0x354174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 107 | 0x35417c | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((stack, 0xffffffffffffff88, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 108 | 0x35417c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xbc, 4) | inferred |
| 109 | 0x35417c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xbc, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xbc, 4) | inferred |
| 110 | 0x35417c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xbc, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xbc, 4) | inferred |
| 111 | 0x35417c | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xbc, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xbc, 4) | inferred |
| 112 | 0x35417c | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xbc, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xbc, 4) | inferred |
| 113 | 0x35417c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xbc, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xbc, 4) | inferred |
| 114 | 0x354190 | (register, 0x4000, 8) = (ram, 0x31a9a0, 8)((stack, 0xffffffffffffff80, 8)) | (register, 0x4000, 8) | (ram, 0x31a9a0, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 115 | 0x354190 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc3, 4) | inferred |
| 116 | 0x354190 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc3, 4) | inferred |
| 117 | 0x354190 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xc3, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xc3, 4) | inferred |
| 118 | 0x354190 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xc3, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xc3, 4) | inferred |
| 119 | 0x354190 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xc3, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xc3, 4) | inferred |
| 120 | 0x354190 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc3, 4) | inferred |
| 121 | 0x3541a8 | (register, 0x4000, 8) = (ram, 0x31e760, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 122 | 0x3541a8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xca, 4) | inferred |
| 123 | 0x3541a8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xca, 4) | inferred |
| 124 | 0x3541a8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xca, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xca, 4) | inferred |
| 125 | 0x3541a8 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xca, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xca, 4) | inferred |
| 126 | 0x3541a8 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xca, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xca, 4) | inferred |
| 127 | 0x3541a8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xca, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xca, 4) | inferred |
| 128 | 0x3541ac | *((unique, 0x100002ed, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ed, 8), (register, 0x4000, 8) | exact |
| 129 | 0x3541ac | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xcc, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xcc, 4) | inferred |
| 130 | 0x3541ac | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xcc, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xcc, 4) | inferred |
| 131 | 0x3541ac | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xcc, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xcc, 4) | inferred |
| 132 | 0x3541ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xcc, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xcc, 4) | inferred |
| 133 | 0x3541ac | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x3541b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 135 | 0x3541b4 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xd0, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xd0, 4) | inferred |
| 136 | 0x3541b4 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xd0, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xd0, 4) | inferred |
| 137 | 0x3541b4 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xd0, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xd0, 4) | inferred |
| 138 | 0x3541b4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd0, 4) | inferred |
| 139 | 0x3541b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 140 | 0x3541b8 | (ram, 0x322e10, 8)((unique, 0x49a00, 4)) |  | (ram, 0x322e10, 8), (unique, 0x49a00, 4) | inferred |
| 141 | 0x3541b8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xd2, 4) | inferred |
| 142 | 0x3541b8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xd2, 4) | inferred |
| 143 | 0x3541b8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xd2, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xd2, 4) | inferred |
| 144 | 0x3541b8 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xd2, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xd2, 4) | inferred |
| 145 | 0x3541b8 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xd2, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xd2, 4) | inferred |
| 146 | 0x3541b8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd2, 4) | inferred |
| 147 | 0x3541c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 148 | 0x3541c0 | (unique, 0x1000029d, 8) = ptrsub((const, 0x0, 8), (const, 0x991180, 8)) | (unique, 0x1000029d, 8) | (const, 0x0, 8), (const, 0x991180, 8) | inferred |
| 149 | 0x3541c0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000029d, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000029d, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 150 | 0x3541cc | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 151 | 0x3541cc | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xe0, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xe0, 4) | inferred |
| 152 | 0x3541cc | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xe0, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xe0, 4) | inferred |
| 153 | 0x3541cc | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xe0, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xe0, 4) | inferred |
| 154 | 0x3541cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe0, 4) | inferred |
| 155 | 0x3541cc | (unique, 0x100002a5, 8) = ptrsub((const, 0x0, 8), (const, 0x991180, 8)) | (unique, 0x100002a5, 8) | (const, 0x0, 8), (const, 0x991180, 8) | inferred |
| 156 | 0x3541cc | (unique, 0xe300, 8) = ptradd((unique, 0x100002a5, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a5, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 157 | 0x3541d0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 158 | 0x3541d0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xe2, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xe2, 4) | inferred |
| 159 | 0x3541d0 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xe2, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xe2, 4) | inferred |
| 160 | 0x3541d0 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xe2, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xe2, 4) | inferred |
| 161 | 0x3541d0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe2, 4) | inferred |
| 162 | 0x3541d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 163 | 0x3541d4 | (ram, 0x353578, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x353578, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 164 | 0x3541d4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xe4, 4) | inferred |
| 165 | 0x3541d4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe4, 4) | inferred |
| 166 | 0x3541d4 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xe4, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xe4, 4) | inferred |
| 167 | 0x3541d4 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xe4, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xe4, 4) | inferred |
| 168 | 0x3541d4 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xe4, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xe4, 4) | inferred |
| 169 | 0x3541d4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe4, 4) | inferred |
| 170 | 0x3541d8 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 171 | 0x3541dc | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x2, 4) | inferred |
| 172 | 0x3541dc | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 173 | 0x3541dc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 174 | 0x3541dc | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 175 | 0x3541dc | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 176 | 0x3541dc | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 177 | 0x3541dc | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 178 | 0x3541dc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 179 | 0x3541dc | (unique, 0x1000091e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000091e, 8) | (ram, 0x99a238, 8) | inferred |
| 180 | 0x3541e0 | if ((register, 0x108, 1)) goto (ram, 0x3542a8, 1) |  | (ram, 0x3542a8, 1), (register, 0x108, 1) | inferred |
| 181 | 0x3541e4 | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 182 | 0x3541e8 | if ((register, 0x108, 1)) goto (ram, 0x35432c, 1) |  | (ram, 0x35432c, 1), (register, 0x108, 1) | inferred |
| 183 | 0x3541ec | (unique, 0x31300, 1) = int_equal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 184 | 0x3541ec | if ((unique, 0x31300, 1)) goto (ram, 0x3544a0, 1) |  | (ram, 0x3544a0, 1), (unique, 0x31300, 1) | inferred |
| 185 | 0x3541f4 | (unique, 0x31500, 1) = int_notequal((ram, 0x991178, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x991178, 1), (const, 0x0, 1) | inferred |
| 186 | 0x3541f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3544a0, 1) |  | (ram, 0x3544a0, 1), (unique, 0x31500, 1) | inferred |
| 187 | 0x354200 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x354200 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 189 | 0x354204 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 190 | 0x354204 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x10a, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x10a, 4) | inferred |
| 191 | 0x354204 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x10a, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x10a, 4) | inferred |
| 192 | 0x354204 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x10a, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x10a, 4) | inferred |
| 193 | 0x354204 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x10a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x10a, 4) | inferred |
| 194 | 0x354204 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 195 | 0x354208 | *((unique, 0x100006fd, 8)) = (const, 0x22, 1) |  | (const, 0x1b1, 4), (unique, 0x100006fd, 8), (const, 0x22, 1) | exact |
| 196 | 0x354208 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x10c, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x10c, 4) | inferred |
| 197 | 0x354208 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x10c, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x10c, 4) | inferred |
| 198 | 0x354208 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x10c, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x10c, 4) | inferred |
| 199 | 0x354208 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x10c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x10c, 4) | inferred |
| 200 | 0x354208 | (unique, 0x100006fd, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100006fd, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 201 | 0x354208 | (unique, 0x10000705, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000705, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 202 | 0x354208 | (unique, 0x1000070d, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000070d, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 203 | 0x354208 | (unique, 0x10000715, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000715, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 204 | 0x354208 | *((unique, 0x10000705, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000705, 8), (const, 0x0, 1) | exact |
| 205 | 0x354208 | *((unique, 0x1000070d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000070d, 8), (const, 0x0, 1) | exact |
| 206 | 0x354208 | *((unique, 0x10000715, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000715, 8), (const, 0x0, 1) | exact |
| 207 | 0x35420c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x35420c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000091e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000091e, 8), (const, 0x420, 8) | inferred |
| 209 | 0x354210 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 210 | 0x354214 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 211 | 0x354214 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x117, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x117, 4) | inferred |
| 212 | 0x354214 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x117, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x117, 4) | inferred |
| 213 | 0x354214 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x117, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x117, 4) | inferred |
| 214 | 0x354214 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x117, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x117, 4) | inferred |
| 215 | 0x354214 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000091e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000091e, 8), (const, 0x420, 8) | inferred |
| 216 | 0x354214 | (unique, 0x10000926, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000926, 8) | (ram, 0x99a238, 8) | inferred |
| 217 | 0x35421c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x35421c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 219 | 0x354220 | *((unique, 0x1000071d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000071d, 8), (const, 0x0, 1) | exact |
| 220 | 0x354220 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x11e, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x11e, 4) | inferred |
| 221 | 0x354220 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x11e, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x11e, 4) | inferred |
| 222 | 0x354220 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x11e, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x11e, 4) | inferred |
| 223 | 0x354220 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11e, 4) | inferred |
| 224 | 0x354220 | (unique, 0x1000071d, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000071d, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 225 | 0x354220 | (unique, 0x10000725, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000725, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 226 | 0x354220 | (unique, 0x1000072d, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000072d, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 227 | 0x354220 | (unique, 0x10000735, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000735, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 228 | 0x354220 | *((unique, 0x10000725, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000725, 8), (const, 0x0, 1) | exact |
| 229 | 0x354220 | *((unique, 0x1000072d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000072d, 8), (const, 0x0, 1) | exact |
| 230 | 0x354220 | *((unique, 0x10000735, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000735, 8), (const, 0x0, 1) | exact |
| 231 | 0x354224 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x354224 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000926, 8), (const, 0x420, 8) | inferred |
| 233 | 0x354228 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 234 | 0x35422c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 235 | 0x35422c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x129, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x129, 4) | inferred |
| 236 | 0x35422c | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x129, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x129, 4) | inferred |
| 237 | 0x35422c | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x129, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x129, 4) | inferred |
| 238 | 0x35422c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x129, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x129, 4) | inferred |
| 239 | 0x35422c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000926, 8), (const, 0x420, 8) | inferred |
| 240 | 0x35422c | (unique, 0x1000092e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000092e, 8) | (ram, 0x99a238, 8) | inferred |
| 241 | 0x354234 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 242 | 0x354234 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 243 | 0x354238 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 244 | 0x354238 | if ((unique, 0x31500, 1)) goto (ram, 0x354244, 1) |  | (ram, 0x354244, 1), (unique, 0x31500, 1) | inferred |
| 245 | 0x35423c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x35423c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 247 | 0x354240 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 248 | 0x354240 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x134, 4) | inferred |
| 249 | 0x354240 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x134, 4) | inferred |
| 250 | 0x354240 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x134, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x134, 4) | inferred |
| 251 | 0x354240 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x134, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x134, 4) | inferred |
| 252 | 0x354240 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x134, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x134, 4) | inferred |
| 253 | 0x354240 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x134, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x134, 4) | inferred |
| 254 | 0x354244 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x354244 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 256 | 0x354244 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 257 | 0x354244 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 258 | 0x354244 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 259 | 0x354244 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 260 | 0x354244 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 261 | 0x354244 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000092e, 8), (const, 0x420, 8) | inferred |
| 262 | 0x354248 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x354248 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000092e, 8), (const, 0x418, 8) | inferred |
| 264 | 0x35424c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000092e, 8), (const, 0x418, 8) | inferred |
| 265 | 0x354250 | (register, 0x4048, 8) = (unique, 0x100009f9, 8) - (unique, 0x10000a01, 8) | (register, 0x4048, 8) | (unique, 0x100009f9, 8), (unique, 0x10000a01, 8) | exact |
| 266 | 0x354250 | (unique, 0x100009f9, 8) = cast((register, 0x4048, 8)) | (unique, 0x100009f9, 8) | (register, 0x4048, 8) | inferred |
| 267 | 0x354250 | (unique, 0x10000a01, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000a01, 8) | (register, 0x4050, 8) | inferred |
| 268 | 0x354254 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 269 | 0x354254 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 270 | 0x354254 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 271 | 0x354254 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 272 | 0x354254 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 273 | 0x354258 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 274 | 0x35425c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 275 | 0x35425c | (unique, 0x10000a09, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000a09, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 276 | 0x35425c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 277 | 0x35425c | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 278 | 0x35425c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 279 | 0x35425c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 280 | 0x35425c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x14d, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x14d, 4) | inferred |
| 281 | 0x35425c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 282 | 0x35425c | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x14d, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x14d, 4) | inferred |
| 283 | 0x35425c | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 284 | 0x35425c | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x14d, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x14d, 4) | inferred |
| 285 | 0x35425c | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 286 | 0x35425c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x14d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x14d, 4) | inferred |
| 287 | 0x35425c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 288 | 0x35425c | (unique, 0x71b00, 1) = cast((unique, 0x10000a09, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000a09, 1) | inferred |
| 289 | 0x354260 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 290 | 0x354260 | if ((unique, 0x31300, 1)) goto (ram, 0x354254, 1) |  | (ram, 0x354254, 1), (unique, 0x31300, 1) | inferred |
| 291 | 0x354264 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 292 | 0x354264 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000092e, 8), (const, 0x3e9, 8) | inferred |
| 293 | 0x354268 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 294 | 0x354268 | if ((unique, 0x31500, 1)) goto (ram, 0x354274, 1) |  | (ram, 0x354274, 1), (unique, 0x31500, 1) | inferred |
| 295 | 0x35426c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x35426c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000092e, 8), (const, 0x3f0, 8) | inferred |
| 297 | 0x354270 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 298 | 0x354270 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x15a, 4) | inferred |
| 299 | 0x354270 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x15a, 4) | inferred |
| 300 | 0x354270 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x15a, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x15a, 4) | inferred |
| 301 | 0x354270 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x15a, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x15a, 4) | inferred |
| 302 | 0x354270 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x15a, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x15a, 4) | inferred |
| 303 | 0x354270 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x15a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x15a, 4) | inferred |
| 304 | 0x354274 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 305 | 0x354274 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 306 | 0x354274 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 307 | 0x354274 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 308 | 0x354274 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 309 | 0x354274 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 310 | 0x354274 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 311 | 0x354274 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000092e, 8), (const, 0x3e8, 8) | inferred |
| 312 | 0x354278 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 313 | 0x354278 | if ((unique, 0x31300, 1)) goto (ram, 0x354284, 1) |  | (ram, 0x354284, 1), (unique, 0x31300, 1) | inferred |
| 314 | 0x354280 | (ram, 0x32a5a0, 8)((unique, 0x1000092e, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000092e, 8) | inferred |
| 315 | 0x354280 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x162, 4) | inferred |
| 316 | 0x354280 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x162, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x162, 4) | inferred |
| 317 | 0x354280 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x162, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x162, 4) | inferred |
| 318 | 0x354280 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x162, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x162, 4) | inferred |
| 319 | 0x354280 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x162, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x162, 4) | inferred |
| 320 | 0x354280 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x162, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x162, 4) | inferred |
| 321 | 0x354284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x354284 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 323 | 0x354284 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 324 | 0x354284 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 325 | 0x354284 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 326 | 0x354284 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 327 | 0x354284 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 328 | 0x354284 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000092e, 8), (const, 0x418, 8) | inferred |
| 329 | 0x354288 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 330 | 0x354288 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000092e, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000092e, 8), (const, 0x400, 8) | inferred |
| 331 | 0x35428c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 332 | 0x354294 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 333 | 0x354294 | if ((unique, 0x2000, 1)) goto (ram, 0x3542a0, 1) |  | (ram, 0x3542a0, 1), (unique, 0x2000, 1) | inferred |
| 334 | 0x35429c | (ram, 0x331790, 8)((unique, 0x1000092e, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000092e, 8) | inferred |
| 335 | 0x35429c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x17c, 4) | inferred |
| 336 | 0x35429c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x17c, 4) | inferred |
| 337 | 0x35429c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x17c, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x17c, 4) | inferred |
| 338 | 0x35429c | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x17c, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x17c, 4) | inferred |
| 339 | 0x35429c | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x17c, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x17c, 4) | inferred |
| 340 | 0x35429c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x17c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x17c, 4) | inferred |
| 341 | 0x3542a0 | (ram, 0x991178, 1) = copy((const, 0x0, 1)) | (ram, 0x991178, 1) | (const, 0x0, 1) | inferred |
| 342 | 0x3542a0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 343 | 0x3542a0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 344 | 0x3542a0 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 345 | 0x3542a0 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 346 | 0x3542a0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 347 | 0x3542a4 | branch((ram, 0x3544a0, 1)) |  | (ram, 0x3544a0, 1) | inferred |
| 348 | 0x3542ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x3542ac | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 350 | 0x3542b0 | *((unique, 0xc000, 8)) = (const, 0x23, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x23, 4) | exact |
| 351 | 0x3542b0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x4e2, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x4e2, 4) | inferred |
| 352 | 0x3542b0 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x4e2, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x4e2, 4) | inferred |
| 353 | 0x3542b0 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x4e2, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x4e2, 4) | inferred |
| 354 | 0x3542b0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4e2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4e2, 4) | inferred |
| 355 | 0x3542b0 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 356 | 0x3542b4 | *((unique, 0x1000073d, 8)) = (const, 0x23, 1) |  | (const, 0x1b1, 4), (unique, 0x1000073d, 8), (const, 0x23, 1) | exact |
| 357 | 0x3542b4 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x4e4, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x4e4, 4) | inferred |
| 358 | 0x3542b4 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x4e4, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x4e4, 4) | inferred |
| 359 | 0x3542b4 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x4e4, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x4e4, 4) | inferred |
| 360 | 0x3542b4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4e4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4e4, 4) | inferred |
| 361 | 0x3542b4 | (unique, 0x1000073d, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000073d, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 362 | 0x3542b4 | (unique, 0x10000745, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000745, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 363 | 0x3542b4 | (unique, 0x1000074d, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000074d, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 364 | 0x3542b4 | (unique, 0x10000755, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000755, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 365 | 0x3542b4 | *((unique, 0x10000745, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000745, 8), (const, 0x0, 1) | exact |
| 366 | 0x3542b4 | *((unique, 0x1000074d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000074d, 8), (const, 0x0, 1) | exact |
| 367 | 0x3542b4 | *((unique, 0x10000755, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000755, 8), (const, 0x0, 1) | exact |
| 368 | 0x3542b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x3542b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000091e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000091e, 8), (const, 0x420, 8) | inferred |
| 370 | 0x3542bc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 371 | 0x3542c0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 372 | 0x3542c0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x4ef, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x4ef, 4) | inferred |
| 373 | 0x3542c0 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x4ef, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x4ef, 4) | inferred |
| 374 | 0x3542c0 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x4ef, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x4ef, 4) | inferred |
| 375 | 0x3542c0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4ef, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4ef, 4) | inferred |
| 376 | 0x3542c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000091e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000091e, 8), (const, 0x420, 8) | inferred |
| 377 | 0x3542c0 | (unique, 0x10000936, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000936, 8) | (ram, 0x99a238, 8) | inferred |
| 378 | 0x3542c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x3542c8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 380 | 0x3542cc | *((unique, 0x1000075d, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000075d, 8), (const, 0x1, 1) | exact |
| 381 | 0x3542cc | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x4f5, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x4f5, 4) | inferred |
| 382 | 0x3542cc | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x4f5, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x4f5, 4) | inferred |
| 383 | 0x3542cc | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x4f5, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x4f5, 4) | inferred |
| 384 | 0x3542cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4f5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4f5, 4) | inferred |
| 385 | 0x3542cc | (unique, 0x1000075d, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000075d, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 386 | 0x3542cc | (unique, 0x10000765, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000765, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 387 | 0x3542cc | (unique, 0x1000076d, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000076d, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 388 | 0x3542cc | (unique, 0x10000775, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000775, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 389 | 0x3542cc | *((unique, 0x10000765, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000765, 8), (const, 0x0, 1) | exact |
| 390 | 0x3542cc | *((unique, 0x1000076d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000076d, 8), (const, 0x0, 1) | exact |
| 391 | 0x3542cc | *((unique, 0x10000775, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000775, 8), (const, 0x0, 1) | exact |
| 392 | 0x3542d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x3542d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000936, 8), (const, 0x420, 8) | inferred |
| 394 | 0x3542d4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 395 | 0x3542d8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 396 | 0x3542d8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x500, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x500, 4) | inferred |
| 397 | 0x3542d8 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x500, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x500, 4) | inferred |
| 398 | 0x3542d8 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x500, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x500, 4) | inferred |
| 399 | 0x3542d8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x500, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x500, 4) | inferred |
| 400 | 0x3542d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000936, 8), (const, 0x420, 8) | inferred |
| 401 | 0x3542d8 | (unique, 0x1000093e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000093e, 8) | (ram, 0x99a238, 8) | inferred |
| 402 | 0x3542e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 403 | 0x3542e0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 404 | 0x3542e4 | *((unique, 0x1000077d, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000077d, 8), (const, 0x1, 1) | exact |
| 405 | 0x3542e4 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x506, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x506, 4) | inferred |
| 406 | 0x3542e4 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x506, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x506, 4) | inferred |
| 407 | 0x3542e4 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x506, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x506, 4) | inferred |
| 408 | 0x3542e4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x506, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x506, 4) | inferred |
| 409 | 0x3542e4 | (unique, 0x1000077d, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000077d, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 410 | 0x3542e4 | (unique, 0x10000785, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000785, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 411 | 0x3542e4 | (unique, 0x1000078d, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000078d, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 412 | 0x3542e4 | (unique, 0x10000795, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000795, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 413 | 0x3542e4 | *((unique, 0x10000785, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000785, 8), (const, 0x0, 1) | exact |
| 414 | 0x3542e4 | *((unique, 0x1000078d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000078d, 8), (const, 0x0, 1) | exact |
| 415 | 0x3542e4 | *((unique, 0x10000795, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000795, 8), (const, 0x0, 1) | exact |
| 416 | 0x3542e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 417 | 0x3542e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000093e, 8), (const, 0x420, 8) | inferred |
| 418 | 0x3542ec | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 419 | 0x3542f0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 420 | 0x3542f0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x511, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x511, 4) | inferred |
| 421 | 0x3542f0 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x511, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x511, 4) | inferred |
| 422 | 0x3542f0 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x511, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x511, 4) | inferred |
| 423 | 0x3542f0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x511, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x511, 4) | inferred |
| 424 | 0x3542f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000093e, 8), (const, 0x420, 8) | inferred |
| 425 | 0x3542f0 | (unique, 0x10000946, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000946, 8) | (ram, 0x99a238, 8) | inferred |
| 426 | 0x3542f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 427 | 0x3542f8 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 428 | 0x3542fc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 429 | 0x3542fc | if ((unique, 0x31500, 1)) goto (ram, 0x354308, 1) |  | (ram, 0x354308, 1), (unique, 0x31500, 1) | inferred |
| 430 | 0x354300 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 431 | 0x354300 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 432 | 0x354304 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 433 | 0x354304 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x51c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x51c, 4) | inferred |
| 434 | 0x354304 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x51c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x51c, 4) | inferred |
| 435 | 0x354304 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x51c, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x51c, 4) | inferred |
| 436 | 0x354304 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x51c, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x51c, 4) | inferred |
| 437 | 0x354304 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x51c, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x51c, 4) | inferred |
| 438 | 0x354304 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x51c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x51c, 4) | inferred |
| 439 | 0x354308 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 440 | 0x354308 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 441 | 0x354308 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 442 | 0x354308 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 443 | 0x354308 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 444 | 0x354308 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 445 | 0x354308 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 446 | 0x354308 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000946, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000946, 8), (const, 0x420, 8) | inferred |
| 447 | 0x35430c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x35430c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000946, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000946, 8), (const, 0x418, 8) | inferred |
| 449 | 0x354310 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000946, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000946, 8), (const, 0x418, 8) | inferred |
| 450 | 0x354314 | (register, 0x4048, 8) = (unique, 0x100009c6, 8) - (unique, 0x100009ce, 8) | (register, 0x4048, 8) | (unique, 0x100009c6, 8), (unique, 0x100009ce, 8) | exact |
| 451 | 0x354314 | (unique, 0x100009c6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100009c6, 8) | (register, 0x4048, 8) | inferred |
| 452 | 0x354314 | (unique, 0x100009ce, 8) = cast((register, 0x4050, 8)) | (unique, 0x100009ce, 8) | (register, 0x4050, 8) | inferred |
| 453 | 0x354318 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 454 | 0x354318 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 455 | 0x354318 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 456 | 0x354318 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 457 | 0x354318 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 458 | 0x35431c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 459 | 0x354320 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 460 | 0x354320 | (unique, 0x100009d6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100009d6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 461 | 0x354320 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 462 | 0x354320 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 463 | 0x354320 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 464 | 0x354320 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 465 | 0x354320 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x535, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x535, 4) | inferred |
| 466 | 0x354320 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 467 | 0x354320 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x535, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x535, 4) | inferred |
| 468 | 0x354320 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 469 | 0x354320 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x535, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x535, 4) | inferred |
| 470 | 0x354320 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 471 | 0x354320 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x535, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x535, 4) | inferred |
| 472 | 0x354320 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 473 | 0x354320 | (unique, 0x71b00, 1) = cast((unique, 0x100009d6, 1)) | (unique, 0x71b00, 1) | (unique, 0x100009d6, 1) | inferred |
| 474 | 0x354324 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 475 | 0x354324 | if ((unique, 0x31300, 1)) goto (ram, 0x354318, 1) |  | (ram, 0x354318, 1), (unique, 0x31300, 1) | inferred |
| 476 | 0x354330 | (unique, 0x31300, 1) = int_equal((ram, 0x991178, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x991178, 1), (const, 0x0, 1) | inferred |
| 477 | 0x354330 | if ((unique, 0x31300, 1)) goto (ram, 0x3543e0, 1) |  | (ram, 0x3543e0, 1), (unique, 0x31300, 1) | inferred |
| 478 | 0x35433c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 479 | 0x35433c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 480 | 0x354340 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 481 | 0x354340 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x3df, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x3df, 4) | inferred |
| 482 | 0x354340 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x3df, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x3df, 4) | inferred |
| 483 | 0x354340 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x3df, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x3df, 4) | inferred |
| 484 | 0x354340 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3df, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3df, 4) | inferred |
| 485 | 0x354340 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 486 | 0x354344 | *((unique, 0x1000079d, 8)) = (const, 0x22, 1) |  | (const, 0x1b1, 4), (unique, 0x1000079d, 8), (const, 0x22, 1) | exact |
| 487 | 0x354344 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x3e1, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x3e1, 4) | inferred |
| 488 | 0x354344 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x3e1, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x3e1, 4) | inferred |
| 489 | 0x354344 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x3e1, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x3e1, 4) | inferred |
| 490 | 0x354344 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3e1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3e1, 4) | inferred |
| 491 | 0x354344 | (unique, 0x1000079d, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000079d, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 492 | 0x354344 | (unique, 0x100007a5, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100007a5, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 493 | 0x354344 | (unique, 0x100007ad, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100007ad, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 494 | 0x354344 | (unique, 0x100007b5, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100007b5, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 495 | 0x354344 | *((unique, 0x100007a5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100007a5, 8), (const, 0x0, 1) | exact |
| 496 | 0x354344 | *((unique, 0x100007ad, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100007ad, 8), (const, 0x0, 1) | exact |
| 497 | 0x354344 | *((unique, 0x100007b5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100007b5, 8), (const, 0x0, 1) | exact |
| 498 | 0x354348 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 499 | 0x354348 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000091e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000091e, 8), (const, 0x420, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 102 | **Edges:** 154

```mermaid
flowchart TD
    BB0["Block 0\n0x354060\n0x354098"]
    BB1["Block 1\n0x35409c\n0x3540c4"]
    BB2["Block 2\n0x3540c8\n0x3540d8"]
    BB3["Block 3\n0x3540dc\n0x354108"]
    BB4["Block 4\n0x35410c\n0x35411c"]
    BB5["Block 5\n0x35411c\n0x35411c"]
    BB6["Block 6\n0x354120\n0x354128"]
    BB7["Block 7\n0x35412c\n0x354130"]
    BB8["Block 8\n0x354134\n0x3541d8"]
    BB9["Block 9\n0x3541dc\n0x3541e0"]
    BB10["Block 10\n0x3542a8\n0x3542fc"]
    BB11["Block 11\n0x354300\n0x354304"]
    BB12["Block 12\n0x354308\n0x354314"]
    BB13["Block 13\n0x354318\n0x354320"]
    BB14["Block 14\n0x354320\n0x354320"]
    BB15["Block 15\n0x354320\n0x354324"]
    BB16["Block 16\n0x3541e4\n0x3541e8"]
    BB17["Block 17\n0x35432c\n0x354330"]
    BB18["Block 18\n0x354334\n0x354374"]
    BB19["Block 19\n0x354378\n0x35437c"]
    BB20["Block 20\n0x354380\n0x35438c"]
    BB21["Block 21\n0x354390\n0x354398"]
    BB22["Block 22\n0x354398\n0x354398"]
    BB23["Block 23\n0x354398\n0x35439c"]
    BB24["Block 24\n0x3543a0\n0x3543a4"]
    BB25["Block 25\n0x3543a8\n0x3543ac"]
    BB26["Block 26\n0x3543b0\n0x3543b4"]
    BB27["Block 27\n0x3543b8\n0x3543bc"]
    BB28["Block 28\n0x3543c0\n0x3543d0"]
    BB29["Block 29\n0x3543d4\n0x3543d8"]
    BB30["Block 30\n0x3543dc\n0x3543dc"]
    BB31["Block 31\n0x3543e0\n0x354438"]
    BB32["Block 32\n0x35443c\n0x354440"]
    BB33["Block 33\n0x354444\n0x354450"]
    BB34["Block 34\n0x354454\n0x35445c"]
    BB35["Block 35\n0x35445c\n0x35445c"]
    BB36["Block 36\n0x35445c\n0x354460"]
    BB37["Block 37\n0x354464\n0x354468"]
    BB38["Block 38\n0x35446c\n0x354470"]
    BB39["Block 39\n0x354474\n0x354478"]
    BB40["Block 40\n0x35447c\n0x354480"]
    BB41["Block 41\n0x354484\n0x354494"]
    BB42["Block 42\n0x354498\n0x35449c"]
    BB43["Block 43\n0x3541ec\n0x3541ec"]
    BB44["Block 44\n0x3541f0\n0x3541f4"]
    BB45["Block 45\n0x3541f8\n0x354238"]
    BB46["Block 46\n0x35423c\n0x354240"]
    BB47["Block 47\n0x354244\n0x354250"]
    BB48["Block 48\n0x354254\n0x35425c"]
    BB49["Block 49\n0x35425c\n0x35425c"]
    BB50["Block 50\n0x35425c\n0x354260"]
    BB51["Block 51\n0x354264\n0x354268"]
    BB52["Block 52\n0x35426c\n0x354270"]
    BB53["Block 53\n0x354274\n0x354278"]
    BB54["Block 54\n0x35427c\n0x354280"]
    BB55["Block 55\n0x354284\n0x354294"]
    BB56["Block 56\n0x354298\n0x35429c"]
    BB57["Block 57\n0x3542a0\n0x3542a4"]
    BB58["Block 58\n0x3544a0\n0x354508"]
    BB59["Block 59\n0x35450c\n0x354518"]
    BB60["Block 60\n0x354524\n0x354524"]
    BB61["Block 61\n0x3546bc\n0x3546bc"]
    BB62["Block 62\n0x3546c0\n0x354708"]
    BB63["Block 63\n0x35470c\n0x354710"]
    BB64["Block 64\n0x354714\n0x354720"]
    BB65["Block 65\n0x354724\n0x35472c"]
    BB66["Block 66\n0x35472c\n0x35472c"]
    BB67["Block 67\n0x35472c\n0x354730"]
    BB68["Block 68\n0x354734\n0x354738"]
    BB69["Block 69\n0x35473c\n0x354740"]
    BB70["Block 70\n0x354744\n0x354748"]
    BB71["Block 71\n0x35474c\n0x354750"]
    BB72["Block 72\n0x354754\n0x354764"]
    BB73["Block 73\n0x354768\n0x35476c"]
    BB74["Block 74\n0x354770\n0x354770"]
    BB75["Block 75\n0x354528\n0x354528"]
    BB76["Block 76\n0x35452c\n0x354578"]
    BB77["Block 77\n0x35457c\n0x354580"]
    BB78["Block 78\n0x354584\n0x354590"]
    BB79["Block 79\n0x354594\n0x35459c"]
    BB80["Block 80\n0x35459c\n0x35459c"]
    BB81["Block 81\n0x35459c\n0x3545a0"]
    BB82["Block 82\n0x3545a4\n0x3545a8"]
    BB83["Block 83\n0x3545ac\n0x3545b0"]
    BB84["Block 84\n0x3545b4\n0x3545b8"]
    BB85["Block 85\n0x3545bc\n0x3545c0"]
    BB86["Block 86\n0x3545c4\n0x3545d4"]
    BB87["Block 87\n0x3545d8\n0x3545dc"]
    BB88["Block 88\n0x3545e0\n0x3545e4"]
    BB89["Block 89\n0x3545e8\n0x354650"]
    BB90["Block 90\n0x354654\n0x354658"]
    BB91["Block 91\n0x35465c\n0x354668"]
    BB92["Block 92\n0x35466c\n0x354674"]
    BB93["Block 93\n0x354674\n0x354674"]
    BB94["Block 94\n0x354674\n0x354678"]
    BB95["Block 95\n0x35467c\n0x354680"]
    BB96["Block 96\n0x354684\n0x354688"]
    BB97["Block 97\n0x35468c\n0x354690"]
    BB98["Block 98\n0x354694\n0x354698"]
    BB99["Block 99\n0x35469c\n0x3546ac"]
    BB100["Block 100\n0x3546b0\n0x3546b8"]
    BB101["Block 101\n0x354774\n0x354794"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB60
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB59
    BB7 -->|"fallthrough"| BB5
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB43
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB21
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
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
    BB41 -->|"branch false"| BB58
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB58
    BB43 -->|"branch false"| BB58
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB58
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB48
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB9
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB4
    BB60 -->|"branch false"| BB75
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB101
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB65
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB101
    BB75 -->|"branch false"| BB89
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB79
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB92
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354060 | 0x354098 | 0 | 2 |
| 1 | 0x35409c | 0x3540c4 | 1 | 1 |
| 2 | 0x3540c8 | 0x3540d8 | 2 | 2 |
| 3 | 0x3540dc | 0x354108 | 1 | 1 |
| 4 | 0x35410c | 0x35411c | 2 | 1 |
| 5 | 0x35411c | 0x35411c | 2 | 2 |
| 6 | 0x354120 | 0x354128 | 1 | 2 |
| 7 | 0x35412c | 0x354130 | 1 | 1 |
| 8 | 0x354134 | 0x3541d8 | 1 | 1 |
| 9 | 0x3541dc | 0x3541e0 | 2 | 2 |
| 10 | 0x3542a8 | 0x3542fc | 1 | 2 |
| 11 | 0x354300 | 0x354304 | 1 | 1 |
| 12 | 0x354308 | 0x354314 | 2 | 1 |
| 13 | 0x354318 | 0x354320 | 2 | 2 |
| 14 | 0x354320 | 0x354320 | 1 | 1 |
| 15 | 0x354320 | 0x354324 | 2 | 2 |
| 16 | 0x3541e4 | 0x3541e8 | 1 | 2 |
| 17 | 0x35432c | 0x354330 | 1 | 2 |
| 18 | 0x354334 | 0x354374 | 1 | 2 |
| 19 | 0x354378 | 0x35437c | 1 | 1 |
| 20 | 0x354380 | 0x35438c | 2 | 1 |
| 21 | 0x354390 | 0x354398 | 2 | 2 |
| 22 | 0x354398 | 0x354398 | 1 | 1 |
| 23 | 0x354398 | 0x35439c | 2 | 2 |
| 24 | 0x3543a0 | 0x3543a4 | 1 | 2 |
| 25 | 0x3543a8 | 0x3543ac | 1 | 1 |
| 26 | 0x3543b0 | 0x3543b4 | 2 | 2 |
| 27 | 0x3543b8 | 0x3543bc | 1 | 1 |
| 28 | 0x3543c0 | 0x3543d0 | 2 | 2 |
| 29 | 0x3543d4 | 0x3543d8 | 1 | 1 |
| 30 | 0x3543dc | 0x3543dc | 2 | 1 |
| 31 | 0x3543e0 | 0x354438 | 2 | 2 |
| 32 | 0x35443c | 0x354440 | 1 | 1 |
| 33 | 0x354444 | 0x354450 | 2 | 1 |
| 34 | 0x354454 | 0x35445c | 2 | 2 |
| 35 | 0x35445c | 0x35445c | 1 | 1 |
| 36 | 0x35445c | 0x354460 | 2 | 2 |
| 37 | 0x354464 | 0x354468 | 2 | 2 |
| 38 | 0x35446c | 0x354470 | 1 | 1 |
| 39 | 0x354474 | 0x354478 | 2 | 2 |
| 40 | 0x35447c | 0x354480 | 1 | 1 |
| 41 | 0x354484 | 0x354494 | 2 | 2 |
| 42 | 0x354498 | 0x35449c | 1 | 1 |
| 43 | 0x3541ec | 0x3541ec | 1 | 2 |
| 44 | 0x3541f0 | 0x3541f4 | 1 | 2 |
| 45 | 0x3541f8 | 0x354238 | 1 | 2 |
| 46 | 0x35423c | 0x354240 | 1 | 1 |
| 47 | 0x354244 | 0x354250 | 2 | 1 |
| 48 | 0x354254 | 0x35425c | 2 | 2 |
| 49 | 0x35425c | 0x35425c | 1 | 1 |
| 50 | 0x35425c | 0x354260 | 2 | 2 |
| 51 | 0x354264 | 0x354268 | 1 | 2 |
| 52 | 0x35426c | 0x354270 | 1 | 1 |
| 53 | 0x354274 | 0x354278 | 2 | 2 |
| 54 | 0x35427c | 0x354280 | 1 | 1 |
| 55 | 0x354284 | 0x354294 | 2 | 2 |
| 56 | 0x354298 | 0x35429c | 1 | 1 |
| 57 | 0x3542a0 | 0x3542a4 | 2 | 1 |
| 58 | 0x3544a0 | 0x354508 | 5 | 2 |
| 59 | 0x35450c | 0x354518 | 2 | 2 |
| 60 | 0x354524 | 0x354524 | 2 | 2 |
| 61 | 0x3546bc | 0x3546bc | 1 | 2 |
| 62 | 0x3546c0 | 0x354708 | 1 | 2 |
| 63 | 0x35470c | 0x354710 | 1 | 1 |
| 64 | 0x354714 | 0x354720 | 2 | 1 |
| 65 | 0x354724 | 0x35472c | 2 | 2 |
| 66 | 0x35472c | 0x35472c | 1 | 1 |
| 67 | 0x35472c | 0x354730 | 2 | 2 |
| 68 | 0x354734 | 0x354738 | 1 | 2 |
| 69 | 0x35473c | 0x354740 | 1 | 1 |
| 70 | 0x354744 | 0x354748 | 2 | 2 |
| 71 | 0x35474c | 0x354750 | 1 | 1 |
| 72 | 0x354754 | 0x354764 | 2 | 2 |
| 73 | 0x354768 | 0x35476c | 1 | 1 |
| 74 | 0x354770 | 0x354770 | 2 | 1 |
| 75 | 0x354528 | 0x354528 | 1 | 2 |
| 76 | 0x35452c | 0x354578 | 1 | 2 |
| 77 | 0x35457c | 0x354580 | 1 | 1 |
| 78 | 0x354584 | 0x354590 | 2 | 1 |
| 79 | 0x354594 | 0x35459c | 2 | 2 |
| 80 | 0x35459c | 0x35459c | 1 | 1 |
| 81 | 0x35459c | 0x3545a0 | 2 | 2 |
| 82 | 0x3545a4 | 0x3545a8 | 1 | 2 |
| 83 | 0x3545ac | 0x3545b0 | 1 | 1 |
| 84 | 0x3545b4 | 0x3545b8 | 2 | 2 |
| 85 | 0x3545bc | 0x3545c0 | 1 | 1 |
| 86 | 0x3545c4 | 0x3545d4 | 2 | 2 |
| 87 | 0x3545d8 | 0x3545dc | 1 | 1 |
| 88 | 0x3545e0 | 0x3545e4 | 2 | 1 |
| 89 | 0x3545e8 | 0x354650 | 2 | 2 |
| 90 | 0x354654 | 0x354658 | 1 | 1 |
| 91 | 0x35465c | 0x354668 | 2 | 1 |
| 92 | 0x35466c | 0x354674 | 2 | 2 |
| 93 | 0x354674 | 0x354674 | 1 | 1 |
| 94 | 0x354674 | 0x354678 | 2 | 2 |
| 95 | 0x35467c | 0x354680 | 1 | 2 |
| 96 | 0x354684 | 0x354688 | 1 | 1 |
| 97 | 0x35468c | 0x354690 | 2 | 2 |
| 98 | 0x354694 | 0x354698 | 1 | 1 |
| 99 | 0x35469c | 0x3546ac | 2 | 2 |
| 100 | 0x3546b0 | 0x3546b8 | 1 | 1 |
| 101 | 0x354774 | 0x354794 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 89 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x354060\n0x35409b"]
    BB1["Block 1\n0x35409c\n0x3540c7"]
    BB2["Block 2\n0x3540c8\n0x3540db"]
    BB3["Block 3\n0x3540dc\n0x35410b"]
    BB4["Block 4\n0x35410c\n0x35411f"]
    BB5["Block 5\n0x354120\n0x35412b"]
    BB6["Block 6\n0x35412c\n0x354133"]
    BB7["Block 7\n0x354134\n0x3541db"]
    BB8["Block 8\n0x3541dc\n0x3541e3"]
    BB9["Block 9\n0x3541e4\n0x3541eb"]
    BB10["Block 10\n0x3541ec\n0x3541ef"]
    BB11["Block 11\n0x3541f0\n0x3541f7"]
    BB12["Block 12\n0x3541f8\n0x35423b"]
    BB13["Block 13\n0x35423c\n0x354243"]
    BB14["Block 14\n0x354244\n0x354253"]
    BB15["Block 15\n0x354254\n0x354263"]
    BB16["Block 16\n0x354264\n0x35426b"]
    BB17["Block 17\n0x35426c\n0x354273"]
    BB18["Block 18\n0x354274\n0x35427b"]
    BB19["Block 19\n0x35427c\n0x354283"]
    BB20["Block 20\n0x354284\n0x354297"]
    BB21["Block 21\n0x354298\n0x35429f"]
    BB22["Block 22\n0x3542a0\n0x3542a7"]
    BB23["Block 23\n0x3542a8\n0x3542ff"]
    BB24["Block 24\n0x354300\n0x354307"]
    BB25["Block 25\n0x354308\n0x354317"]
    BB26["Block 26\n0x354318\n0x354327"]
    BB27["Block 27\n0x354328\n0x35432b"]
    BB28["Block 28\n0x35432c\n0x354333"]
    BB29["Block 29\n0x354334\n0x354377"]
    BB30["Block 30\n0x354378\n0x35437f"]
    BB31["Block 31\n0x354380\n0x35438f"]
    BB32["Block 32\n0x354390\n0x35439f"]
    BB33["Block 33\n0x3543a0\n0x3543a7"]
    BB34["Block 34\n0x3543a8\n0x3543af"]
    BB35["Block 35\n0x3543b0\n0x3543b7"]
    BB36["Block 36\n0x3543b8\n0x3543bf"]
    BB37["Block 37\n0x3543c0\n0x3543d3"]
    BB38["Block 38\n0x3543d4\n0x3543db"]
    BB39["Block 39\n0x3543dc\n0x3543df"]
    BB40["Block 40\n0x3543e0\n0x35443b"]
    BB41["Block 41\n0x35443c\n0x354443"]
    BB42["Block 42\n0x354444\n0x354453"]
    BB43["Block 43\n0x354454\n0x354463"]
    BB44["Block 44\n0x354464\n0x35446b"]
    BB45["Block 45\n0x35446c\n0x354473"]
    BB46["Block 46\n0x354474\n0x35447b"]
    BB47["Block 47\n0x35447c\n0x354483"]
    BB48["Block 48\n0x354484\n0x354497"]
    BB49["Block 49\n0x354498\n0x35449f"]
    BB50["Block 50\n0x3544a0\n0x35450b"]
    BB51["Block 51\n0x35450c\n0x35451b"]
    BB52["Block 52\n0x35451c\n0x354523"]
    BB53["Block 53\n0x354524\n0x354527"]
    BB54["Block 54\n0x354528\n0x35452b"]
    BB55["Block 55\n0x35452c\n0x35457b"]
    BB56["Block 56\n0x35457c\n0x354583"]
    BB57["Block 57\n0x354584\n0x354593"]
    BB58["Block 58\n0x354594\n0x3545a3"]
    BB59["Block 59\n0x3545a4\n0x3545ab"]
    BB60["Block 60\n0x3545ac\n0x3545b3"]
    BB61["Block 61\n0x3545b4\n0x3545bb"]
    BB62["Block 62\n0x3545bc\n0x3545c3"]
    BB63["Block 63\n0x3545c4\n0x3545d7"]
    BB64["Block 64\n0x3545d8\n0x3545df"]
    BB65["Block 65\n0x3545e0\n0x3545e7"]
    BB66["Block 66\n0x3545e8\n0x354653"]
    BB67["Block 67\n0x354654\n0x35465b"]
    BB68["Block 68\n0x35465c\n0x35466b"]
    BB69["Block 69\n0x35466c\n0x35467b"]
    BB70["Block 70\n0x35467c\n0x354683"]
    BB71["Block 71\n0x354684\n0x35468b"]
    BB72["Block 72\n0x35468c\n0x354693"]
    BB73["Block 73\n0x354694\n0x35469b"]
    BB74["Block 74\n0x35469c\n0x3546af"]
    BB75["Block 75\n0x3546b0\n0x3546bb"]
    BB76["Block 76\n0x3546bc\n0x3546bf"]
    BB77["Block 77\n0x3546c0\n0x35470b"]
    BB78["Block 78\n0x35470c\n0x354713"]
    BB79["Block 79\n0x354714\n0x354723"]
    BB80["Block 80\n0x354724\n0x354733"]
    BB81["Block 81\n0x354734\n0x35473b"]
    BB82["Block 82\n0x35473c\n0x354743"]
    BB83["Block 83\n0x354744\n0x35474b"]
    BB84["Block 84\n0x35474c\n0x354753"]
    BB85["Block 85\n0x354754\n0x354767"]
    BB86["Block 86\n0x354768\n0x35476f"]
    BB87["Block 87\n0x354770\n0x354773"]
    BB88["Block 88\n0x354774\n0x354797"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB53
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB51
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB28
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB50
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB50
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB50
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB44
    BB28 -->|"CONDITIONAL JUMP"| BB40
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB8
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB4
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB76
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB66
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB88
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB88
    BB76 -->|"CONDITIONAL JUMP"| BB88
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354060 | 0x35409b | 15 |
| 1 | 0x35409c | 0x3540c7 | 11 |
| 2 | 0x3540c8 | 0x3540db | 5 |
| 3 | 0x3540dc | 0x35410b | 12 |
| 4 | 0x35410c | 0x35411f | 5 |
| 5 | 0x354120 | 0x35412b | 3 |
| 6 | 0x35412c | 0x354133 | 2 |
| 7 | 0x354134 | 0x3541db | 42 |
| 8 | 0x3541dc | 0x3541e3 | 2 |
| 9 | 0x3541e4 | 0x3541eb | 2 |
| 10 | 0x3541ec | 0x3541ef | 1 |
| 11 | 0x3541f0 | 0x3541f7 | 2 |
| 12 | 0x3541f8 | 0x35423b | 17 |
| 13 | 0x35423c | 0x354243 | 2 |
| 14 | 0x354244 | 0x354253 | 4 |
| 15 | 0x354254 | 0x354263 | 4 |
| 16 | 0x354264 | 0x35426b | 2 |
| 17 | 0x35426c | 0x354273 | 2 |
| 18 | 0x354274 | 0x35427b | 2 |
| 19 | 0x35427c | 0x354283 | 2 |
| 20 | 0x354284 | 0x354297 | 5 |
| 21 | 0x354298 | 0x35429f | 2 |
| 22 | 0x3542a0 | 0x3542a7 | 2 |
| 23 | 0x3542a8 | 0x3542ff | 22 |
| 24 | 0x354300 | 0x354307 | 2 |
| 25 | 0x354308 | 0x354317 | 4 |
| 26 | 0x354318 | 0x354327 | 4 |
| 27 | 0x354328 | 0x35432b | 1 |
| 28 | 0x35432c | 0x354333 | 2 |
| 29 | 0x354334 | 0x354377 | 17 |
| 30 | 0x354378 | 0x35437f | 2 |
| 31 | 0x354380 | 0x35438f | 4 |
| 32 | 0x354390 | 0x35439f | 4 |
| 33 | 0x3543a0 | 0x3543a7 | 2 |
| 34 | 0x3543a8 | 0x3543af | 2 |
| 35 | 0x3543b0 | 0x3543b7 | 2 |
| 36 | 0x3543b8 | 0x3543bf | 2 |
| 37 | 0x3543c0 | 0x3543d3 | 5 |
| 38 | 0x3543d4 | 0x3543db | 2 |
| 39 | 0x3543dc | 0x3543df | 1 |
| 40 | 0x3543e0 | 0x35443b | 23 |
| 41 | 0x35443c | 0x354443 | 2 |
| 42 | 0x354444 | 0x354453 | 4 |
| 43 | 0x354454 | 0x354463 | 4 |
| 44 | 0x354464 | 0x35446b | 2 |
| 45 | 0x35446c | 0x354473 | 2 |
| 46 | 0x354474 | 0x35447b | 2 |
| 47 | 0x35447c | 0x354483 | 2 |
| 48 | 0x354484 | 0x354497 | 5 |
| 49 | 0x354498 | 0x35449f | 2 |
| 50 | 0x3544a0 | 0x35450b | 27 |
| 51 | 0x35450c | 0x35451b | 4 |
| 52 | 0x35451c | 0x354523 | 2 |
| 53 | 0x354524 | 0x354527 | 1 |
| 54 | 0x354528 | 0x35452b | 1 |
| 55 | 0x35452c | 0x35457b | 20 |
| 56 | 0x35457c | 0x354583 | 2 |
| 57 | 0x354584 | 0x354593 | 4 |
| 58 | 0x354594 | 0x3545a3 | 4 |
| 59 | 0x3545a4 | 0x3545ab | 2 |
| 60 | 0x3545ac | 0x3545b3 | 2 |
| 61 | 0x3545b4 | 0x3545bb | 2 |
| 62 | 0x3545bc | 0x3545c3 | 2 |
| 63 | 0x3545c4 | 0x3545d7 | 5 |
| 64 | 0x3545d8 | 0x3545df | 2 |
| 65 | 0x3545e0 | 0x3545e7 | 2 |
| 66 | 0x3545e8 | 0x354653 | 27 |
| 67 | 0x354654 | 0x35465b | 2 |
| 68 | 0x35465c | 0x35466b | 4 |
| 69 | 0x35466c | 0x35467b | 4 |
| 70 | 0x35467c | 0x354683 | 2 |
| 71 | 0x354684 | 0x35468b | 2 |
| 72 | 0x35468c | 0x354693 | 2 |
| 73 | 0x354694 | 0x35469b | 2 |
| 74 | 0x35469c | 0x3546af | 5 |
| 75 | 0x3546b0 | 0x3546bb | 3 |
| 76 | 0x3546bc | 0x3546bf | 1 |
| 77 | 0x3546c0 | 0x35470b | 19 |
| 78 | 0x35470c | 0x354713 | 2 |
| 79 | 0x354714 | 0x354723 | 4 |
| 80 | 0x354724 | 0x354733 | 4 |
| 81 | 0x354734 | 0x35473b | 2 |
| 82 | 0x35473c | 0x354743 | 2 |
| 83 | 0x354744 | 0x35474b | 2 |
| 84 | 0x35474c | 0x354753 | 2 |
| 85 | 0x354754 | 0x354767 | 5 |
| 86 | 0x354768 | 0x35476f | 2 |
| 87 | 0x354770 | 0x354773 | 1 |
| 88 | 0x354774 | 0x354797 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 31 | 32 |
| 31 | 33 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 16 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 72 | 74 |
| 60 | 75 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 84 | 86 |
| 86 | 87 |
| 86 | 88 |
| 89 | 90 |
| 89 | 91 |
| 94 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 97 | 99 |
| 99 | 100 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | GLuint * |
| parameter | count | typedef GLuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32be80, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3251e0, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| call_arg | callee: (ram, 0x31e760, 8) |
| global_write | addr: (unique, 0x100002ed, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322e10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x353578, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006fd, 8) |
| global_write | addr: (unique, 0x10000705, 8) |
| global_write | addr: (unique, 0x1000070d, 8) |
| global_write | addr: (unique, 0x10000715, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000071d, 8) |
| global_write | addr: (unique, 0x10000725, 8) |
| global_write | addr: (unique, 0x1000072d, 8) |
| global_write | addr: (unique, 0x10000735, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    emu_ShaderListCompile["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller["emu_ShaderListCompile"]
    emu_ShaderListCompile_caller --> emu_ShaderListCompile
    memset_callee["memset"]
    emu_ShaderListCompile -->|"call"| memset_callee
    InitShaderCache_callee["InitShaderCache"]
    emu_ShaderListCompile -->|"call"| InitShaderCache_callee
    operator_new_callee["operator.new"]
    emu_ShaderListCompile -->|"call"| operator_new_callee
    BuildSource_callee["BuildSource"]
    emu_ShaderListCompile -->|"call"| BuildSource_callee
    HashString_callee["HashString"]
    emu_ShaderListCompile -->|"call"| HashString_callee
    HashString_callee["HashString"]
    emu_ShaderListCompile -->|"call"| HashString_callee
    strdup_callee["strdup"]
    emu_ShaderListCompile -->|"call"| strdup_callee
    strdup_callee["strdup"]
    emu_ShaderListCompile -->|"call"| strdup_callee
    RQCreateShader_callee["RQCreateShader"]
    emu_ShaderListCompile -->|"call"| RQCreateShader_callee
    RegisterShader_callee["RegisterShader"]
    emu_ShaderListCompile -->|"call"| RegisterShader_callee
    Select_callee["Select"]
    emu_ShaderListCompile -->|"call"| Select_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ShaderListCompile -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_ShaderListCompile -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_ShaderListCompile -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_ShaderListCompile -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ShaderListCompile -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ShaderListCompile -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_ShaderListCompile -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_ShaderListCompile -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_ShaderListCompile -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ShaderListCompile -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_ShaderListCompile -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_ShaderListCompile -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_ShaderListCompile -->|"call"| Flush_callee
    emu_glBegin_callee["emu_glBegin"]
    emu_ShaderListCompile -->|"call"| emu_glBegin_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    emu_ShaderListCompile -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    emu_ShaderListCompile -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    emu_ShaderListCompile -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    emu_ShaderListCompile -->|"call"| emu_glTexCoord2f_callee
    emu_glVertex3f_callee["emu_glVertex3f"]
    emu_ShaderListCompile -->|"call"| emu_glVertex3f_callee
    emu_glTexCoord2f_callee["emu_glTexCoord2f"]
    emu_ShaderListCompile -->|"call"| emu_glTexCoord2f_callee
    emu_glEndInternal_callee["emu_glEndInternal"]
    emu_ShaderListCompile -->|"call"| emu_glEndInternal_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ShaderListCompile -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_ShaderListCompile -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_ShaderListCompile -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_ShaderListCompile -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ShaderListCompile -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_ShaderListCompile -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_ShaderListCompile -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_ShaderListCompile -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_ShaderListCompile -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    None_callee[""]
    emu_ShaderListCompile -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_ShaderListCompile -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_ShaderListCompile -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_ShaderListCompile -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ShaderListCompile` | `—` | `0x32d5b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3540ac` | No | Yes | memset |
| `InitShaderCache` | `—` | `0x32be80` | `0x3540c4` | No | Yes | InitShaderCache |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x354138` | No | Yes | operator.new |
| `BuildSource` | `RQShader` | `0x3251e0` | `0x354154` | No | Yes | BuildSource |
| `HashString` | `—` | `0x31d100` | `0x35415c` | No | Yes | HashString |
| `HashString` | `—` | `0x31d100` | `0x35416c` | No | Yes | HashString |
| `strdup` | `—` | `0x31a9a0` | `0x35417c` | No | Yes | strdup |
| `strdup` | `—` | `0x31a9a0` | `0x354190` | No | Yes | strdup |
| `RQCreateShader` | `—` | `0x31e760` | `0x3541a8` | No | Yes | RQCreateShader |
| `RegisterShader` | `—` | `0x322e10` | `0x3541b8` | No | Yes | RegisterShader |
| `Select` | `EmuShader` | `0x353578` | `0x3541d4` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x354240` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x35425c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x35425c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x354270` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x354280` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x35429c` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x354304` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x354320` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x354320` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x35437c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x354398` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x354398` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3543ac` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3543bc` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3543d8` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x354440` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x35445c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x35445c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x354470` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x354480` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x35449c` | No | Yes | Flush |
| `emu_glBegin` | `—` | `0x31d560` | `0x3544a4` | No | Yes | emu_glBegin |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x3544b4` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x3544c0` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x3544d0` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x3544dc` | No | Yes | emu_glTexCoord2f |
| `emu_glVertex3f` | `—` | `0x3291f0` | `0x3544ec` | No | Yes | emu_glVertex3f |
| `emu_glTexCoord2f` | `—` | `0x32b2d0` | `0x3544f8` | No | Yes | emu_glTexCoord2f |
| `emu_glEndInternal` | `—` | `0x31e350` | `0x3544fc` | No | Yes | emu_glEndInternal |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x354580` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x35459c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x35459c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3545b0` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3545c0` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3545dc` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x354658` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x354674` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x354674` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x354688` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x354698` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3546b4` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x354710` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x35472c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x35472c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x354740` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x354750` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x35476c` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b88` | — | — | DATA | No | Yes |
| `0x32d5bc` | emu_ShaderListCompile | — | COMPUTED_CALL | Yes | Yes |
| `0x867978` | — | — | INDIRECTION | No | Yes |
| `0x88b1a0` | — | — | DATA | No | Yes |
