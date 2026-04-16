# Function: `_rwOpenGLSetInitialRenderState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x340f98` |
| **Signature** | `void _rwOpenGLSetInitialRenderState(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 432 |
| **Body Range** | `0x340f98` .. `0x341657` |

## Function Metadata

**Comment:**

barstate.cpp:1004
DWARF DIE: 1d5c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x340f98
 * Signature: void _rwOpenGLSetInitialRenderState(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: emu_glClearColor @ 0x31a540 | (global)
 * CALLEE: emu_glEnable @ 0x331560 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * CALLEE: emu_glLightModelfv @ 0x31cd20 | (global)
 * CALLEE: emu_glLightfv @ 0x323ac0 | (global)
 * CALLEE: emu_glMaterialfv @ 0x3224a0 | (global)
 * CALLEE: emu_glMatrixMode @ 0x32c000 | (global)
 * CALLEE: emu_glLoadIdentity @ 0x32c4c0 | (global)
 * TYPE: RwTextureAddressMode * | RwTextureAddressMode
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: RwTextureFilterMode * | RwTextureFilterMode
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: GLfloat[4] | GLfloat[4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x990128 | RenderState.texRaster | write | type:— | doc:—
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* barstate.cpp:1004
   DWARF DIE: 1d5c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rwOpenGLSetInitialRenderState(void)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RwTextureFilterMode *pRVar4;
  RwTextureAddressMode *pRVar5;
  RenderQueue *pRVar6;
  RwTextureAddressMode *pRVar7;
  char *pcVar8;
  GLfloat local_40 [4];
  
                    /* Unresolved local var: RwUInt8 idx@[???] */
  RenderState.srcBlend = rwBLENDSRCALPHA;
  RenderState.destBlend = rwBLENDINVSRCALPHA;
  RenderState.depthTestOn = 1;
  RenderState.depthWriteOn = 1;
  RenderState.alphaBlendingOn = 0;
  RenderState.texRaster = (*(dgGGlobals.memFuncs)->rwmalloc)(8);
  RenderState.texFilterMode = (*(dgGGlobals.memFuncs)->rwmalloc)(4);
  RenderState.texAddressModeU = (*(dgGGlobals.memFuncs)->rwmalloc)(4);
  pRVar7 = (*(dgGGlobals.memFuncs)->rwmalloc)(4);
  pRVar5 = RenderState.texAddressModeU;
  pRVar4 = RenderState.texFilterMode;
  RenderState.texAddressModeV = pRVar7;
  *RenderState.texRaster = (RwRaster *)0x0;
  *pRVar5 = rwTEXTUREADDRESSWRAP;
  *pRVar7 = rwTEXTUREADDRESSWRAP;
  *pRVar4 = rwFILTERLINEAR;
  RenderState.stencilZFail = rwSTENCILOPERATIONKEEP;
  RenderState.stencilZPass = rwSTENCILOPERATIONKEEP;
  RenderState.stencilWriteMask = 1;
  RenderState.stencilFail = rwSTENCILOPERATIONKEEP;
  RenderState.stencilReference = 0;
  RenderState.stencilMask = 1;
  RenderState.stencilOn = 0;
  RenderState.stencilFunction = rwSTENCILFUNCTIONALWAYS;
  RenderState.activeTexUnit = '\0';
  RenderState.lastTextureHadAlpha = 0;
  RenderState.shadeMode = rwSHADEMODEGOURAUD;
  RenderState.stencilClearVal = 0;
  RenderState.fogStart = -1.0;
  RenderState.fogEnd = -1.0;
  emu_glClearColor(0.0,0.0,0.0,1.0);
  emu_glEnable(0xb71);
  pRVar6 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar8 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqEnableDepthWrite;
  pcVar8[0] = '!';
  pcVar8[1] = '\0';
  pcVar8[2] = '\0';
  pcVar8[3] = '\0';
  pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
  pRVar6 = renderQueue;
                    /* Begin: lexical_block_1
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
  pRVar6 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar8 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqDepthFunc;
  pcVar8[0] = '$';
  pcVar8[1] = '\0';
  pcVar8[2] = '\0';
  pcVar8[3] = '\0';
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: uint send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
  pRVar6 = renderQueue;
  pcVar8 = renderQueue->mainWorkPointer;
  pcVar8[0] = '\x03';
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
  renderQueue->curQueueingCommand = rqBlendFunc;
  pcVar8[0] = '#';
  pcVar8[1] = '\0';
  pcVar8[2] = '\0';
  pcVar8[3] = '\0';
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: uint send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
  pRVar6 = renderQueue;
  pcVar8 = renderQueue->mainWorkPointer;
  pcVar8[0] = '\x04';
  pcVar8[1] = '\0';
  pcVar8[2] = '\0';
  pcVar8[3] = '\0';
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: uint send@[???]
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
  renderQueue->curQueueingCommand = rqEnableBlend;
  pcVar8[0] = '\"';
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
  emu_glDisable(0xbc0);
  local_40[2] = 0.0;
  local_40[3] = 1.0;
                    /* Begin: lexical_block_13
                       Unresolved local var: GLfloat[4] zerocol@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwInt32 i@[???] */
  local_40[0] = 0.0;
  local_40[1] = 0.0;
  emu_glLightModelfv(0xb53,local_40);
  emu_glLightfv(0x4000,0x1200,local_40);
  emu_glLightfv(0x4000,0x1201,local_40);
  emu_glLightfv(0x4000,0x1202,local_40);
  emu_glDisable(0x4000);
  emu_glLightfv(0x4001,0x1200,local_40);
  emu_glLightfv(0x4001,0x1201,local_40);
  emu_glLightfv(0x4001,0x1202,local_40);
  emu_glDisable(0x4001);
  emu_glLightfv(0x4002,0x1200,local_40);
  emu_glLightfv(0x4002,0x1201,local_40);
  emu_glLightfv(0x4002,0x1202,local_40);
  emu_glDisable(0x4002);
  emu_glLightfv(0x4003,0x1200,local_40);
  emu_glLightfv(0x4003,0x1201,local_40);
  emu_glLightfv(0x4003,0x1202,local_40);
  emu_glDisable(0x4003);
  emu_glLightfv(0x4004,0x1200,local_40);
  emu_glLightfv(0x4004,0x1201,local_40);
  emu_glLightfv(0x4004,0x1202,local_40);
  emu_glDisable(0x4004);
  emu_glLightfv(0x4005,0x1200,local_40);
  emu_glLightfv(0x4005,0x1201,local_40);
  emu_glLightfv(0x4005,0x1202,local_40);
  emu_glDisable(0x4005);
  emu_glLightfv(0x4006,0x1200,local_40);
  emu_glLightfv(0x4006,0x1201,local_40);
  emu_glLightfv(0x4006,0x1202,local_40);
  emu_glDisable(0x4006);
  emu_glLightfv(0x4007,0x1200,local_40);
  emu_glLightfv(0x4007,0x1201,local_40);
  emu_glLightfv(0x4007,0x1202,local_40);
  emu_glDisable(0x4007);
  emu_glMaterialfv(0x404,0x1200,local_40);
  emu_glMaterialfv(0x404,0x1201,local_40);
  emu_glMaterialfv(0x404,0x1202,local_40);
  emu_glDisable(0xb50);
  pRVar6 = renderQueue;
  RenderState.cullMode = rwCULLMODECULLBACK;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar8 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqSetCull;
  pcVar8[0] = '%';
  pcVar8[1] = '\0';
  pcVar8[2] = '\0';
  pcVar8[3] = '\0';
  pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
  pRVar6 = renderQueue;
                    /* Begin: lexical_block_15
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  pcVar8 = renderQueue->mainWorkPointer;
  pcVar8[0] = '\x02';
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
  emu_glMatrixMode(0x1701);
  emu_glLoadIdentity();
  emu_glMatrixMode(0x1703);
  emu_glLoadIdentity();
  emu_glMatrixMode(0x1700);
  emu_glLoadIdentity();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x340f98` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x340fc8` | **PIECE** | `(ram, 0x990154, 8)` | `(ram, 0x990158, 4), (ram, 0x990154, 4)` | Concatenate two values into a larger one |
| 29 | `0x340fc8` | **COPY** | `(ram, 0x990154, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 30 | `0x340fc8` | **COPY** | `(ram, 0x990158, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 31 | `0x340fc8` | **PIECE** | `(ram, 0x99014c, 8)` | `(ram, 0x990150, 4), (ram, 0x99014c, 4)` | Concatenate two values into a larger one |
| 32 | `0x340fc8` | **COPY** | `(ram, 0x99014c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 33 | `0x340fc8` | **COPY** | `(ram, 0x990150, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x340fcc` | **COPY** | `(ram, 0x99015c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x340fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8)` | Load value from memory address |
| 36 | `0x340fd0` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(ram, 0x990100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x340fd8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Indirect (virtual/computed) function call |
| 38 | `0x340fd8` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x340fd8` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x340fd8` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x340fd8` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x340fd8` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x340fd8` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x340fd8` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x340fd8` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x340fd8` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x340fd8` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x340fd8` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x340fd8` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x340fd8` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x340fd8` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x340fd8` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x340fd8` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x340fd8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x340fd8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x340fd8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x340fe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 58 | `0x340fe8` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(ram, 0x990100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x340fec` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x340fec` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x340fec` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x340fec` | **INDIRECT** | `(ram, 0x990128, 8)` | `(register, 0x4000, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x340fec` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x340fec` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x340fec` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x340fec` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x340fec` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x340fec` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x340fec` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x340fec` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x340fec` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x340fec` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x340fec` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x340fec` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x340fec` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x340fec` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x340fec` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x340fec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x340ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8)` | Load value from memory address |
| 80 | `0x340ffc` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(ram, 0x990100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x341000` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Indirect (virtual/computed) function call |
| 82 | `0x341000` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x341000` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x341000` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x341000` | **INDIRECT** | `(ram, 0x990130, 8)` | `(register, 0x4000, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x341000` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x341000` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x341000` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x341000` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x341000` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x341000` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x341000` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x341000` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x341000` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x341000` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x341000` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x341000` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x341000` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x341000` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x341000` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x341010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000423, 8)` | Load value from memory address |
| 102 | `0x341010` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(ram, 0x990100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x341014` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Indirect (virtual/computed) function call |
| 104 | `0x341014` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x341014` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x341014` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x341014` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x341014` | **INDIRECT** | `(ram, 0x990138, 8)` | `(register, 0x4000, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x341014` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x341014` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x341014` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x341014` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x341014` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x341014` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x341014` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x341014` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x341014` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x341014` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x341014` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x341014` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x341014` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x341014` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x341014` | **COPY** | `(unique, 0x1000084b, 8)` | `(ram, 0x990130, 8)` | Direct copy/assignment of a value |
| 124 | `0x341014` | **COPY** | `(unique, 0x10000853, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 125 | `0x341028` | **STORE** | `` | `(const, 0x1b1, 4), (ram, 0x990128, 8), (const, 0x0, 8)` | Store value to memory address |
| 126 | `0x341028` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x341028` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x341028` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x341028` | **INDIRECT** | `(ram, 0x990140, 8)` | `(unique, 0x100008db, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x341028` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x341028` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x341028` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x341028` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x341028` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x341028` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x341028` | **COPY** | `(unique, 0x100008db, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 137 | `0x34102c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000853, 8), (const, 0x1, 4)` | Store value to memory address |
| 138 | `0x34102c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x34102c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x34102c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x34102c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x34102c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x34102c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x34102c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x34102c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x34102c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x34102c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x34103c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 4)` | Store value to memory address |
| 149 | `0x34103c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x34103c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x34103c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x34103c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x34103c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x34103c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x34103c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x34103c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x34103c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x34103c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x341040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084b, 8), (const, 0x2, 4)` | Store value to memory address |
| 160 | `0x341040` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x341040` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x341040` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x341040` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x341040` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x341040` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x341040` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x341040` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x341040` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x341040` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x341044` | **PIECE** | `(ram, 0x990190, 8)` | `(ram, 0x990194, 4), (ram, 0x990190, 4)` | Concatenate two values into a larger one |
| 171 | `0x341044` | **COPY** | `(ram, 0x990190, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 172 | `0x341044` | **COPY** | `(ram, 0x990194, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 173 | `0x341044` | **PIECE** | `(ram, 0x990188, 8)` | `(ram, 0x99018c, 4), (ram, 0x990188, 4)` | Concatenate two values into a larger one |
| 174 | `0x341044` | **COPY** | `(ram, 0x990188, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 175 | `0x341044` | **COPY** | `(ram, 0x99018c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 176 | `0x341058` | **PIECE** | `(ram, 0x990180, 8)` | `(ram, 0x990184, 4), (ram, 0x990180, 4)` | Concatenate two values into a larger one |
| 177 | `0x341058` | **COPY** | `(ram, 0x990180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x341058` | **COPY** | `(ram, 0x990184, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 179 | `0x341058` | **PIECE** | `(ram, 0x990178, 8)` | `(ram, 0x99017c, 4), (ram, 0x990178, 4)` | Concatenate two values into a larger one |
| 180 | `0x341058` | **COPY** | `(ram, 0x990178, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x341058` | **COPY** | `(ram, 0x99017c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 182 | `0x341068` | **COPY** | `(ram, 0x990124, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 183 | `0x34106c` | **COPY** | `(ram, 0x990148, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 184 | `0x341070` | **COPY** | `(ram, 0x990120, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 185 | `0x341074` | **COPY** | `(ram, 0x990198, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 186 | `0x341078` | **PIECE** | `(ram, 0x990170, 8)` | `(ram, 0x990174, 4), (ram, 0x990170, 4)` | Concatenate two values into a larger one |
| 187 | `0x341078` | **COPY** | `(ram, 0x990170, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 188 | `0x341078` | **COPY** | `(ram, 0x990174, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 189 | `0x34107c` | **CALL** | `` | `(ram, 0x31a540, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4)...` | Direct function call |
| 190 | `0x34107c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x34107c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x34107c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x34107c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x34107c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x34107c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x34107c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x34107c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x34107c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x34107c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x34107c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x34107c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x34107c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x34107c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x34107c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x34107c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x34107c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x34107c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x34107c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x341084` | **CALL** | `` | `(ram, 0x331560, 8), (const, 0xb71, 4)` | Direct function call |
| 210 | `0x341084` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x341084` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x341084` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x341084` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x341084` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x341084` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x341084` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x341084` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x341084` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x341084` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x341084` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x341084` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x341084` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x341084` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x341084` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x341084` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x341084` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x341084` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x341084` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x341084` | **COPY** | `(unique, 0x1000085b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 230 | `0x341098` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x341098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x34109c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4)` | Store value to memory address |
| 233 | `0x34109c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x34109c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x34109c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x34109c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x34109c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x34109c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x34109c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x34109c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x34109c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x34109c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x34109c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x34109c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x34109c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x34109c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x34109c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x34109c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x34109c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x34109c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x34109c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x34109c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3410a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006eb, 8), (const, 0x21, 1)` | Store value to memory address |
| 254 | `0x3410a0` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3410a0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3410a0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3410a0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3410a0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3410a0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3410a0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3410a0` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3410a0` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3410a0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3410a0` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3410a0` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3410a0` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3410a0` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3410a0` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3410a0` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3410a0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3410a0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3410a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3410a0` | **PTRADD** | `(unique, 0x100006eb, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x3410a0` | **PTRADD** | `(unique, 0x100006f3, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x3410a0` | **PTRADD** | `(unique, 0x100006fb, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3410a0` | **PTRADD** | `(unique, 0x10000703, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x3410a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 278 | `0x3410a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 279 | `0x3410a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000703, 8), (const, 0x0, 1)` | Store value to memory address |
| 280 | `0x3410a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x3410a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3410a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x3410ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 284 | `0x3410ac` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3410ac` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3410ac` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3410ac` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3410ac` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3410ac` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3410ac` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3410ac` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3410ac` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3410ac` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3410ac` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3410ac` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3410ac` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3410ac` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3410ac` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3410ac` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3410ac` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3410ac` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3410ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3410ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000085b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3410ac` | **COPY** | `(unique, 0x10000863, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 305 | `0x3410b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x3410b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3410b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070b, 8), (const, 0x1, 1)` | Store value to memory address |
| 308 | `0x3410b8` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3410b8` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3410b8` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3410b8` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3410b8` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3410b8` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3410b8` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3410b8` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3410b8` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3410b8` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3410b8` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3410b8` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3410b8` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3410b8` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3410b8` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3410b8` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3410b8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3410b8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3410b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3410b8` | **PTRADD** | `(unique, 0x1000070b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x3410b8` | **PTRADD** | `(unique, 0x10000713, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3410b8` | **PTRADD** | `(unique, 0x1000071b, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x3410b8` | **PTRADD** | `(unique, 0x10000723, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x3410b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000713, 8), (const, 0x0, 1)` | Store value to memory address |
| 332 | `0x3410b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071b, 8), (const, 0x0, 1)` | Store value to memory address |
| 333 | `0x3410b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000723, 8), (const, 0x0, 1)` | Store value to memory address |
| 334 | `0x3410bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x3410bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000863, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x3410c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x3410c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 338 | `0x3410c4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3410c4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3410c4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3410c4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3410c4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3410c4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3410c4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3410c4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3410c4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3410c4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3410c4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3410c4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3410c4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3410c4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3410c4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3410c4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3410c4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3410c4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3410c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3410c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000863, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x3410c4` | **COPY** | `(unique, 0x1000086b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 359 | `0x3410cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 360 | `0x3410cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x3410d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 362 | `0x3410d0` | **CBRANCH** | `` | `(ram, 0x3410dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 363 | `0x3410d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 364 | `0x3410d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3410d8` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 366 | `0x3410d8` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3410d8` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3410d8` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3410d8` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3410d8` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3410d8` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3410d8` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3410d8` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3410d8` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3410d8` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3410d8` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3410d8` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3410d8` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3410d8` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3410d8` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3410d8` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3410d8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3410d8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3410d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3410dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x3410dc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x3410dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000086b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x3410e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 407 | `0x3410e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000086b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x3410e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000086b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x3410e8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100008e3, 8), (unique, 0x100008eb, 8)` | Integer subtraction |
| 410 | `0x3410e8` | **CAST** | `(unique, 0x100008e3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 411 | `0x3410e8` | **CAST** | `(unique, 0x100008eb, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 412 | `0x3410ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 413 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3410ec` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3410f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x3410f4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 434 | `0x3410f4` | **CALLOTHER** | `(unique, 0x100008f3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 435 | `0x3410f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 436 | `0x3410f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 437 | `0x3410f4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 438 | `0x3410f4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x3410f4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x3410f4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3410f4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3410f4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3410f4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x3410f4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3410f4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x3410f4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x3410f4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x3410f4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3410f4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x3410f4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x3410f4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x3410f4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x3410f4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x3410f4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3410f4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3410f4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x3410f4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3410f4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3410f4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100008f3, 1)` | Type cast without changing bit representation |
| 478 | `0x3410f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 479 | `0x3410f8` | **CBRANCH** | `` | `(ram, 0x3410ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 480 | `0x3410fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 481 | `0x3410fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000086b, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x341100` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 483 | `0x341100` | **CBRANCH** | `` | `(ram, 0x34110c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 484 | `0x341104` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 485 | `0x341104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000086b, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x341108` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 487 | `0x341108` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x341108` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x341108` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x341108` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x341108` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x341108` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x341108` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x341108` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x341108` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x341108` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x341108` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x341108` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x341108` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x341108` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x341108` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x341108` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x341108` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x341108` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x341108` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x34110c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 507 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x34110c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x34110c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000086b, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x341110` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 528 | `0x341110` | **CBRANCH** | `` | `(ram, 0x34111c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 529 | `0x341118` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000086b, 8)` | Direct function call |
| 530 | `0x341118` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x341118` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x341118` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x341118` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x341118` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x341118` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x341118` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x341118` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x341118` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x341118` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x341118` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x341118` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x341118` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x341118` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x341118` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x341118` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x341118` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x341118` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x341118` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x34111c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 550 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x34111c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x34111c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000086b, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x341120` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 571 | `0x341120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000086b, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x341124` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x34112c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 574 | `0x34112c` | **CBRANCH** | `` | `(ram, 0x341138, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 575 | `0x341134` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000086b, 8)` | Direct function call |
| 576 | `0x341134` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x341134` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x341134` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x341134` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x341134` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x341134` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x341134` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x341134` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x341134` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x341134` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x341134` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x341134` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x341134` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x341134` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x341134` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x341134` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x341134` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x341134` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x341134` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x341138` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x341138` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x341138` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x341138` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x341138` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x341138` | **COPY** | `(unique, 0x10000873, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 615 | `0x341140` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x341140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x341144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x24, 4)` | Store value to memory address |
| 618 | `0x341144` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x341144` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x341144` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x341144` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x341144` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x341144` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x341144` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x341144` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x341144` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x341144` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x341144` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x341144` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x341144` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x341144` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x341144` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x341144` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x341144` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x341144` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x341144` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x341144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x341148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072b, 8), (const, 0x24, 1)` | Store value to memory address |
| 639 | `0x341148` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x341148` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x341148` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x341148` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x341148` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x341148` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x341148` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x341148` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x341148` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x341148` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x341148` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x341148` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x341148` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x341148` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x341148` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x341148` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x341148` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x341148` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x341148` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x341148` | **PTRADD** | `(unique, 0x1000072b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x341148` | **PTRADD** | `(unique, 0x10000733, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x341148` | **PTRADD** | `(unique, 0x1000073b, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x341148` | **PTRADD** | `(unique, 0x10000743, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x341148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000733, 8), (const, 0x0, 1)` | Store value to memory address |
| 663 | `0x341148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073b, 8), (const, 0x0, 1)` | Store value to memory address |
| 664 | `0x341148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000743, 8), (const, 0x0, 1)` | Store value to memory address |
| 665 | `0x34114c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 666 | `0x34114c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000873, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x341154` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x341158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 669 | `0x341158` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x341158` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x341158` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x341158` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x341158` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x341158` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x341158` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x341158` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x341158` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x341158` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x341158` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x341158` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x341158` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x341158` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x341158` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x341158` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x341158` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x341158` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x341158` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x341158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000873, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x341158` | **COPY** | `(unique, 0x1000087b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 690 | `0x341160` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 691 | `0x341160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x341164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074b, 8), (const, 0x3, 1)` | Store value to memory address |
| 693 | `0x341164` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x341164` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x341164` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x341164` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x341164` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x341164` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x341164` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x341164` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x341164` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x341164` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x341164` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x341164` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x341164` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x341164` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x341164` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x341164` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x341164` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x341164` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x341164` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x341164` | **PTRADD** | `(unique, 0x1000074b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x341164` | **PTRADD** | `(unique, 0x10000753, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x341164` | **PTRADD** | `(unique, 0x1000075b, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x341164` | **PTRADD** | `(unique, 0x10000763, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x341164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000753, 8), (const, 0x0, 1)` | Store value to memory address |
| 717 | `0x341164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075b, 8), (const, 0x0, 1)` | Store value to memory address |
| 718 | `0x341164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000763, 8), (const, 0x0, 1)` | Store value to memory address |
| 719 | `0x341168` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 720 | `0x341168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000087b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x34116c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x341170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 723 | `0x341170` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x341170` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x341170` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x341170` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x341170` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x341170` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x341170` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x341170` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x341170` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x341170` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x341170` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x341170` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x341170` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x341170` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x341170` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x341170` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x341170` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x341170` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x341170` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x341170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000087b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x341170` | **COPY** | `(unique, 0x10000883, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 744 | `0x341178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 745 | `0x341178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x34117c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 747 | `0x34117c` | **CBRANCH** | `` | `(ram, 0x341188, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 748 | `0x341180` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 749 | `0x341180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x341184` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 751 | `0x341184` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x341184` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x341184` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x341184` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x341184` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x341184` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x341184` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x341184` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x341184` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x341184` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x341184` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x341184` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x341184` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x341184` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x341184` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x341184` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x341184` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x341184` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x341184` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x341188` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 771 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x341188` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x341188` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x341188` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x341188` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x341188` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x341188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000883, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x34118c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 792 | `0x34118c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000883, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x341190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000883, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x341194` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100008f4, 8), (unique, 0x100008fc, 8)` | Integer subtraction |
| 795 | `0x341194` | **CAST** | `(unique, 0x100008f4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 796 | `0x341194` | **CAST** | `(unique, 0x100008fc, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 797 | `0x341198` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 798 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x341198` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x341198` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x341198` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x341198` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x341198` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x34119c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x3411a0` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 819 | `0x3411a0` | **CALLOTHER** | `(unique, 0x10000904, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 820 | `0x3411a0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 821 | `0x3411a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 822 | `0x3411a0` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 823 | `0x3411a0` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x3411a0` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x3411a0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x3411a0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x3411a0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x3411a0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x3411a0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x3411a0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x3411a0` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x3411a0` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x3411a0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x3411a0` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x3411a0` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x3411a0` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x3411a0` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x3411a0` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x3411a0` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x3411a0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x3411a0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x3411a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x3411a0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x3411a0` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000904, 1)` | Type cast without changing bit representation |
| 863 | `0x3411a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 864 | `0x3411a4` | **CBRANCH** | `` | `(ram, 0x341198, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 865 | `0x3411a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 866 | `0x3411a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000883, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x3411ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 868 | `0x3411ac` | **CBRANCH** | `` | `(ram, 0x3411b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 869 | `0x3411b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 870 | `0x3411b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000883, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x3411b4` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 872 | `0x3411b4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x3411b4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x3411b4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x3411b4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x3411b4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x3411b4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x3411b4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x3411b4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x3411b4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x3411b4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x3411b4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x3411b4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x3411b4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x3411b4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x3411b4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x3411b4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x3411b4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x3411b4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x3411b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x3411b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 892 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x3411b8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x3411b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000883, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x3411bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 913 | `0x3411bc` | **CBRANCH** | `` | `(ram, 0x3411c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 914 | `0x3411c4` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000883, 8)` | Direct function call |
| 915 | `0x3411c4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x3411c4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x3411c4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x3411c4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x3411c4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x3411c4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x3411c4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x3411c4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x3411c4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x3411c4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x3411c4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x3411c4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x3411c4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x3411c4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x3411c4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x3411c4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x3411c4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x3411c4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x3411c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x3411c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 935 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x3411c8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x3411c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000883, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x3411cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 956 | `0x3411cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000883, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x3411d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x3411d8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 959 | `0x3411d8` | **CBRANCH** | `` | `(ram, 0x3411e4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 960 | `0x3411e0` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000883, 8)` | Direct function call |
| 961 | `0x3411e0` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x3411e0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x3411e0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x3411e0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x3411e0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x3411e0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x3411e0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x3411e0` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x3411e0` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x3411e0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x3411e0` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x3411e0` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x3411e0` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x3411e0` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x3411e0` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x3411e0` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x3411e0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x3411e0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x3411e0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x3411e4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x3411e4` | **COPY** | `(unique, 0x1000088b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1000 | `0x3411ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1001 | `0x3411ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x3411f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x23, 4)` | Store value to memory address |
| 1003 | `0x3411f0` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x3411f0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x3411f0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x3411f0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x3411f0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x3411f0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x3411f0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x3411f0` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x3411f0` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x3411f0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x3411f0` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x3411f0` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x3411f0` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x3411f0` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x3411f0` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x3411f0` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x3411f0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x3411f0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x3411f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x3411f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x3411f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076b, 8), (const, 0x23, 1)` | Store value to memory address |
| 1024 | `0x3411f4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x3411f4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x3411f4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x3411f4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x3411f4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x3411f4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x3411f4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x3411f4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x3411f4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x3411f4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x3411f4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x3411f4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x3411f4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x3411f4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x3411f4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x3411f4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x3411f4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x3411f4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x3411f4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x3411f4` | **PTRADD** | `(unique, 0x1000076b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x3411f4` | **PTRADD** | `(unique, 0x10000773, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1045 | `0x3411f4` | **PTRADD** | `(unique, 0x1000077b, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x3411f4` | **PTRADD** | `(unique, 0x10000783, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1047 | `0x3411f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000773, 8), (const, 0x0, 1)` | Store value to memory address |
| 1048 | `0x3411f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077b, 8), (const, 0x0, 1)` | Store value to memory address |
| 1049 | `0x3411f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000783, 8), (const, 0x0, 1)` | Store value to memory address |
| 1050 | `0x3411f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1051 | `0x3411f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000088b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x341200` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x341204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1054 | `0x341204` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x341204` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x341204` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x341204` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x341204` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x341204` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x341204` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x341204` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x341204` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x341204` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x341204` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x341204` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x341204` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x341204` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x341204` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x341204` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x341204` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x341204` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x341204` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x341204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000088b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x341204` | **COPY** | `(unique, 0x10000893, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1075 | `0x34120c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1076 | `0x34120c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x341210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078b, 8), (const, 0x4, 1)` | Store value to memory address |
| 1078 | `0x341210` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x341210` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x341210` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x341210` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x341210` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x341210` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x341210` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x341210` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x341210` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x341210` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x341210` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x341210` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x341210` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x341210` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x341210` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x341210` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x341210` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x341210` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x341210` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x341210` | **PTRADD** | `(unique, 0x1000078b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x341210` | **PTRADD** | `(unique, 0x10000793, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1099 | `0x341210` | **PTRADD** | `(unique, 0x1000079b, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x341210` | **PTRADD** | `(unique, 0x100007a3, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1101 | `0x341210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000793, 8), (const, 0x0, 1)` | Store value to memory address |
| 1102 | `0x341210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079b, 8), (const, 0x0, 1)` | Store value to memory address |
| 1103 | `0x341210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1104 | `0x341214` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1105 | `0x341214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000893, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x34121c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1107 | `0x341220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1108 | `0x341220` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x341220` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x341220` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x341220` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x341220` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x341220` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x341220` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x341220` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x341220` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x341220` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x341220` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x341220` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x341220` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x341220` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x341220` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x341220` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x341220` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x341220` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x341220` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x341220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000893, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x341220` | **COPY** | `(unique, 0x1000089b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1129 | `0x341228` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1130 | `0x341228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x34122c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ab, 8), (const, 0x5, 1)` | Store value to memory address |
| 1132 | `0x34122c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x34122c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x34122c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x34122c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x34122c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x34122c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x34122c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x34122c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x34122c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x34122c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x34122c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x34122c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x34122c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x34122c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x34122c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x34122c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x34122c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x34122c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x34122c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x34122c` | **PTRADD** | `(unique, 0x100007ab, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1152 | `0x34122c` | **PTRADD** | `(unique, 0x100007b3, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1153 | `0x34122c` | **PTRADD** | `(unique, 0x100007bb, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1154 | `0x34122c` | **PTRADD** | `(unique, 0x100007c3, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1155 | `0x34122c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1156 | `0x34122c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007bb, 8), (const, 0x0, 1)` | Store value to memory address |
| 1157 | `0x34122c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1158 | `0x341230` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1159 | `0x341230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000089b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x341234` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x341238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1162 | `0x341238` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x341238` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x341238` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x341238` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x341238` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x341238` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x341238` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x341238` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x341238` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x341238` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x341238` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x341238` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x341238` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x341238` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x341238` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x341238` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x341238` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x341238` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x341238` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x341238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000089b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x341238` | **COPY** | `(unique, 0x100008a3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1183 | `0x341240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1184 | `0x341240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x341244` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1186 | `0x341244` | **CBRANCH** | `` | `(ram, 0x341250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1187 | `0x341248` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1188 | `0x341248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x34124c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 1190 | `0x34124c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x34124c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x34124c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x34124c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x34124c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x34124c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x34124c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x34124c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x34124c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x34124c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x34124c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x34124c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x34124c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x34124c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x34124c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x34124c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x34124c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x34124c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x34124c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x341250` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1210 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x341250` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x341250` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x341250` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x341250` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x341250` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x341250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x341254` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1231 | `0x341254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a3, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x341258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008a3, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x34125c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000905, 8), (unique, 0x1000090d, 8)` | Integer subtraction |
| 1234 | `0x34125c` | **CAST** | `(unique, 0x10000905, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1235 | `0x34125c` | **CAST** | `(unique, 0x1000090d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1236 | `0x341260` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1237 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x341260` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x341260` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x341260` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x341260` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x341260` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x341264` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1257 | `0x341268` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1258 | `0x341268` | **CALLOTHER** | `(unique, 0x10000915, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1259 | `0x341268` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1260 | `0x341268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1261 | `0x341268` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1262 | `0x341268` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x341268` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x341268` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x341268` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x341268` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x341268` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x341268` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x341268` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x341268` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x341268` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x341268` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x341268` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x341268` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x341268` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x341268` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x341268` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x341268` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x341268` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x341268` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x341268` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x341268` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x341268` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x341268` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x341268` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x341268` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x341268` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000915, 1)` | Type cast without changing bit representation |
| 1302 | `0x34126c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1303 | `0x34126c` | **CBRANCH** | `` | `(ram, 0x341260, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1304 | `0x341270` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1305 | `0x341270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008a3, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x341274` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1307 | `0x341274` | **CBRANCH** | `` | `(ram, 0x341280, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1308 | `0x341278` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1309 | `0x341278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a3, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x34127c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 1311 | `0x34127c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x34127c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x34127c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x34127c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x34127c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x34127c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x34127c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x34127c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x34127c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x34127c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x34127c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x34127c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x34127c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x34127c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x34127c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x34127c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x34127c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x34127c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x34127c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x341280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1331 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x341280` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x341280` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x341280` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x341280` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x341280` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x341280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008a3, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x341284` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1352 | `0x341284` | **CBRANCH** | `` | `(ram, 0x341290, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x34128c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100008a3, 8)` | Direct function call |
| 1354 | `0x34128c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x34128c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x34128c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x34128c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x34128c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x34128c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x34128c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x34128c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x34128c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x34128c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x34128c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x34128c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x34128c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x34128c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x34128c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x34128c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x34128c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x34128c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x34128c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x341290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1374 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x341290` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x341290` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x341290` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x341290` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x341290` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x341290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a3, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x341294` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1395 | `0x341294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a3, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x341298` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1397 | `0x3412a0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1398 | `0x3412a0` | **CBRANCH** | `` | `(ram, 0x3412ac, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1399 | `0x3412a8` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100008a3, 8)` | Direct function call |
| 1400 | `0x3412a8` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x3412a8` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x3412a8` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x3412a8` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x3412a8` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x3412a8` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x3412a8` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x3412a8` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x3412a8` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x3412a8` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x3412a8` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x3412a8` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x3412a8` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x3412a8` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x3412a8` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x3412a8` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x3412a8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x3412a8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x3412a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x3412ac` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x3412ac` | **COPY** | `(unique, 0x100008ab, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1439 | `0x3412b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1440 | `0x3412b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x3412b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 1442 | `0x3412b8` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x3412b8` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x3412b8` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x3412b8` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x3412b8` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x3412b8` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x3412b8` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x3412b8` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x3412b8` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x3412b8` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x3412b8` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x3412b8` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x3412b8` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x3412b8` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x3412b8` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x3412b8` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x3412b8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x3412b8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x3412b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x3412b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x3412bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cb, 8), (const, 0x22, 1)` | Store value to memory address |
| 1463 | `0x3412bc` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x3412bc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x3412bc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x3412bc` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x3412bc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x3412bc` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x3412bc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x3412bc` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x3412bc` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x3412bc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x3412bc` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x3412bc` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x3412bc` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x3412bc` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x3412bc` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x3412bc` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x3412bc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x3412bc` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x3412bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x3412bc` | **PTRADD** | `(unique, 0x100007cb, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1483 | `0x3412bc` | **PTRADD** | `(unique, 0x100007d3, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1484 | `0x3412bc` | **PTRADD** | `(unique, 0x100007db, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1485 | `0x3412bc` | **PTRADD** | `(unique, 0x100007e3, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1486 | `0x3412bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1487 | `0x3412bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007db, 8), (const, 0x0, 1)` | Store value to memory address |
| 1488 | `0x3412bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1489 | `0x3412c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1490 | `0x3412c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ab, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x3412c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1492 | `0x3412c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1493 | `0x3412c8` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x3412c8` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x3412c8` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x3412c8` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x3412c8` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x3412c8` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x3412c8` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x3412c8` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x3412c8` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x3412c8` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x3412c8` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x3412c8` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x3412c8` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x3412c8` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x3412c8` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x3412c8` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x3412c8` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x3412c8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x3412c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x3412c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ab, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x3412c8` | **COPY** | `(unique, 0x100008b3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1514 | `0x3412d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1515 | `0x3412d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x3412d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007eb, 8), (const, 0x0, 1)` | Store value to memory address |
| 1517 | `0x3412d4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x3412d4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x3412d4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x3412d4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x3412d4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x3412d4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x3412d4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x3412d4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x3412d4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x3412d4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x3412d4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x3412d4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x3412d4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x3412d4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x3412d4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x3412d4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x3412d4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x3412d4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x3412d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x3412d4` | **PTRADD** | `(unique, 0x100007eb, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1537 | `0x3412d4` | **PTRADD** | `(unique, 0x100007f3, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1538 | `0x3412d4` | **PTRADD** | `(unique, 0x100007fb, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1539 | `0x3412d4` | **PTRADD** | `(unique, 0x10000803, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1540 | `0x3412d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 1541 | `0x3412d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 1542 | `0x3412d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000803, 8), (const, 0x0, 1)` | Store value to memory address |
| 1543 | `0x3412d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1544 | `0x3412d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x3412dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1546 | `0x3412e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1547 | `0x3412e0` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x3412e0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x3412e0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x3412e0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x3412e0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x3412e0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x3412e0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x3412e0` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x3412e0` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x3412e0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x3412e0` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x3412e0` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x3412e0` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x3412e0` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x3412e0` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x3412e0` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x3412e0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x3412e0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x3412e0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x3412e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x3412e0` | **COPY** | `(unique, 0x100008bb, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1568 | `0x3412e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1569 | `0x3412e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x3412ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1571 | `0x3412ec` | **CBRANCH** | `` | `(ram, 0x3412f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1572 | `0x3412f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1573 | `0x3412f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x3412f4` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 1575 | `0x3412f4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x3412f4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x3412f4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x3412f4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x3412f4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x3412f4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x3412f4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x3412f4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x3412f4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x3412f4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x3412f4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x3412f4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x3412f4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x3412f4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x3412f4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x3412f4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x3412f4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x3412f4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x3412f4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x3412f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1595 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x3412f8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x3412f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008bb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x3412fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1616 | `0x3412fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008bb, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x341300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008bb, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x341304` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000916, 8), (unique, 0x1000091e, 8)` | Integer subtraction |
| 1619 | `0x341304` | **CAST** | `(unique, 0x10000916, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1620 | `0x341304` | **CAST** | `(unique, 0x1000091e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1621 | `0x341308` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1622 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x341308` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x341308` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x341308` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x341308` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x341308` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x34130c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1642 | `0x341310` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1643 | `0x341310` | **CALLOTHER** | `(unique, 0x10000926, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1644 | `0x341310` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1645 | `0x341310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 1646 | `0x341310` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1647 | `0x341310` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x341310` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x341310` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x341310` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x341310` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x341310` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x341310` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x341310` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x341310` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x341310` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x341310` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x341310` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x341310` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x341310` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x341310` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x341310` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x341310` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x341310` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x341310` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x341310` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x341310` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x341310` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x341310` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x341310` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x341310` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x341310` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000926, 1)` | Type cast without changing bit representation |
| 1687 | `0x341314` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1688 | `0x341314` | **CBRANCH** | `` | `(ram, 0x341308, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1689 | `0x341318` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1690 | `0x341318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008bb, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x34131c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1692 | `0x34131c` | **CBRANCH** | `` | `(ram, 0x341328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1693 | `0x341320` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1694 | `0x341320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008bb, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x341324` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 1696 | `0x341324` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x341324` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x341324` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x341324` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x341324` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x341324` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x341324` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x341324` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x341324` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x341324` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x341324` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x341324` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x341324` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x341324` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x341324` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x341324` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x341324` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x341324` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x341324` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x341328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1716 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x341328` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x341328` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x341328` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x341328` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x341328` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x341328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008bb, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 1736 | `0x34132c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1737 | `0x34132c` | **CBRANCH** | `` | `(ram, 0x341338, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1738 | `0x341334` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100008bb, 8)` | Direct function call |
| 1739 | `0x341334` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x341334` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x341334` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x341334` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x341334` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x341334` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x341334` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x341334` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x341334` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x341334` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x341334` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x341334` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x341334` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x341334` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x341334` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x341334` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x341334` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x341334` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x341334` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x341338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1759 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x341338` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x341338` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x341338` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x341338` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x341338` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x341338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008bb, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x34133c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1780 | `0x34133c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008bb, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x341340` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1782 | `0x341348` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1783 | `0x341348` | **CBRANCH** | `` | `(ram, 0x341354, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1784 | `0x341350` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100008bb, 8)` | Direct function call |
| 1785 | `0x341350` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x341350` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x341350` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x341350` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x341350` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x341350` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x341350` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x341350` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x341350` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x341350` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x341350` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x341350` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x341350` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x341350` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x341350` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x341350` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x341350` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x341350` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x341350` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x341354` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x341354` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x341354` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x341354` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x341354` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x341358` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xbc0, 4)` | Direct function call |
| 1824 | `0x341358` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x341358` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x341358` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x341358` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x341358` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x341358` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x341358` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x341358` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x341358` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x341358` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x341358` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x341358` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x341358` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x341358` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x341358` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x341358` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x341358` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x341358` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x341358` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x341370` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)` | Concatenate two values into a larger one |
| 1844 | `0x341370` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1845 | `0x341370` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1846 | `0x341370` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 1847 | `0x341370` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1848 | `0x341370` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1849 | `0x341374` | **CALL** | `` | `(ram, 0x31cd20, 8), (const, 0xb53, 4), (register, 0x8, 8)` | Direct function call |
| 1850 | `0x341374` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x341374` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x341374` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x341374` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x341374` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x341374` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x341374` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x341374` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x341374` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x341374` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x341374` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x341374` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x341374` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x341374` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x341374` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x341374` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x341374` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x341374` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x341374` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x341374` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x341374` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x341384` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4000, 4), (const, 0x1200, 4), (register...` | Direct function call |
| 1872 | `0x341384` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x341384` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x341384` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x341384` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x341384` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x341384` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x341384` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x341384` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x341384` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x341384` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x341384` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x341384` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x341384` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x341384` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x341384` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x341384` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x341384` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x341384` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x341384` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x341384` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x341384` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x341394` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4000, 4), (const, 0x1201, 4), (register...` | Direct function call |
| 1894 | `0x341394` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x341394` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x341394` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x341394` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x341394` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x341394` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x341394` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x341394` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x341394` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x341394` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x341394` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x341394` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x341394` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x341394` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x341394` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x341394` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x341394` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x341394` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x341394` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x341394` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x341394` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x3413a4` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4000, 4), (const, 0x1202, 4), (register...` | Direct function call |
| 1916 | `0x3413a4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x3413a4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x3413a4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x3413a4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x3413a4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x3413a4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x3413a4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x3413a4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x3413a4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x3413a4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x3413a4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x3413a4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x3413a4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x3413a4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x3413a4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x3413a4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x3413a4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x3413a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x3413a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x3413a4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x3413a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x3413ac` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4000, 4)` | Direct function call |
| 1938 | `0x3413ac` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x3413ac` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x3413ac` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x3413ac` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x3413ac` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x3413ac` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x3413ac` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x3413ac` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x3413ac` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x3413ac` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x3413ac` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x3413ac` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x3413ac` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x3413ac` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x3413ac` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x3413ac` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x3413ac` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x3413ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x3413ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x3413ac` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x3413ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x3413bc` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4001, 4), (const, 0x1200, 4), (register...` | Direct function call |
| 1960 | `0x3413bc` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x3413bc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x3413bc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x3413bc` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x3413bc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x3413bc` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x3413bc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x3413bc` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x3413bc` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x3413bc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x3413bc` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x3413bc` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x3413bc` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x3413bc` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x3413bc` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x3413bc` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x3413bc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x3413bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x3413bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x3413bc` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x3413bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x3413cc` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4001, 4), (const, 0x1201, 4), (register...` | Direct function call |
| 1982 | `0x3413cc` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x3413cc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x3413cc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x3413cc` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x3413cc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x3413cc` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x3413cc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x3413cc` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x3413cc` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x3413cc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x3413cc` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x3413cc` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x3413cc` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x3413cc` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x3413cc` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x3413cc` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x3413cc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x3413cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x3413cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x3413cc` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x3413cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x3413dc` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4001, 4), (const, 0x1202, 4), (register...` | Direct function call |
| 2004 | `0x3413dc` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x3413dc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x3413dc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x3413dc` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x3413dc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x3413dc` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x3413dc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x3413dc` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x3413dc` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x3413dc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x3413dc` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x3413dc` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x3413dc` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x3413dc` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x3413dc` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x3413dc` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x3413dc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x3413dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x3413dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x3413dc` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x3413dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x3413e4` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4001, 4)` | Direct function call |
| 2026 | `0x3413e4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x3413e4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x3413e4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x3413e4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x3413e4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x3413e4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x3413e4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x3413e4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x3413e4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x3413e4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x3413e4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x3413e4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x3413e4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x3413e4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x3413e4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x3413e4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x3413e4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x3413e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x3413e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x3413e4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x3413e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x3413f4` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4002, 4), (const, 0x1200, 4), (register...` | Direct function call |
| 2048 | `0x3413f4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x3413f4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x3413f4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x3413f4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x3413f4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x3413f4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x3413f4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x3413f4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x3413f4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x3413f4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x3413f4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x3413f4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x3413f4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x3413f4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x3413f4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x3413f4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x3413f4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x3413f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x3413f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x3413f4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x3413f4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x341404` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4002, 4), (const, 0x1201, 4), (register...` | Direct function call |
| 2070 | `0x341404` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x341404` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x341404` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x341404` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x341404` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x341404` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x341404` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x341404` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x341404` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x341404` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x341404` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x341404` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x341404` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x341404` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x341404` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x341404` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x341404` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x341404` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x341404` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x341404` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x341404` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x341414` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4002, 4), (const, 0x1202, 4), (register...` | Direct function call |
| 2092 | `0x341414` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x341414` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x341414` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x341414` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x341414` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x341414` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x341414` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x341414` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x341414` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x341414` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x341414` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x341414` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x341414` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x341414` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x341414` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x341414` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x341414` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x341414` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x341414` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x341414` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x341414` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x34141c` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4002, 4)` | Direct function call |
| 2114 | `0x34141c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x34141c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x34141c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x34141c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x34141c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x34141c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x34141c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x34141c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x34141c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x34141c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x34141c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x34141c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x34141c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x34141c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x34141c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x34141c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x34141c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x34141c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x34141c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x34141c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x34141c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x34142c` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4003, 4), (const, 0x1200, 4), (register...` | Direct function call |
| 2136 | `0x34142c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x34142c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x34142c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x34142c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x34142c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x34142c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x34142c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x34142c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x34142c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x34142c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x34142c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x34142c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x34142c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x34142c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x34142c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x34142c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x34142c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x34142c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x34142c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x34142c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x34142c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x34143c` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4003, 4), (const, 0x1201, 4), (register...` | Direct function call |
| 2158 | `0x34143c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x34143c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x34143c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x34143c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x34143c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x34143c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x34143c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x34143c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x34143c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x34143c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x34143c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x34143c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x34143c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x34143c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x34143c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x34143c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x34143c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x34143c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x34143c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x34143c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x34143c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x34144c` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4003, 4), (const, 0x1202, 4), (register...` | Direct function call |
| 2180 | `0x34144c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x34144c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x34144c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x34144c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x34144c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x34144c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x34144c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x34144c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x34144c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x34144c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x34144c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x34144c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x34144c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x34144c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x34144c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x34144c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x34144c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x34144c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x34144c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x34144c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x34144c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x341454` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4003, 4)` | Direct function call |
| 2202 | `0x341454` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x341454` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x341454` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x341454` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x341454` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x341454` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x341454` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x341454` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x341454` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x341454` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x341454` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x341454` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x341454` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x341454` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x341454` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x341454` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x341454` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x341454` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x341454` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x341454` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x341454` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x341464` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4004, 4), (const, 0x1200, 4), (register...` | Direct function call |
| 2224 | `0x341464` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x341464` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x341464` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x341464` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x341464` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x341464` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x341464` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x341464` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x341464` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x341464` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x341464` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x341464` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x341464` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x341464` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x341464` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x341464` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x341464` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x341464` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x341464` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x341464` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x341464` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x341474` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4004, 4), (const, 0x1201, 4), (register...` | Direct function call |
| 2246 | `0x341474` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x341474` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x341474` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x341474` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x341474` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x341474` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x341474` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x341474` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x341474` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x341474` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x341474` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x341474` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x341474` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x341474` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x341474` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x341474` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x341474` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x341474` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x341474` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x341474` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x341474` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x341484` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4004, 4), (const, 0x1202, 4), (register...` | Direct function call |
| 2268 | `0x341484` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x341484` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x341484` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x341484` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x341484` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x341484` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x341484` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x341484` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x341484` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x341484` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x341484` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x341484` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x341484` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x341484` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x341484` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x341484` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x341484` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x341484` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x341484` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x341484` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x341484` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x34148c` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4004, 4)` | Direct function call |
| 2290 | `0x34148c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x34148c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x34148c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x34148c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x34148c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x34148c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x34148c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x34148c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x34148c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x34148c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x34148c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x34148c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x34148c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x34148c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x34148c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x34148c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x34148c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x34148c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x34148c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x34148c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x34148c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x34149c` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4005, 4), (const, 0x1200, 4), (register...` | Direct function call |
| 2312 | `0x34149c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x34149c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x34149c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x34149c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x34149c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x34149c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x34149c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x34149c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x34149c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x34149c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x34149c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x34149c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x34149c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x34149c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x34149c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x34149c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x34149c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x34149c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x34149c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x34149c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x34149c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x3414ac` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4005, 4), (const, 0x1201, 4), (register...` | Direct function call |
| 2334 | `0x3414ac` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x3414ac` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x3414ac` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x3414ac` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x3414ac` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x3414ac` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x3414ac` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x3414ac` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x3414ac` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x3414ac` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x3414ac` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x3414ac` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x3414ac` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x3414ac` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x3414ac` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x3414ac` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x3414ac` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x3414ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x3414ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x3414ac` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x3414ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x3414bc` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4005, 4), (const, 0x1202, 4), (register...` | Direct function call |
| 2356 | `0x3414bc` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x3414bc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x3414bc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x3414bc` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x3414bc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x3414bc` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x3414bc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x3414bc` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x3414bc` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x3414bc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x3414bc` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x3414bc` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x3414bc` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x3414bc` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x3414bc` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x3414bc` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x3414bc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x3414bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x3414bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x3414bc` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x3414bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x3414c4` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4005, 4)` | Direct function call |
| 2378 | `0x3414c4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x3414c4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x3414c4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x3414c4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x3414c4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x3414c4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x3414c4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x3414c4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x3414c4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x3414c4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x3414c4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x3414c4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x3414c4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x3414c4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x3414c4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x3414c4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x3414c4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x3414c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x3414c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x3414c4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x3414c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x3414d4` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4006, 4), (const, 0x1200, 4), (register...` | Direct function call |
| 2400 | `0x3414d4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x3414d4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x3414d4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x3414d4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x3414d4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x3414d4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x3414d4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x3414d4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x3414d4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x3414d4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x3414d4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x3414d4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x3414d4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x3414d4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x3414d4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x3414d4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x3414d4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x3414d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x3414d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x3414d4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x3414d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x3414e4` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4006, 4), (const, 0x1201, 4), (register...` | Direct function call |
| 2422 | `0x3414e4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x3414e4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x3414e4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x3414e4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x3414e4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x3414e4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x3414e4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x3414e4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x3414e4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x3414e4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x3414e4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x3414e4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x3414e4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x3414e4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x3414e4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x3414e4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x3414e4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x3414e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x3414e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x3414e4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x3414e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x3414f4` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4006, 4), (const, 0x1202, 4), (register...` | Direct function call |
| 2444 | `0x3414f4` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x3414f4` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x3414f4` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x3414f4` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x3414f4` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x3414f4` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x3414f4` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x3414f4` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x3414f4` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x3414f4` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x3414f4` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x3414f4` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x3414f4` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x3414f4` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x3414f4` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x3414f4` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x3414f4` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x3414f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x3414f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x3414f4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x3414f4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x3414fc` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4006, 4)` | Direct function call |
| 2466 | `0x3414fc` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x3414fc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x3414fc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x3414fc` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x3414fc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x3414fc` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x3414fc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x3414fc` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x3414fc` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x3414fc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x3414fc` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x3414fc` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x3414fc` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x3414fc` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x3414fc` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x3414fc` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x3414fc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x3414fc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x3414fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x3414fc` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x3414fc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x34150c` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4007, 4), (const, 0x1200, 4), (register...` | Direct function call |
| 2488 | `0x34150c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x34150c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x34150c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x34150c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x34150c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x34150c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x34150c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x34150c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x34150c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x34150c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x34150c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x34150c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x34150c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x34150c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x34150c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x34150c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x34150c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x34150c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x34150c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x34150c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x34150c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x34151c` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4007, 4), (const, 0x1201, 4), (register...` | Direct function call |
| 2510 | `0x34151c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x34151c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x34151c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x34151c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x34151c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x34151c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x34151c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x34151c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x34151c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x34151c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x34151c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x34151c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x34151c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x34151c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x34151c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x34151c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x34151c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x34151c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x34151c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x34151c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x34151c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x34152c` | **CALL** | `` | `(ram, 0x323ac0, 8), (const, 0x4007, 4), (const, 0x1202, 4), (register...` | Direct function call |
| 2532 | `0x34152c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x34152c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x34152c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x34152c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x34152c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x34152c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x34152c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x34152c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x34152c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x34152c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x34152c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x34152c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x34152c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x34152c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x34152c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x34152c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x34152c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x34152c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x34152c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x34152c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x34152c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x341534` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0x4007, 4)` | Direct function call |
| 2554 | `0x341534` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x341534` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x341534` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x341534` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x341534` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x341534` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x341534` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x341534` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x341534` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x341534` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x341534` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x341534` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x341534` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x341534` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x341534` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x341534` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x341534` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x341534` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x341534` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x341534` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x341534` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x341544` | **CALL** | `` | `(ram, 0x3224a0, 8), (const, 0x404, 4), (const, 0x1200, 4), (register,...` | Direct function call |
| 2576 | `0x341544` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x341544` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x341544` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x341544` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x341544` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x341544` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x341544` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x341544` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x341544` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x341544` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x341544` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x341544` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x341544` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x341544` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x341544` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x341544` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x341544` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x341544` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x341544` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x341544` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x341544` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x341554` | **CALL** | `` | `(ram, 0x3224a0, 8), (const, 0x404, 4), (const, 0x1201, 4), (register,...` | Direct function call |
| 2598 | `0x341554` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x341554` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x341554` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x341554` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x341554` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x341554` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x341554` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x341554` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x341554` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x341554` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x341554` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x341554` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x341554` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x341554` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x341554` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x341554` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x341554` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x341554` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x341554` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x341554` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x341554` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x341564` | **CALL** | `` | `(ram, 0x3224a0, 8), (const, 0x404, 4), (const, 0x1202, 4), (register,...` | Direct function call |
| 2620 | `0x341564` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x341564` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x341564` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x341564` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x341564` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x341564` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x341564` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x341564` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x341564` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x341564` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x341564` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x341564` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x341564` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x341564` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x341564` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x341564` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x341564` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x341564` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x341564` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x341564` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x341564` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x34156c` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xb50, 4)` | Direct function call |
| 2642 | `0x34156c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x34156c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x34156c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x34156c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x34156c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x34156c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x34156c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x34156c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x34156c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x34156c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x34156c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x34156c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x34156c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x34156c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x34156c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x34156c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x34156c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x34156c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x34156c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x34156c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x34156c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x34156c` | **COPY** | `(unique, 0x100008c3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2664 | `0x341578` | **COPY** | `(ram, 0x99019c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2665 | `0x341580` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2666 | `0x341580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2667 | `0x341584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x25, 4)` | Store value to memory address |
| 2668 | `0x341584` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x341584` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x341584` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x341584` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x341584` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x341584` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x341584` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x341584` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x341584` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x341584` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x341584` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x341584` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x341584` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x341584` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x341584` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x341584` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x341584` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x341584` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x341584` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x341584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 2688 | `0x341588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080b, 8), (const, 0x25, 1)` | Store value to memory address |
| 2689 | `0x341588` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x341588` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x341588` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x341588` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x341588` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x341588` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x341588` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x341588` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x341588` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x341588` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x341588` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x341588` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x341588` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x341588` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x341588` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x341588` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x341588` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x341588` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x341588` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x341588` | **PTRADD** | `(unique, 0x1000080b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2709 | `0x341588` | **PTRADD** | `(unique, 0x10000813, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2710 | `0x341588` | **PTRADD** | `(unique, 0x1000081b, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2711 | `0x341588` | **PTRADD** | `(unique, 0x10000823, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2712 | `0x341588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000813, 8), (const, 0x0, 1)` | Store value to memory address |
| 2713 | `0x341588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081b, 8), (const, 0x0, 1)` | Store value to memory address |
| 2714 | `0x341588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000823, 8), (const, 0x0, 1)` | Store value to memory address |
| 2715 | `0x34158c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2716 | `0x34158c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2717 | `0x341590` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2718 | `0x341594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 2719 | `0x341594` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x341594` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x341594` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x341594` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x341594` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x341594` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x341594` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x341594` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x341594` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x341594` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x341594` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x341594` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x341594` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x341594` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x341594` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x341594` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x341594` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x341594` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x341594` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x341594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2739 | `0x341594` | **COPY** | `(unique, 0x100008cb, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2740 | `0x34159c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2741 | `0x34159c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2742 | `0x3415a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082b, 8), (const, 0x2, 1)` | Store value to memory address |
| 2743 | `0x3415a0` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x3415a0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x3415a0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x3415a0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x3415a0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x3415a0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x3415a0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x3415a0` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x3415a0` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x3415a0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x3415a0` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x3415a0` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x3415a0` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x3415a0` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x3415a0` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x3415a0` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x3415a0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x3415a0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x3415a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x3415a0` | **PTRADD** | `(unique, 0x1000082b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2763 | `0x3415a0` | **PTRADD** | `(unique, 0x10000833, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2764 | `0x3415a0` | **PTRADD** | `(unique, 0x1000083b, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2765 | `0x3415a0` | **PTRADD** | `(unique, 0x10000843, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2766 | `0x3415a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000833, 8), (const, 0x0, 1)` | Store value to memory address |
| 2767 | `0x3415a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083b, 8), (const, 0x0, 1)` | Store value to memory address |
| 2768 | `0x3415a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000843, 8), (const, 0x0, 1)` | Store value to memory address |
| 2769 | `0x3415a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2770 | `0x3415a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008cb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2771 | `0x3415a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2772 | `0x3415ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 2773 | `0x3415ac` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x3415ac` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x3415ac` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x3415ac` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x3415ac` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x3415ac` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x3415ac` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x3415ac` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x3415ac` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x3415ac` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x3415ac` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x3415ac` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x3415ac` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x3415ac` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x3415ac` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x3415ac` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x3415ac` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x3415ac` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x3415ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x3415ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008cb, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2793 | `0x3415ac` | **COPY** | `(unique, 0x100008d3, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2794 | `0x3415b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2795 | `0x3415b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 2796 | `0x3415b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2797 | `0x3415b8` | **CBRANCH** | `` | `(ram, 0x3415c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2798 | `0x3415bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2799 | `0x3415bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 2800 | `0x3415c0` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 2801 | `0x3415c0` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x3415c0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x3415c0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x3415c0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x3415c0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x3415c0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x3415c0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x3415c0` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x3415c0` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x3415c0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x3415c0` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x3415c0` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x3415c0` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x3415c0` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x3415c0` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x3415c0` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x3415c0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x3415c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x3415c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x3415c0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x3415c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x3415c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2823 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x3415c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x3415c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x3415c4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x3415c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d3, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 2845 | `0x3415c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2846 | `0x3415c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d3, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x3415cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008d3, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 2848 | `0x3415d0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000927, 8), (unique, 0x1000092f, 8)` | Integer subtraction |
| 2849 | `0x3415d0` | **CAST** | `(unique, 0x10000927, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2850 | `0x3415d0` | **CAST** | `(unique, 0x1000092f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2851 | `0x3415d4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2852 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x3415d4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x3415d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2872 | `0x3415dc` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2873 | `0x3415dc` | **CALLOTHER** | `(unique, 0x10000937, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2874 | `0x3415dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 2875 | `0x3415dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 2876 | `0x3415dc` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2877 | `0x3415dc` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x3415dc` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x3415dc` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x3415dc` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x3415dc` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x3415dc` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x3415dc` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x3415dc` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x3415dc` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x3415dc` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x3415dc` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x3415dc` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x3415dc` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x3415dc` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x3415dc` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x3415dc` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x3415dc` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x3415dc` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x3415dc` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x3415dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x3415dc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2916 | `0x3415dc` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000937, 1)` | Type cast without changing bit representation |
| 2917 | `0x3415e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2918 | `0x3415e0` | **CBRANCH** | `` | `(ram, 0x3415d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2919 | `0x3415e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2920 | `0x3415e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008d3, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 2921 | `0x3415e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2922 | `0x3415e8` | **CBRANCH** | `` | `(ram, 0x3415f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2923 | `0x3415ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2924 | `0x3415ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d3, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 2925 | `0x3415f0` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 2926 | `0x3415f0` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x3415f0` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x3415f0` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x3415f0` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x3415f0` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x3415f0` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x3415f0` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x3415f0` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x3415f0` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x3415f0` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x3415f0` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x3415f0` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x3415f0` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x3415f0` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x3415f0` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x3415f0` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x3415f0` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x3415f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x3415f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x3415f0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x3415f0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x3415f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2948 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2960 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2964 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x3415f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2966 | `0x3415f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2968 | `0x3415f4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x3415f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008d3, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 2970 | `0x3415f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2971 | `0x3415f8` | **CBRANCH** | `` | `(ram, 0x341604, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2972 | `0x341600` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100008d3, 8)` | Direct function call |
| 2973 | `0x341600` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x341600` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x341600` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x341600` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x341600` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x341600` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x341600` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x341600` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x341600` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x341600` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x341600` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x341600` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x341600` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x341600` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x341600` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x341600` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x341600` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x341600` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x341600` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x341600` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x341600` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x341604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2995 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x341604` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x341604` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x341604` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3012 | `0x341604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x341604` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x341604` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x341604` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3016 | `0x341604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d3, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 3017 | `0x341608` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3018 | `0x341608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d3, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 3019 | `0x34160c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3020 | `0x341614` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 3021 | `0x341614` | **CBRANCH** | `` | `(ram, 0x341620, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 3022 | `0x34161c` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100008d3, 8)` | Direct function call |
| 3023 | `0x34161c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x34161c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x34161c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x34161c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x34161c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x34161c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x34161c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x34161c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x34161c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x34161c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x34161c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x34161c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x34161c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x34161c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x34161c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x34161c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x34161c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x34161c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x34161c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x34161c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x34161c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (ram, 0x990120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (ram, 0x990124, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (ram, 0x990128, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (ram, 0x990130, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (ram, 0x990138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (ram, 0x990140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (ram, 0x990148, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x341620` | **MULTIEQUAL** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (ram, 0x99014c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (ram, 0x990154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3053 | `0x341620` | **MULTIEQUAL** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (ram, 0x99015c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3054 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (ram, 0x990170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3055 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (ram, 0x990178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3056 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (ram, 0x990180, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3057 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (ram, 0x990188, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3058 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (ram, 0x990190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3059 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (ram, 0x990198, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x341620` | **MULTIEQUAL** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (ram, 0x99019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x341620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x341620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x341620` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x341620` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x341624` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1701, 4)` | Direct function call |
| 3066 | `0x341624` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x341624` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x341624` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x341624` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x341624` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x341624` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x341624` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x341624` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x341624` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x341624` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x341624` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x341624` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x341624` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x341624` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x341624` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x341624` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x341624` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x341624` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x341624` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x341624` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x341624` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x341628` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 3088 | `0x341628` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x341628` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x341628` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x341628` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x341628` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x341628` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x341628` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x341628` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x341628` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x341628` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x341628` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x341628` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x341628` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x341628` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x341628` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x341628` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x341628` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x341628` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x341628` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x341628` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x341628` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x341630` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1703, 4)` | Direct function call |
| 3110 | `0x341630` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x341630` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x341630` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x341630` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x341630` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x341630` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x341630` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x341630` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x341630` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x341630` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x341630` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x341630` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x341630` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x341630` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x341630` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x341630` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x341630` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x341630` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x341630` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x341630` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x341630` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x341634` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 3132 | `0x341634` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x341634` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x341634` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x341634` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x341634` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x341634` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x341634` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x341634` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x341634` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x341634` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x341634` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x341634` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x341634` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x341634` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x341634` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x341634` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x341634` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x341634` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x341634` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x341634` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x341634` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x34163c` | **CALL** | `` | `(ram, 0x32c000, 8), (const, 0x1700, 4)` | Direct function call |
| 3154 | `0x34163c` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x34163c` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x34163c` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x34163c` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x34163c` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x34163c` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x34163c` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x34163c` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x34163c` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x34163c` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x34163c` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x34163c` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x34163c` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x34163c` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x34163c` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x34163c` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x34163c` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x34163c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x34163c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x34163c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x34163c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x341640` | **CALL** | `` | `(ram, 0x32c4c0, 8)` | Direct function call |
| 3176 | `0x341640` | **INDIRECT** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x341640` | **INDIRECT** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x341640` | **INDIRECT** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x341640` | **INDIRECT** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x341640` | **INDIRECT** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x341640` | **INDIRECT** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x341640` | **INDIRECT** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x341640` | **INDIRECT** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x341640` | **INDIRECT** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x341640` | **INDIRECT** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x341640` | **INDIRECT** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x341640` | **INDIRECT** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x341640` | **INDIRECT** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x341640` | **INDIRECT** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x341640` | **INDIRECT** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x341640` | **INDIRECT** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x341640` | **INDIRECT** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x341640` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x341640` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x341640` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x341640` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x341654` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3198 | `0x341654` | **COPY** | `(ram, 0x990120, 4)` | `(ram, 0x990120, 4)` | Direct copy/assignment of a value |
| 3199 | `0x341654` | **COPY** | `(ram, 0x990124, 1)` | `(ram, 0x990124, 1)` | Direct copy/assignment of a value |
| 3200 | `0x341654` | **COPY** | `(ram, 0x990128, 8)` | `(ram, 0x990128, 8)` | Direct copy/assignment of a value |
| 3201 | `0x341654` | **COPY** | `(ram, 0x990130, 8)` | `(ram, 0x990130, 8)` | Direct copy/assignment of a value |
| 3202 | `0x341654` | **COPY** | `(ram, 0x990138, 8)` | `(ram, 0x990138, 8)` | Direct copy/assignment of a value |
| 3203 | `0x341654` | **COPY** | `(ram, 0x990140, 8)` | `(ram, 0x990140, 8)` | Direct copy/assignment of a value |
| 3204 | `0x341654` | **COPY** | `(ram, 0x990148, 4)` | `(ram, 0x990148, 4)` | Direct copy/assignment of a value |
| 3205 | `0x341654` | **COPY** | `(ram, 0x99014c, 8)` | `(ram, 0x99014c, 8)` | Direct copy/assignment of a value |
| 3206 | `0x341654` | **COPY** | `(ram, 0x990154, 8)` | `(ram, 0x990154, 8)` | Direct copy/assignment of a value |
| 3207 | `0x341654` | **COPY** | `(ram, 0x99015c, 4)` | `(ram, 0x99015c, 4)` | Direct copy/assignment of a value |
| 3208 | `0x341654` | **COPY** | `(ram, 0x990170, 8)` | `(ram, 0x990170, 8)` | Direct copy/assignment of a value |
| 3209 | `0x341654` | **COPY** | `(ram, 0x990178, 8)` | `(ram, 0x990178, 8)` | Direct copy/assignment of a value |
| 3210 | `0x341654` | **COPY** | `(ram, 0x990180, 8)` | `(ram, 0x990180, 8)` | Direct copy/assignment of a value |
| 3211 | `0x341654` | **COPY** | `(ram, 0x990188, 8)` | `(ram, 0x990188, 8)` | Direct copy/assignment of a value |
| 3212 | `0x341654` | **COPY** | `(ram, 0x990190, 8)` | `(ram, 0x990190, 8)` | Direct copy/assignment of a value |
| 3213 | `0x341654` | **COPY** | `(ram, 0x990198, 4)` | `(ram, 0x990198, 4)` | Direct copy/assignment of a value |
| 3214 | `0x341654` | **COPY** | `(ram, 0x99019c, 4)` | `(ram, 0x99019c, 4)` | Direct copy/assignment of a value |
| 3215 | `0x341654` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 3216 | `0x341654` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar7 | (register, 0x4000, 8) | ? | — | 80 | 8104 | 8024 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 169 | 8006 | 7837 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 188 | 8013 | 7825 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 289 | 8020 | 7731 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 311 | 8027 | 7716 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 412 | 8034 | 7622 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 432 | 8041 | 7609 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 450 | 8048 | 7598 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 551 | 8055 | 7504 |
| pcVar8 | (register, 0x4048, 8) | ? | — | 570 | 8062 | 7492 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 216 | 8106 | 7890 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 339 | 8109 | 7770 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 478 | 8112 | 7634 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 599 | 8115 | 7516 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 858 | 8075 | 7217 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 877 | 8082 | 7205 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 905 | 8118 | 7213 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 236 | 8107 | 7871 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 359 | 8110 | 7751 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 498 | 8113 | 7615 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 619 | 8116 | 7497 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 925 | 8119 | 7194 |
| pRVar4 | (unique, 0x1000084b, 8) | ? | — | 108 | 8086 | 7978 |
| pRVar5 | (unique, 0x10000853, 8) | ? | — | 96 | 8087 | 7991 |
| pRVar6 | (unique, 0x1000085b, 8) | ? | — | 7896 | 8088 | 192 |
| pRVar6 | (unique, 0x10000863, 8) | ? | — | 7899 | 8089 | 190 |
| pRVar6 | (unique, 0x1000086b, 8) | ? | — | 258 | 8090 | 7832 |
| pRVar6 | (unique, 0x10000873, 8) | ? | — | 7913 | 8091 | 178 |
| pRVar6 | (unique, 0x1000087b, 8) | ? | — | 7916 | 8092 | 176 |
| pRVar6 | (unique, 0x10000883, 8) | ? | — | 381 | 8093 | 7712 |
| pRVar6 | (unique, 0x1000088b, 8) | ? | — | 7930 | 8094 | 164 |
| pRVar6 | (unique, 0x10000893, 8) | ? | — | 7933 | 8095 | 162 |
| pRVar6 | (unique, 0x1000089b, 8) | ? | — | 7936 | 8096 | 160 |
| pRVar6 | (unique, 0x100008a3, 8) | ? | — | 520 | 8097 | 7577 |
| pRVar6 | (unique, 0x100008ab, 8) | ? | — | 7950 | 8098 | 148 |
| pRVar6 | (unique, 0x100008b3, 8) | ? | — | 7953 | 8099 | 146 |
| pRVar6 | (unique, 0x100008bb, 8) | ? | — | 641 | 8100 | 7459 |
| pRVar6 | (unique, 0x100008c3, 8) | ? | — | 7967 | 8101 | 134 |
| pRVar6 | (unique, 0x100008cb, 8) | ? | — | 7970 | 8102 | 132 |
| pRVar6 | (unique, 0x100008d3, 8) | ? | — | 947 | 8103 | 7156 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6928 | 8069 | 1141 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6928 | 6929 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6929 | 6930 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6930 | 6931 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6931 | 6932 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6932 | 6933 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6933 | 6934 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6934 | 6935 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6935 | 6936 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6936 | 6937 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6937 | 6938 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6938 | 6939 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6939 | 6940 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6940 | 6941 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6941 | 6942 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6942 | 6943 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6943 | 6944 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6944 | 6945 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6945 | 6946 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6946 | 6947 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6947 | 6948 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6948 | 6949 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6949 | 6950 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6950 | 6951 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6951 | 6952 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6952 | 6953 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6953 | 6954 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6954 | 6955 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6955 | 6956 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6956 | 6957 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6957 | 6958 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6958 | 6959 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6959 | 6960 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6960 | 6961 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6961 | 6962 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6962 | 6963 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6963 | 6964 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6964 | 6978 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6965 | 6978 | 13 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6966 | 6978 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6966 | 6977 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6967 | 6977 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6967 | 6976 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6968 | 6976 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6968 | 6975 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6969 | 6975 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6969 | 6970 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6970 | 6971 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6971 | 6972 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6972 | 6973 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6973 | 6974 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 6974 | 6974 | 0 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 225 | 7905 | 7680 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 348 | 7922 | 7574 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 487 | 7942 | 7455 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 608 | 7959 | 7351 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 914 | 7976 | 7062 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 240 | 1211 | 971 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 233 | 1211 | 978 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 238 | 1211 | 973 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 363 | 1209 | 846 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 356 | 1209 | 853 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 361 | 1209 | 848 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 502 | 1207 | 705 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 495 | 1207 | 712 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 500 | 1207 | 707 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 623 | 1205 | 582 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 616 | 1205 | 589 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 621 | 1205 | 584 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 929 | 1203 | 274 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 922 | 1203 | 281 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 927 | 1203 | 276 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x3415c4 | INDIRECT@0x3415f0, MULTIEQUAL@0x3415f4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x3415f4 | INDIRECT@0x341600, MULTIEQUAL@0x341604 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x341604 | INDIRECT@0x34161c, MULTIEQUAL@0x341620 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x341620 | INDIRECT@0x341624 |
| cVar2 | (unique, 0x71800, 1) | 0x3410f4 | INT_NOTEQUAL@0x3410f8 |
| cVar2 | (unique, 0x71800, 1) | 0x3411a0 | INT_NOTEQUAL@0x3411a4 |
| cVar2 | (unique, 0x71800, 1) | 0x341268 | INT_NOTEQUAL@0x34126c |
| cVar2 | (unique, 0x71800, 1) | 0x341310 | INT_NOTEQUAL@0x341314 |
| cVar2 | (unique, 0x71800, 1) | 0x3415dc | INT_NOTEQUAL@0x3415e0 |

### SSA Def-Use Graph

Nodes: 112 | Edges: 327

## Decompiler AST

Nodes: 6496 | Edges: 6495

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x340f98 | — |
| block_1 | BlockNode | B1 | 0x3410d4 | — |
| block_2 | BlockNode | B2 | 0x3410dc | — |
| block_3 | BlockNode | B3 | 0x3410ec | — |
| block_4 | BlockNode | B4 | 0x3410f4 | — |
| block_5 | BlockNode | B5 | 0x3410f4 | — |
| block_6 | BlockNode | B6 | 0x3410fc | — |
| block_7 | BlockNode | B7 | 0x341104 | — |
| block_8 | BlockNode | B8 | 0x34110c | — |
| block_9 | BlockNode | B9 | 0x341114 | — |
| block_10 | BlockNode | B10 | 0x34111c | — |
| block_11 | BlockNode | B11 | 0x341130 | — |
| block_12 | BlockNode | B12 | 0x341138 | — |
| block_13 | BlockNode | B13 | 0x341180 | — |
| block_14 | BlockNode | B14 | 0x341188 | — |
| block_15 | BlockNode | B15 | 0x341198 | — |
| block_16 | BlockNode | B16 | 0x3411a0 | — |
| block_17 | BlockNode | B17 | 0x3411a0 | — |
| block_18 | BlockNode | B18 | 0x3411a8 | — |
| block_19 | BlockNode | B19 | 0x3411b0 | — |
| block_20 | BlockNode | B20 | 0x3411b8 | — |
| block_21 | BlockNode | B21 | 0x3411c0 | — |
| block_22 | BlockNode | B22 | 0x3411c8 | — |
| block_23 | BlockNode | B23 | 0x3411dc | — |
| block_24 | BlockNode | B24 | 0x3411e4 | — |
| block_25 | BlockNode | B25 | 0x341248 | — |
| block_26 | BlockNode | B26 | 0x341250 | — |
| block_27 | BlockNode | B27 | 0x341260 | — |
| block_28 | BlockNode | B28 | 0x341268 | — |
| block_29 | BlockNode | B29 | 0x341268 | — |
| block_30 | BlockNode | B30 | 0x341270 | — |
| block_31 | BlockNode | B31 | 0x341278 | — |
| block_32 | BlockNode | B32 | 0x341280 | — |
| block_33 | BlockNode | B33 | 0x341288 | — |
| block_34 | BlockNode | B34 | 0x341290 | — |
| block_35 | BlockNode | B35 | 0x3412a4 | — |
| block_36 | BlockNode | B36 | 0x3412ac | — |
| block_37 | BlockNode | B37 | 0x3412f0 | — |
| block_38 | BlockNode | B38 | 0x3412f8 | — |
| block_39 | BlockNode | B39 | 0x341308 | — |
| block_40 | BlockNode | B40 | 0x341310 | — |
| block_41 | BlockNode | B41 | 0x341310 | — |
| block_42 | BlockNode | B42 | 0x341318 | — |
| block_43 | BlockNode | B43 | 0x341320 | — |
| block_44 | BlockNode | B44 | 0x341328 | — |
| block_45 | BlockNode | B45 | 0x341330 | — |
| block_46 | BlockNode | B46 | 0x341338 | — |
| block_47 | BlockNode | B47 | 0x34134c | — |
| block_48 | BlockNode | B48 | 0x341354 | — |
| block_49 | BlockNode | B49 | 0x3415bc | — |
| block_50 | BlockNode | B50 | 0x3415c4 | — |
| block_51 | BlockNode | B51 | 0x3415d4 | — |
| block_52 | BlockNode | B52 | 0x3415dc | — |
| block_53 | BlockNode | B53 | 0x3415dc | — |
| block_54 | BlockNode | B54 | 0x3415e4 | — |
| block_55 | BlockNode | B55 | 0x3415ec | — |
| block_56 | BlockNode | B56 | 0x3415f4 | — |
| block_57 | BlockNode | B57 | 0x3415fc | — |
| block_58 | BlockNode | B58 | 0x341604 | — |
| block_59 | BlockNode | B59 | 0x341618 | — |
| block_60 | BlockNode | B60 | 0x341620 | — |
| stmt_0 | StmtNode | assignment | 0x340f98 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x340f98 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x340f98 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x340f98 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x340f98 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x340f98 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x340f98 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x340f98 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x340f98 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x340f98 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x340f98 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x340f98 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x340f98 | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x340f98 | 13 |
| expr_27 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x340f98 | 14 |
| expr_29 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x340f98 | 15 |
| expr_31 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x340f98 | 16 |
| expr_33 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x340f98 | 17 |
| expr_35 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x340f98 | 18 |
| expr_37 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x340f98 | 19 |
| expr_39 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x340f98 | 20 |
| expr_41 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x340f98 | 21 |
| expr_43 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x340f98 | 22 |
| expr_45 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x340f98 | 23 |
| expr_47 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x340f98 | 24 |
| expr_49 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x340f98 | 25 |
| expr_51 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x340f98 | 26 |
| expr_53 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x340f98 | 27 |
| expr_55 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x340fc8 | 28 |
| expr_57 | ExprNode | (ram, 0x990154, 8) (ram, 0x990158, 4), (ram, 0x990154, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x340fc8 | 29 |
| expr_59 | ExprNode | (ram, 0x990154, 4) (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x340fc8 | 30 |
| expr_61 | ExprNode | (ram, 0x990158, 4) (const, 0x6, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x340fc8 | 31 |
| expr_63 | ExprNode | (ram, 0x99014c, 8) (ram, 0x990150, 4), (ram, 0x99014c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x340fc8 | 32 |
| expr_65 | ExprNode | (ram, 0x99014c, 4) (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x340fc8 | 33 |
| expr_67 | ExprNode | (ram, 0x990150, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x340fcc | 34 |
| expr_69 | ExprNode | (ram, 0x99015c, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x340fd0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000040b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x340fd0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000040b, 8) (ram, 0x990100, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | call | 0x340fd8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x340fd8 | 38 |
| expr_77 | ExprNode | (ram, 0x990120, 4) (ram, 0x990120, 4), (const, 0x32, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x340fd8 | 39 |
| expr_79 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x32, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x340fd8 | 40 |
| expr_81 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x32, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x340fd8 | 41 |
| expr_83 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x32, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x340fd8 | 42 |
| expr_85 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x32, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x340fd8 | 43 |
| expr_87 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x32, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x340fd8 | 44 |
| expr_89 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x32, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x340fd8 | 45 |
| expr_91 | ExprNode | (ram, 0x99014c, 8) (ram, 0x99014c, 8), (const, 0x32, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x340fd8 | 46 |
| expr_93 | ExprNode | (ram, 0x990154, 8) (ram, 0x990154, 8), (const, 0x32, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x340fd8 | 47 |
| expr_95 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x32, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x340fd8 | 48 |
| expr_97 | ExprNode | (ram, 0x990170, 8) (ram, 0x990170, 8), (const, 0x32, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x340fd8 | 49 |
| expr_99 | ExprNode | (ram, 0x990178, 8) (ram, 0x990178, 8), (const, 0x32, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x340fd8 | 50 |
| expr_101 | ExprNode | (ram, 0x990180, 8) (ram, 0x990180, 8), (const, 0x32, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x340fd8 | 51 |
| expr_103 | ExprNode | (ram, 0x990188, 8) (ram, 0x990188, 8), (const, 0x32, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x340fd8 | 52 |
| expr_105 | ExprNode | (ram, 0x990190, 8) (ram, 0x990190, 8), (const, 0x32, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x340fd8 | 53 |
| expr_107 | ExprNode | (ram, 0x990198, 4) (ram, 0x990198, 4), (const, 0x32, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x340fd8 | 54 |
| expr_109 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x32, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x340fd8 | 55 |
| expr_111 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x32, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x340fd8 | 56 |
| expr_113 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x32, 4) | — | — |
| stmt_114 | StmtNode | load | 0x340fe8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000413, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x340fe8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000413, 8) (ram, 0x990100, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | call | 0x340fec | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x340fec | 60 |
| expr_121 | ExprNode | (ram, 0x990120, 4) (ram, 0x990120, 4), (const, 0x3c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x340fec | 61 |
| expr_123 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x3c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x340fec | 62 |
| expr_125 | ExprNode | (ram, 0x990128, 8) (register, 0x4000, 8), (const, 0x3c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x340fec | 63 |
| expr_127 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x3c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x340fec | 64 |
| expr_129 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x3c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x340fec | 65 |
| expr_131 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x3c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x340fec | 66 |
| expr_133 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x3c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x340fec | 67 |
| expr_135 | ExprNode | (ram, 0x99014c, 8) (ram, 0x99014c, 8), (const, 0x3c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x340fec | 68 |
| expr_137 | ExprNode | (ram, 0x990154, 8) (ram, 0x990154, 8), (const, 0x3c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x340fec | 69 |
| expr_139 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x3c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x340fec | 70 |
| expr_141 | ExprNode | (ram, 0x990170, 8) (ram, 0x990170, 8), (const, 0x3c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x340fec | 71 |
| expr_143 | ExprNode | (ram, 0x990178, 8) (ram, 0x990178, 8), (const, 0x3c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x340fec | 72 |
| expr_145 | ExprNode | (ram, 0x990180, 8) (ram, 0x990180, 8), (const, 0x3c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x340fec | 73 |
| expr_147 | ExprNode | (ram, 0x990188, 8) (ram, 0x990188, 8), (const, 0x3c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x340fec | 74 |
| expr_149 | ExprNode | (ram, 0x990190, 8) (ram, 0x990190, 8), (const, 0x3c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x340fec | 75 |
| expr_151 | ExprNode | (ram, 0x990198, 4) (ram, 0x990198, 4), (const, 0x3c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x340fec | 76 |
| expr_153 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x3c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x340fec | 77 |
| expr_155 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x3c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x340fec | 78 |
| expr_157 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3c, 4) | — | — |
| stmt_158 | StmtNode | load | 0x340ffc | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000041b, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x340ffc | 80 |
| expr_161 | ExprNode | (unique, 0x1000041b, 8) (ram, 0x990100, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | call | 0x341000 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x341000 | 82 |
| expr_165 | ExprNode | (ram, 0x990120, 4) (ram, 0x990120, 4), (const, 0x46, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x341000 | 83 |
| expr_167 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x46, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x341000 | 84 |
| expr_169 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x46, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x341000 | 85 |
| expr_171 | ExprNode | (ram, 0x990130, 8) (register, 0x4000, 8), (const, 0x46, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x341000 | 86 |
| expr_173 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x46, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x341000 | 87 |
| expr_175 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x46, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x341000 | 88 |
| expr_177 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x46, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x341000 | 89 |
| expr_179 | ExprNode | (ram, 0x99014c, 8) (ram, 0x99014c, 8), (const, 0x46, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x341000 | 90 |
| expr_181 | ExprNode | (ram, 0x990154, 8) (ram, 0x990154, 8), (const, 0x46, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x341000 | 91 |
| expr_183 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x46, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x341000 | 92 |
| expr_185 | ExprNode | (ram, 0x990170, 8) (ram, 0x990170, 8), (const, 0x46, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x341000 | 93 |
| expr_187 | ExprNode | (ram, 0x990178, 8) (ram, 0x990178, 8), (const, 0x46, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x341000 | 94 |
| expr_189 | ExprNode | (ram, 0x990180, 8) (ram, 0x990180, 8), (const, 0x46, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x341000 | 95 |
| expr_191 | ExprNode | (ram, 0x990188, 8) (ram, 0x990188, 8), (const, 0x46, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x341000 | 96 |
| expr_193 | ExprNode | (ram, 0x990190, 8) (ram, 0x990190, 8), (const, 0x46, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x341000 | 97 |
| expr_195 | ExprNode | (ram, 0x990198, 4) (ram, 0x990198, 4), (const, 0x46, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x341000 | 98 |
| expr_197 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x46, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x341000 | 99 |
| expr_199 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x46, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x341000 | 100 |
| expr_201 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x46, 4) | — | — |
| stmt_202 | StmtNode | load | 0x341010 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000423, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x341010 | 102 |
| expr_205 | ExprNode | (unique, 0x10000423, 8) (ram, 0x990100, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x341014 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x341014 | 104 |
| expr_209 | ExprNode | (ram, 0x990120, 4) (ram, 0x990120, 4), (const, 0x50, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x341014 | 105 |
| expr_211 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x50, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x341014 | 106 |
| expr_213 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x50, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x341014 | 107 |
| expr_215 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x50, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x341014 | 108 |
| expr_217 | ExprNode | (ram, 0x990138, 8) (register, 0x4000, 8), (const, 0x50, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x341014 | 109 |
| expr_219 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x50, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x341014 | 110 |
| expr_221 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x50, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x341014 | 111 |
| expr_223 | ExprNode | (ram, 0x99014c, 8) (ram, 0x99014c, 8), (const, 0x50, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x341014 | 112 |
| expr_225 | ExprNode | (ram, 0x990154, 8) (ram, 0x990154, 8), (const, 0x50, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x341014 | 113 |
| expr_227 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x50, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x341014 | 114 |
| expr_229 | ExprNode | (ram, 0x990170, 8) (ram, 0x990170, 8), (const, 0x50, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x341014 | 115 |
| expr_231 | ExprNode | (ram, 0x990178, 8) (ram, 0x990178, 8), (const, 0x50, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x341014 | 116 |
| expr_233 | ExprNode | (ram, 0x990180, 8) (ram, 0x990180, 8), (const, 0x50, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x341014 | 117 |
| expr_235 | ExprNode | (ram, 0x990188, 8) (ram, 0x990188, 8), (const, 0x50, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x341014 | 118 |
| expr_237 | ExprNode | (ram, 0x990190, 8) (ram, 0x990190, 8), (const, 0x50, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x341014 | 119 |
| expr_239 | ExprNode | (ram, 0x990198, 4) (ram, 0x990198, 4), (const, 0x50, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x341014 | 120 |
| expr_241 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x50, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x341014 | 121 |
| expr_243 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x50, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x341014 | 122 |
| expr_245 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x50, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x341014 | 123 |
| expr_247 | ExprNode | (unique, 0x1000084b, 8) (ram, 0x990130, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x341014 | 124 |
| expr_249 | ExprNode | (unique, 0x10000853, 8) (ram, 0x990138, 8) | — | — |
| stmt_250 | StmtNode | store | 0x341028 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (ram, 0x990128, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x341028 | 126 |
| expr_253 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x5e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x341028 | 127 |
| expr_255 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x5e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x341028 | 128 |
| expr_257 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x5e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x341028 | 129 |
| expr_259 | ExprNode | (ram, 0x990140, 8) (unique, 0x100008db, 8), (const, 0x5e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x341028 | 130 |
| expr_261 | ExprNode | (ram, 0x99014c, 8) (ram, 0x99014c, 8), (const, 0x5e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x341028 | 131 |
| expr_263 | ExprNode | (ram, 0x990154, 8) (ram, 0x990154, 8), (const, 0x5e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x341028 | 132 |
| expr_265 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x5e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x341028 | 133 |
| expr_267 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x5e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x341028 | 134 |
| expr_269 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x5e, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x341028 | 135 |
| expr_271 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x341028 | 136 |
| expr_273 | ExprNode | (unique, 0x100008db, 8) (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | store | 0x34102c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000853, 8), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x34102c | 138 |
| expr_277 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x60, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x34102c | 139 |
| expr_279 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x60, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x34102c | 140 |
| expr_281 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x60, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x34102c | 141 |
| expr_283 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x60, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x34102c | 142 |
| expr_285 | ExprNode | (ram, 0x99014c, 8) (ram, 0x99014c, 8), (const, 0x60, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x34102c | 143 |
| expr_287 | ExprNode | (ram, 0x990154, 8) (ram, 0x990154, 8), (const, 0x60, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x34102c | 144 |
| expr_289 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x60, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x34102c | 145 |
| expr_291 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x60, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x34102c | 146 |
| expr_293 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x60, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x34102c | 147 |
| expr_295 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x60, 4) | — | — |
| stmt_296 | StmtNode | store | 0x34103c | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x34103c | 149 |
| expr_299 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x6a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x34103c | 150 |
| expr_301 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x6a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x34103c | 151 |
| expr_303 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x6a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34103c | 152 |
| expr_305 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x6a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x34103c | 153 |
| expr_307 | ExprNode | (ram, 0x99014c, 8) (ram, 0x99014c, 8), (const, 0x6a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34103c | 154 |
| expr_309 | ExprNode | (ram, 0x990154, 8) (ram, 0x990154, 8), (const, 0x6a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x34103c | 155 |
| expr_311 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x6a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x34103c | 156 |
| expr_313 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x6a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x34103c | 157 |
| expr_315 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x6a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x34103c | 158 |
| expr_317 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6a, 4) | — | — |
| stmt_318 | StmtNode | store | 0x341040 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000084b, 8), (const, 0x2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x341040 | 160 |
| expr_321 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x6c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x341040 | 161 |
| expr_323 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x6c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x341040 | 162 |
| expr_325 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x6c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x341040 | 163 |
| expr_327 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x6c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x341040 | 164 |
| expr_329 | ExprNode | (ram, 0x99014c, 8) (ram, 0x99014c, 8), (const, 0x6c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x341040 | 165 |
| expr_331 | ExprNode | (ram, 0x990154, 8) (ram, 0x990154, 8), (const, 0x6c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x341040 | 166 |
| expr_333 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x6c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x341040 | 167 |
| expr_335 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x6c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x341040 | 168 |
| expr_337 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x6c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x341040 | 169 |
| expr_339 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x341044 | 170 |
| expr_341 | ExprNode | (ram, 0x990190, 8) (ram, 0x990194, 4), (ram, 0x990190, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x341044 | 171 |
| expr_343 | ExprNode | (ram, 0x990190, 4) (const, 0x1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x341044 | 172 |
| expr_345 | ExprNode | (ram, 0x990194, 4) (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x341044 | 173 |
| expr_347 | ExprNode | (ram, 0x990188, 8) (ram, 0x99018c, 4), (ram, 0x990188, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x341044 | 174 |
| expr_349 | ExprNode | (ram, 0x990188, 4) (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x341044 | 175 |
| expr_351 | ExprNode | (ram, 0x99018c, 4) (const, 0x1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x341058 | 176 |
| expr_353 | ExprNode | (ram, 0x990180, 8) (ram, 0x990184, 4), (ram, 0x990180, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x341058 | 177 |
| expr_355 | ExprNode | (ram, 0x990180, 4) (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x341058 | 178 |
| expr_357 | ExprNode | (ram, 0x990184, 4) (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x341058 | 179 |
| expr_359 | ExprNode | (ram, 0x990178, 8) (ram, 0x99017c, 4), (ram, 0x990178, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x341058 | 180 |
| expr_361 | ExprNode | (ram, 0x990178, 4) (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x341058 | 181 |
| expr_363 | ExprNode | (ram, 0x99017c, 4) (const, 0x8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x341068 | 182 |
| expr_365 | ExprNode | (ram, 0x990124, 1) (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x34106c | 183 |
| expr_367 | ExprNode | (ram, 0x990148, 4) (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x341070 | 184 |
| expr_369 | ExprNode | (ram, 0x990120, 4) (const, 0x2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x341074 | 185 |
| expr_371 | ExprNode | (ram, 0x990198, 4) (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x341078 | 186 |
| expr_373 | ExprNode | (ram, 0x990170, 8) (ram, 0x990174, 4), (ram, 0x990170, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x341078 | 187 |
| expr_375 | ExprNode | (ram, 0x990170, 4) (const, 0xbf800000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x341078 | 188 |
| expr_377 | ExprNode | (ram, 0x990174, 4) (const, 0xbf800000, 4) | — | — |
| stmt_378 | StmtNode | call | 0x34107c | 189 |
| expr_379 | ExprNode | None (ram, 0x31a540, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (... | — | — |
| stmt_380 | StmtNode | assignment | 0x34107c | 190 |
| expr_381 | ExprNode | (ram, 0x990120, 4) (ram, 0x990120, 4), (const, 0x9e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x34107c | 191 |
| expr_383 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0x9e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x34107c | 192 |
| expr_385 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0x9e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x34107c | 193 |
| expr_387 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0x9e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x34107c | 194 |
| expr_389 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0x9e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x34107c | 195 |
| expr_391 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0x9e, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x34107c | 196 |
| expr_393 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0x9e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x34107c | 197 |
| expr_395 | ExprNode | (ram, 0x99014c, 8) (ram, 0x99014c, 8), (const, 0x9e, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x34107c | 198 |
| expr_397 | ExprNode | (ram, 0x990154, 8) (ram, 0x990154, 8), (const, 0x9e, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x34107c | 199 |
| expr_399 | ExprNode | (ram, 0x99015c, 4) (ram, 0x99015c, 4), (const, 0x9e, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x34107c | 200 |
| expr_401 | ExprNode | (ram, 0x990170, 8) (ram, 0x990170, 8), (const, 0x9e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x34107c | 201 |
| expr_403 | ExprNode | (ram, 0x990178, 8) (ram, 0x990178, 8), (const, 0x9e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x34107c | 202 |
| expr_405 | ExprNode | (ram, 0x990180, 8) (ram, 0x990180, 8), (const, 0x9e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x34107c | 203 |
| expr_407 | ExprNode | (ram, 0x990188, 8) (ram, 0x990188, 8), (const, 0x9e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x34107c | 204 |
| expr_409 | ExprNode | (ram, 0x990190, 8) (ram, 0x990190, 8), (const, 0x9e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x34107c | 205 |
| expr_411 | ExprNode | (ram, 0x990198, 4) (ram, 0x990198, 4), (const, 0x9e, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x34107c | 206 |
| expr_413 | ExprNode | (ram, 0x99019c, 4) (ram, 0x99019c, 4), (const, 0x9e, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x34107c | 207 |
| expr_415 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x9e, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x34107c | 208 |
| expr_417 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9e, 4) | — | — |
| stmt_418 | StmtNode | call | 0x341084 | 209 |
| expr_419 | ExprNode | None (ram, 0x331560, 8), (const, 0xb71, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x341084 | 210 |
| expr_421 | ExprNode | (ram, 0x990120, 4) (ram, 0x990120, 4), (const, 0xa1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x341084 | 211 |
| expr_423 | ExprNode | (ram, 0x990124, 1) (ram, 0x990124, 1), (const, 0xa1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x341084 | 212 |
| expr_425 | ExprNode | (ram, 0x990128, 8) (ram, 0x990128, 8), (const, 0xa1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x341084 | 213 |
| expr_427 | ExprNode | (ram, 0x990130, 8) (ram, 0x990130, 8), (const, 0xa1, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x341084 | 214 |
| expr_429 | ExprNode | (ram, 0x990138, 8) (ram, 0x990138, 8), (const, 0xa1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x341084 | 215 |
| expr_431 | ExprNode | (ram, 0x990140, 8) (ram, 0x990140, 8), (const, 0xa1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x341084 | 216 |
| expr_433 | ExprNode | (ram, 0x990148, 4) (ram, 0x990148, 4), (const, 0xa1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x341084 | 217 |
| expr_435 | ExprNode | (ram, 0x99014c, 8) (ram, 0x99014c, 8), (const, 0xa1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x341084 | 218 |
| expr_437 | ExprNode | (ram, 0x990154, 8) (ram, 0x990154, 8), (const, 0xa1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 3 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 4 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 5 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 6 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 7 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 8 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 9 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 10 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 11 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 12 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 13 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 14 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 15 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 16 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 17 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 18 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 19 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 20 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 21 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 22 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 23 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 24 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 25 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 26 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 27 | 0x340f98 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 28 | 0x340fc8 | (ram, 0x990154, 8) = piece((ram, 0x990158, 4), (ram, 0x990154, 4)) | (ram, 0x990154, 8) | (ram, 0x990158, 4), (ram, 0x990154, 4) | inferred |
| 29 | 0x340fc8 | (ram, 0x990154, 4) = copy((const, 0x5, 4)) | (ram, 0x990154, 4) | (const, 0x5, 4) | inferred |
| 30 | 0x340fc8 | (ram, 0x990158, 4) = copy((const, 0x6, 4)) | (ram, 0x990158, 4) | (const, 0x6, 4) | inferred |
| 31 | 0x340fc8 | (ram, 0x99014c, 8) = piece((ram, 0x990150, 4), (ram, 0x99014c, 4)) | (ram, 0x99014c, 8) | (ram, 0x990150, 4), (ram, 0x99014c, 4) | inferred |
| 32 | 0x340fc8 | (ram, 0x99014c, 4) = copy((const, 0x1, 4)) | (ram, 0x99014c, 4) | (const, 0x1, 4) | inferred |
| 33 | 0x340fc8 | (ram, 0x990150, 4) = copy((const, 0x1, 4)) | (ram, 0x990150, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x340fcc | (ram, 0x99015c, 4) = copy((const, 0x0, 4)) | (ram, 0x99015c, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x340fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000040b, 8) | exact |
| 36 | 0x340fd0 | (unique, 0x1000040b, 8) = ptrsub((ram, 0x990100, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (ram, 0x990100, 8), (const, 0x0, 8) | inferred |
| 37 | 0x340fd8 | (register, 0x4000, 8) = (register, 0x4040, 8)((const, 0x8, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 38 | 0x340fd8 | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0x32, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0x32, 4) | inferred |
| 39 | 0x340fd8 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x32, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x32, 4) | inferred |
| 40 | 0x340fd8 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x32, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x32, 4) | inferred |
| 41 | 0x340fd8 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x32, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x32, 4) | inferred |
| 42 | 0x340fd8 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x32, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x32, 4) | inferred |
| 43 | 0x340fd8 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x32, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x32, 4) | inferred |
| 44 | 0x340fd8 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x32, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x32, 4) | inferred |
| 45 | 0x340fd8 | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0x32, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0x32, 4) | inferred |
| 46 | 0x340fd8 | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0x32, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0x32, 4) | inferred |
| 47 | 0x340fd8 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x32, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x32, 4) | inferred |
| 48 | 0x340fd8 | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0x32, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0x32, 4) | inferred |
| 49 | 0x340fd8 | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0x32, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0x32, 4) | inferred |
| 50 | 0x340fd8 | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0x32, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0x32, 4) | inferred |
| 51 | 0x340fd8 | (ram, 0x990188, 8) = indirect((ram, 0x990188, 8), (const, 0x32, 4)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (const, 0x32, 4) | inferred |
| 52 | 0x340fd8 | (ram, 0x990190, 8) = indirect((ram, 0x990190, 8), (const, 0x32, 4)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (const, 0x32, 4) | inferred |
| 53 | 0x340fd8 | (ram, 0x990198, 4) = indirect((ram, 0x990198, 4), (const, 0x32, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (const, 0x32, 4) | inferred |
| 54 | 0x340fd8 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x32, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x32, 4) | inferred |
| 55 | 0x340fd8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x32, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x32, 4) | inferred |
| 56 | 0x340fd8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x32, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x32, 4) | inferred |
| 57 | 0x340fe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000413, 8) | exact |
| 58 | 0x340fe8 | (unique, 0x10000413, 8) = ptrsub((ram, 0x990100, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (ram, 0x990100, 8), (const, 0x0, 8) | inferred |
| 59 | 0x340fec | (register, 0x4000, 8) = (register, 0x4040, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 60 | 0x340fec | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0x3c, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0x3c, 4) | inferred |
| 61 | 0x340fec | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x3c, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x3c, 4) | inferred |
| 62 | 0x340fec | (ram, 0x990128, 8) = indirect((register, 0x4000, 8), (const, 0x3c, 4)) | (ram, 0x990128, 8) | (register, 0x4000, 8), (const, 0x3c, 4) | inferred |
| 63 | 0x340fec | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x3c, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x3c, 4) | inferred |
| 64 | 0x340fec | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x3c, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x3c, 4) | inferred |
| 65 | 0x340fec | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x3c, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x3c, 4) | inferred |
| 66 | 0x340fec | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x3c, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x3c, 4) | inferred |
| 67 | 0x340fec | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0x3c, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0x3c, 4) | inferred |
| 68 | 0x340fec | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0x3c, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0x3c, 4) | inferred |
| 69 | 0x340fec | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x3c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x3c, 4) | inferred |
| 70 | 0x340fec | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0x3c, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0x3c, 4) | inferred |
| 71 | 0x340fec | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0x3c, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0x3c, 4) | inferred |
| 72 | 0x340fec | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0x3c, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0x3c, 4) | inferred |
| 73 | 0x340fec | (ram, 0x990188, 8) = indirect((ram, 0x990188, 8), (const, 0x3c, 4)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (const, 0x3c, 4) | inferred |
| 74 | 0x340fec | (ram, 0x990190, 8) = indirect((ram, 0x990190, 8), (const, 0x3c, 4)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (const, 0x3c, 4) | inferred |
| 75 | 0x340fec | (ram, 0x990198, 4) = indirect((ram, 0x990198, 4), (const, 0x3c, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (const, 0x3c, 4) | inferred |
| 76 | 0x340fec | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x3c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x3c, 4) | inferred |
| 77 | 0x340fec | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x3c, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x3c, 4) | inferred |
| 78 | 0x340fec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3c, 4) | inferred |
| 79 | 0x340ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000041b, 8) | exact |
| 80 | 0x340ffc | (unique, 0x1000041b, 8) = ptrsub((ram, 0x990100, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (ram, 0x990100, 8), (const, 0x0, 8) | inferred |
| 81 | 0x341000 | (register, 0x4000, 8) = (register, 0x4040, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 82 | 0x341000 | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0x46, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0x46, 4) | inferred |
| 83 | 0x341000 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x46, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x46, 4) | inferred |
| 84 | 0x341000 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x46, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x46, 4) | inferred |
| 85 | 0x341000 | (ram, 0x990130, 8) = indirect((register, 0x4000, 8), (const, 0x46, 4)) | (ram, 0x990130, 8) | (register, 0x4000, 8), (const, 0x46, 4) | inferred |
| 86 | 0x341000 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x46, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x46, 4) | inferred |
| 87 | 0x341000 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x46, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x46, 4) | inferred |
| 88 | 0x341000 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x46, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x46, 4) | inferred |
| 89 | 0x341000 | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0x46, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0x46, 4) | inferred |
| 90 | 0x341000 | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0x46, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0x46, 4) | inferred |
| 91 | 0x341000 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x46, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x46, 4) | inferred |
| 92 | 0x341000 | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0x46, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0x46, 4) | inferred |
| 93 | 0x341000 | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0x46, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0x46, 4) | inferred |
| 94 | 0x341000 | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0x46, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0x46, 4) | inferred |
| 95 | 0x341000 | (ram, 0x990188, 8) = indirect((ram, 0x990188, 8), (const, 0x46, 4)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (const, 0x46, 4) | inferred |
| 96 | 0x341000 | (ram, 0x990190, 8) = indirect((ram, 0x990190, 8), (const, 0x46, 4)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (const, 0x46, 4) | inferred |
| 97 | 0x341000 | (ram, 0x990198, 4) = indirect((ram, 0x990198, 4), (const, 0x46, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (const, 0x46, 4) | inferred |
| 98 | 0x341000 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x46, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x46, 4) | inferred |
| 99 | 0x341000 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x46, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x46, 4) | inferred |
| 100 | 0x341000 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x46, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x46, 4) | inferred |
| 101 | 0x341010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000423, 8) | exact |
| 102 | 0x341010 | (unique, 0x10000423, 8) = ptrsub((ram, 0x990100, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (ram, 0x990100, 8), (const, 0x0, 8) | inferred |
| 103 | 0x341014 | (register, 0x4000, 8) = (register, 0x4040, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 104 | 0x341014 | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0x50, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0x50, 4) | inferred |
| 105 | 0x341014 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x50, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x50, 4) | inferred |
| 106 | 0x341014 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x50, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x50, 4) | inferred |
| 107 | 0x341014 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x50, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x50, 4) | inferred |
| 108 | 0x341014 | (ram, 0x990138, 8) = indirect((register, 0x4000, 8), (const, 0x50, 4)) | (ram, 0x990138, 8) | (register, 0x4000, 8), (const, 0x50, 4) | inferred |
| 109 | 0x341014 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x50, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x50, 4) | inferred |
| 110 | 0x341014 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x50, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x50, 4) | inferred |
| 111 | 0x341014 | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0x50, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0x50, 4) | inferred |
| 112 | 0x341014 | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0x50, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0x50, 4) | inferred |
| 113 | 0x341014 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x50, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x50, 4) | inferred |
| 114 | 0x341014 | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0x50, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0x50, 4) | inferred |
| 115 | 0x341014 | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0x50, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0x50, 4) | inferred |
| 116 | 0x341014 | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0x50, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0x50, 4) | inferred |
| 117 | 0x341014 | (ram, 0x990188, 8) = indirect((ram, 0x990188, 8), (const, 0x50, 4)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (const, 0x50, 4) | inferred |
| 118 | 0x341014 | (ram, 0x990190, 8) = indirect((ram, 0x990190, 8), (const, 0x50, 4)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (const, 0x50, 4) | inferred |
| 119 | 0x341014 | (ram, 0x990198, 4) = indirect((ram, 0x990198, 4), (const, 0x50, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (const, 0x50, 4) | inferred |
| 120 | 0x341014 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x50, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x50, 4) | inferred |
| 121 | 0x341014 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x50, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x50, 4) | inferred |
| 122 | 0x341014 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x50, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x50, 4) | inferred |
| 123 | 0x341014 | (unique, 0x1000084b, 8) = copy((ram, 0x990130, 8)) | (unique, 0x1000084b, 8) | (ram, 0x990130, 8) | inferred |
| 124 | 0x341014 | (unique, 0x10000853, 8) = copy((ram, 0x990138, 8)) | (unique, 0x10000853, 8) | (ram, 0x990138, 8) | inferred |
| 125 | 0x341028 | *((ram, 0x990128, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (ram, 0x990128, 8), (const, 0x0, 8) | exact |
| 126 | 0x341028 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x5e, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x5e, 4) | inferred |
| 127 | 0x341028 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x5e, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x5e, 4) | inferred |
| 128 | 0x341028 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x5e, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x5e, 4) | inferred |
| 129 | 0x341028 | (ram, 0x990140, 8) = indirect((unique, 0x100008db, 8), (const, 0x5e, 4)) | (ram, 0x990140, 8) | (unique, 0x100008db, 8), (const, 0x5e, 4) | inferred |
| 130 | 0x341028 | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0x5e, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0x5e, 4) | inferred |
| 131 | 0x341028 | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0x5e, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0x5e, 4) | inferred |
| 132 | 0x341028 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x5e, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x5e, 4) | inferred |
| 133 | 0x341028 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x5e, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x5e, 4) | inferred |
| 134 | 0x341028 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x5e, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x5e, 4) | inferred |
| 135 | 0x341028 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5e, 4) | inferred |
| 136 | 0x341028 | (unique, 0x100008db, 8) = copy((register, 0x4000, 8)) | (unique, 0x100008db, 8) | (register, 0x4000, 8) | inferred |
| 137 | 0x34102c | *((unique, 0x10000853, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000853, 8), (const, 0x1, 4) | exact |
| 138 | 0x34102c | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x60, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x60, 4) | inferred |
| 139 | 0x34102c | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x60, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x60, 4) | inferred |
| 140 | 0x34102c | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x60, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x60, 4) | inferred |
| 141 | 0x34102c | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x60, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x60, 4) | inferred |
| 142 | 0x34102c | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0x60, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0x60, 4) | inferred |
| 143 | 0x34102c | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0x60, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0x60, 4) | inferred |
| 144 | 0x34102c | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x60, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x60, 4) | inferred |
| 145 | 0x34102c | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x60, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x60, 4) | inferred |
| 146 | 0x34102c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x60, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x60, 4) | inferred |
| 147 | 0x34102c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x60, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x60, 4) | inferred |
| 148 | 0x34103c | *((register, 0x4000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x1, 4) | exact |
| 149 | 0x34103c | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x6a, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x6a, 4) | inferred |
| 150 | 0x34103c | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x6a, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x6a, 4) | inferred |
| 151 | 0x34103c | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x6a, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x6a, 4) | inferred |
| 152 | 0x34103c | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x6a, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x6a, 4) | inferred |
| 153 | 0x34103c | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0x6a, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0x6a, 4) | inferred |
| 154 | 0x34103c | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0x6a, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0x6a, 4) | inferred |
| 155 | 0x34103c | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x6a, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x6a, 4) | inferred |
| 156 | 0x34103c | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x6a, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x6a, 4) | inferred |
| 157 | 0x34103c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x6a, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x6a, 4) | inferred |
| 158 | 0x34103c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6a, 4) | inferred |
| 159 | 0x341040 | *((unique, 0x1000084b, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000084b, 8), (const, 0x2, 4) | exact |
| 160 | 0x341040 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x6c, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x6c, 4) | inferred |
| 161 | 0x341040 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x6c, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x6c, 4) | inferred |
| 162 | 0x341040 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x6c, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x6c, 4) | inferred |
| 163 | 0x341040 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x6c, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x6c, 4) | inferred |
| 164 | 0x341040 | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0x6c, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0x6c, 4) | inferred |
| 165 | 0x341040 | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0x6c, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0x6c, 4) | inferred |
| 166 | 0x341040 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x6c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x6c, 4) | inferred |
| 167 | 0x341040 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x6c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x6c, 4) | inferred |
| 168 | 0x341040 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x6c, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x6c, 4) | inferred |
| 169 | 0x341040 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6c, 4) | inferred |
| 170 | 0x341044 | (ram, 0x990190, 8) = piece((ram, 0x990194, 4), (ram, 0x990190, 4)) | (ram, 0x990190, 8) | (ram, 0x990194, 4), (ram, 0x990190, 4) | inferred |
| 171 | 0x341044 | (ram, 0x990190, 4) = copy((const, 0x1, 4)) | (ram, 0x990190, 4) | (const, 0x1, 4) | inferred |
| 172 | 0x341044 | (ram, 0x990194, 4) = copy((const, 0x1, 4)) | (ram, 0x990194, 4) | (const, 0x1, 4) | inferred |
| 173 | 0x341044 | (ram, 0x990188, 8) = piece((ram, 0x99018c, 4), (ram, 0x990188, 4)) | (ram, 0x990188, 8) | (ram, 0x99018c, 4), (ram, 0x990188, 4) | inferred |
| 174 | 0x341044 | (ram, 0x990188, 4) = copy((const, 0x1, 4)) | (ram, 0x990188, 4) | (const, 0x1, 4) | inferred |
| 175 | 0x341044 | (ram, 0x99018c, 4) = copy((const, 0x1, 4)) | (ram, 0x99018c, 4) | (const, 0x1, 4) | inferred |
| 176 | 0x341058 | (ram, 0x990180, 8) = piece((ram, 0x990184, 4), (ram, 0x990180, 4)) | (ram, 0x990180, 8) | (ram, 0x990184, 4), (ram, 0x990180, 4) | inferred |
| 177 | 0x341058 | (ram, 0x990180, 4) = copy((const, 0x0, 4)) | (ram, 0x990180, 4) | (const, 0x0, 4) | inferred |
| 178 | 0x341058 | (ram, 0x990184, 4) = copy((const, 0x1, 4)) | (ram, 0x990184, 4) | (const, 0x1, 4) | inferred |
| 179 | 0x341058 | (ram, 0x990178, 8) = piece((ram, 0x99017c, 4), (ram, 0x990178, 4)) | (ram, 0x990178, 8) | (ram, 0x99017c, 4), (ram, 0x990178, 4) | inferred |
| 180 | 0x341058 | (ram, 0x990178, 4) = copy((const, 0x0, 4)) | (ram, 0x990178, 4) | (const, 0x0, 4) | inferred |
| 181 | 0x341058 | (ram, 0x99017c, 4) = copy((const, 0x8, 4)) | (ram, 0x99017c, 4) | (const, 0x8, 4) | inferred |
| 182 | 0x341068 | (ram, 0x990124, 1) = copy((const, 0x0, 1)) | (ram, 0x990124, 1) | (const, 0x0, 1) | inferred |
| 183 | 0x34106c | (ram, 0x990148, 4) = copy((const, 0x0, 4)) | (ram, 0x990148, 4) | (const, 0x0, 4) | inferred |
| 184 | 0x341070 | (ram, 0x990120, 4) = copy((const, 0x2, 4)) | (ram, 0x990120, 4) | (const, 0x2, 4) | inferred |
| 185 | 0x341074 | (ram, 0x990198, 4) = copy((const, 0x0, 4)) | (ram, 0x990198, 4) | (const, 0x0, 4) | inferred |
| 186 | 0x341078 | (ram, 0x990170, 8) = piece((ram, 0x990174, 4), (ram, 0x990170, 4)) | (ram, 0x990170, 8) | (ram, 0x990174, 4), (ram, 0x990170, 4) | inferred |
| 187 | 0x341078 | (ram, 0x990170, 4) = copy((const, 0xbf800000, 4)) | (ram, 0x990170, 4) | (const, 0xbf800000, 4) | inferred |
| 188 | 0x341078 | (ram, 0x990174, 4) = copy((const, 0xbf800000, 4)) | (ram, 0x990174, 4) | (const, 0xbf800000, 4) | inferred |
| 189 | 0x34107c | (ram, 0x31a540, 8)((const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31a540, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, ... | inferred |
| 190 | 0x34107c | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0x9e, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0x9e, 4) | inferred |
| 191 | 0x34107c | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0x9e, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0x9e, 4) | inferred |
| 192 | 0x34107c | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0x9e, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0x9e, 4) | inferred |
| 193 | 0x34107c | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0x9e, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0x9e, 4) | inferred |
| 194 | 0x34107c | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0x9e, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0x9e, 4) | inferred |
| 195 | 0x34107c | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0x9e, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0x9e, 4) | inferred |
| 196 | 0x34107c | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0x9e, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0x9e, 4) | inferred |
| 197 | 0x34107c | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0x9e, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0x9e, 4) | inferred |
| 198 | 0x34107c | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0x9e, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0x9e, 4) | inferred |
| 199 | 0x34107c | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0x9e, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0x9e, 4) | inferred |
| 200 | 0x34107c | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0x9e, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0x9e, 4) | inferred |
| 201 | 0x34107c | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0x9e, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0x9e, 4) | inferred |
| 202 | 0x34107c | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0x9e, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0x9e, 4) | inferred |
| 203 | 0x34107c | (ram, 0x990188, 8) = indirect((ram, 0x990188, 8), (const, 0x9e, 4)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (const, 0x9e, 4) | inferred |
| 204 | 0x34107c | (ram, 0x990190, 8) = indirect((ram, 0x990190, 8), (const, 0x9e, 4)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (const, 0x9e, 4) | inferred |
| 205 | 0x34107c | (ram, 0x990198, 4) = indirect((ram, 0x990198, 4), (const, 0x9e, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (const, 0x9e, 4) | inferred |
| 206 | 0x34107c | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0x9e, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0x9e, 4) | inferred |
| 207 | 0x34107c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x9e, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x9e, 4) | inferred |
| 208 | 0x34107c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9e, 4) | inferred |
| 209 | 0x341084 | (ram, 0x331560, 8)((const, 0xb71, 4)) |  | (ram, 0x331560, 8), (const, 0xb71, 4) | inferred |
| 210 | 0x341084 | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0xa1, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0xa1, 4) | inferred |
| 211 | 0x341084 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xa1, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xa1, 4) | inferred |
| 212 | 0x341084 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xa1, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xa1, 4) | inferred |
| 213 | 0x341084 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0xa1, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0xa1, 4) | inferred |
| 214 | 0x341084 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xa1, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xa1, 4) | inferred |
| 215 | 0x341084 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0xa1, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0xa1, 4) | inferred |
| 216 | 0x341084 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xa1, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xa1, 4) | inferred |
| 217 | 0x341084 | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0xa1, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0xa1, 4) | inferred |
| 218 | 0x341084 | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0xa1, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0xa1, 4) | inferred |
| 219 | 0x341084 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xa1, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xa1, 4) | inferred |
| 220 | 0x341084 | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0xa1, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0xa1, 4) | inferred |
| 221 | 0x341084 | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0xa1, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0xa1, 4) | inferred |
| 222 | 0x341084 | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0xa1, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0xa1, 4) | inferred |
| 223 | 0x341084 | (ram, 0x990188, 8) = indirect((ram, 0x990188, 8), (const, 0xa1, 4)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (const, 0xa1, 4) | inferred |
| 224 | 0x341084 | (ram, 0x990190, 8) = indirect((ram, 0x990190, 8), (const, 0xa1, 4)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (const, 0xa1, 4) | inferred |
| 225 | 0x341084 | (ram, 0x990198, 4) = indirect((ram, 0x990198, 4), (const, 0xa1, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (const, 0xa1, 4) | inferred |
| 226 | 0x341084 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xa1, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xa1, 4) | inferred |
| 227 | 0x341084 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xa1, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xa1, 4) | inferred |
| 228 | 0x341084 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa1, 4) | inferred |
| 229 | 0x341084 | (unique, 0x1000085b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000085b, 8) | (ram, 0x99a238, 8) | inferred |
| 230 | 0x341098 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x341098 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 232 | 0x34109c | *((unique, 0xc000, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | exact |
| 233 | 0x34109c | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0xab, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0xab, 4) | inferred |
| 234 | 0x34109c | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xab, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xab, 4) | inferred |
| 235 | 0x34109c | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xab, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xab, 4) | inferred |
| 236 | 0x34109c | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0xab, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0xab, 4) | inferred |
| 237 | 0x34109c | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xab, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xab, 4) | inferred |
| 238 | 0x34109c | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0xab, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0xab, 4) | inferred |
| 239 | 0x34109c | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xab, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xab, 4) | inferred |
| 240 | 0x34109c | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0xab, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0xab, 4) | inferred |
| 241 | 0x34109c | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0xab, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0xab, 4) | inferred |
| 242 | 0x34109c | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xab, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xab, 4) | inferred |
| 243 | 0x34109c | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0xab, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0xab, 4) | inferred |
| 244 | 0x34109c | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0xab, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0xab, 4) | inferred |
| 245 | 0x34109c | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0xab, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0xab, 4) | inferred |
| 246 | 0x34109c | (ram, 0x990188, 8) = indirect((ram, 0x990188, 8), (const, 0xab, 4)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (const, 0xab, 4) | inferred |
| 247 | 0x34109c | (ram, 0x990190, 8) = indirect((ram, 0x990190, 8), (const, 0xab, 4)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (const, 0xab, 4) | inferred |
| 248 | 0x34109c | (ram, 0x990198, 4) = indirect((ram, 0x990198, 4), (const, 0xab, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (const, 0xab, 4) | inferred |
| 249 | 0x34109c | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xab, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xab, 4) | inferred |
| 250 | 0x34109c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xab, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xab, 4) | inferred |
| 251 | 0x34109c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xab, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xab, 4) | inferred |
| 252 | 0x34109c | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 253 | 0x3410a0 | *((unique, 0x100006eb, 8)) = (const, 0x21, 1) |  | (const, 0x1b1, 4), (unique, 0x100006eb, 8), (const, 0x21, 1) | exact |
| 254 | 0x3410a0 | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0xad, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0xad, 4) | inferred |
| 255 | 0x3410a0 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xad, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xad, 4) | inferred |
| 256 | 0x3410a0 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xad, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xad, 4) | inferred |
| 257 | 0x3410a0 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0xad, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0xad, 4) | inferred |
| 258 | 0x3410a0 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xad, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xad, 4) | inferred |
| 259 | 0x3410a0 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0xad, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0xad, 4) | inferred |
| 260 | 0x3410a0 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xad, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xad, 4) | inferred |
| 261 | 0x3410a0 | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0xad, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0xad, 4) | inferred |
| 262 | 0x3410a0 | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0xad, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0xad, 4) | inferred |
| 263 | 0x3410a0 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xad, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xad, 4) | inferred |
| 264 | 0x3410a0 | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0xad, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0xad, 4) | inferred |
| 265 | 0x3410a0 | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0xad, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0xad, 4) | inferred |
| 266 | 0x3410a0 | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0xad, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0xad, 4) | inferred |
| 267 | 0x3410a0 | (ram, 0x990188, 8) = indirect((ram, 0x990188, 8), (const, 0xad, 4)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (const, 0xad, 4) | inferred |
| 268 | 0x3410a0 | (ram, 0x990190, 8) = indirect((ram, 0x990190, 8), (const, 0xad, 4)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (const, 0xad, 4) | inferred |
| 269 | 0x3410a0 | (ram, 0x990198, 4) = indirect((ram, 0x990198, 4), (const, 0xad, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (const, 0xad, 4) | inferred |
| 270 | 0x3410a0 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xad, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xad, 4) | inferred |
| 271 | 0x3410a0 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xad, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xad, 4) | inferred |
| 272 | 0x3410a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xad, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xad, 4) | inferred |
| 273 | 0x3410a0 | (unique, 0x100006eb, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100006eb, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 274 | 0x3410a0 | (unique, 0x100006f3, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100006f3, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 275 | 0x3410a0 | (unique, 0x100006fb, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100006fb, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 276 | 0x3410a0 | (unique, 0x10000703, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000703, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 277 | 0x3410a0 | *((unique, 0x100006f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006f3, 8), (const, 0x0, 1) | exact |
| 278 | 0x3410a0 | *((unique, 0x100006fb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006fb, 8), (const, 0x0, 1) | exact |
| 279 | 0x3410a0 | *((unique, 0x10000703, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000703, 8), (const, 0x0, 1) | exact |
| 280 | 0x3410a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x3410a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000085b, 8), (const, 0x420, 8) | inferred |
| 282 | 0x3410a8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 283 | 0x3410ac | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 284 | 0x3410ac | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0xb8, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0xb8, 4) | inferred |
| 285 | 0x3410ac | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xb8, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xb8, 4) | inferred |
| 286 | 0x3410ac | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xb8, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xb8, 4) | inferred |
| 287 | 0x3410ac | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0xb8, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0xb8, 4) | inferred |
| 288 | 0x3410ac | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xb8, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xb8, 4) | inferred |
| 289 | 0x3410ac | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0xb8, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0xb8, 4) | inferred |
| 290 | 0x3410ac | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xb8, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xb8, 4) | inferred |
| 291 | 0x3410ac | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0xb8, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0xb8, 4) | inferred |
| 292 | 0x3410ac | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0xb8, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0xb8, 4) | inferred |
| 293 | 0x3410ac | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xb8, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xb8, 4) | inferred |
| 294 | 0x3410ac | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0xb8, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0xb8, 4) | inferred |
| 295 | 0x3410ac | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0xb8, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0xb8, 4) | inferred |
| 296 | 0x3410ac | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0xb8, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0xb8, 4) | inferred |
| 297 | 0x3410ac | (ram, 0x990188, 8) = indirect((ram, 0x990188, 8), (const, 0xb8, 4)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (const, 0xb8, 4) | inferred |
| 298 | 0x3410ac | (ram, 0x990190, 8) = indirect((ram, 0x990190, 8), (const, 0xb8, 4)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (const, 0xb8, 4) | inferred |
| 299 | 0x3410ac | (ram, 0x990198, 4) = indirect((ram, 0x990198, 4), (const, 0xb8, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (const, 0xb8, 4) | inferred |
| 300 | 0x3410ac | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xb8, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xb8, 4) | inferred |
| 301 | 0x3410ac | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xb8, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xb8, 4) | inferred |
| 302 | 0x3410ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb8, 4) | inferred |
| 303 | 0x3410ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000085b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000085b, 8), (const, 0x420, 8) | inferred |
| 304 | 0x3410ac | (unique, 0x10000863, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000863, 8) | (ram, 0x99a238, 8) | inferred |
| 305 | 0x3410b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x3410b4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 307 | 0x3410b8 | *((unique, 0x1000070b, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000070b, 8), (const, 0x1, 1) | exact |
| 308 | 0x3410b8 | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0xbe, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0xbe, 4) | inferred |
| 309 | 0x3410b8 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xbe, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xbe, 4) | inferred |
| 310 | 0x3410b8 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xbe, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xbe, 4) | inferred |
| 311 | 0x3410b8 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0xbe, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0xbe, 4) | inferred |
| 312 | 0x3410b8 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xbe, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xbe, 4) | inferred |
| 313 | 0x3410b8 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0xbe, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0xbe, 4) | inferred |
| 314 | 0x3410b8 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xbe, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xbe, 4) | inferred |
| 315 | 0x3410b8 | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0xbe, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0xbe, 4) | inferred |
| 316 | 0x3410b8 | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0xbe, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0xbe, 4) | inferred |
| 317 | 0x3410b8 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xbe, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xbe, 4) | inferred |
| 318 | 0x3410b8 | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0xbe, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0xbe, 4) | inferred |
| 319 | 0x3410b8 | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0xbe, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0xbe, 4) | inferred |
| 320 | 0x3410b8 | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0xbe, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0xbe, 4) | inferred |
| 321 | 0x3410b8 | (ram, 0x990188, 8) = indirect((ram, 0x990188, 8), (const, 0xbe, 4)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (const, 0xbe, 4) | inferred |
| 322 | 0x3410b8 | (ram, 0x990190, 8) = indirect((ram, 0x990190, 8), (const, 0xbe, 4)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (const, 0xbe, 4) | inferred |
| 323 | 0x3410b8 | (ram, 0x990198, 4) = indirect((ram, 0x990198, 4), (const, 0xbe, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (const, 0xbe, 4) | inferred |
| 324 | 0x3410b8 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xbe, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xbe, 4) | inferred |
| 325 | 0x3410b8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xbe, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xbe, 4) | inferred |
| 326 | 0x3410b8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xbe, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xbe, 4) | inferred |
| 327 | 0x3410b8 | (unique, 0x1000070b, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000070b, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 328 | 0x3410b8 | (unique, 0x10000713, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000713, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 329 | 0x3410b8 | (unique, 0x1000071b, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000071b, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 330 | 0x3410b8 | (unique, 0x10000723, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000723, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 331 | 0x3410b8 | *((unique, 0x10000713, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000713, 8), (const, 0x0, 1) | exact |
| 332 | 0x3410b8 | *((unique, 0x1000071b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000071b, 8), (const, 0x0, 1) | exact |
| 333 | 0x3410b8 | *((unique, 0x10000723, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000723, 8), (const, 0x0, 1) | exact |
| 334 | 0x3410bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x3410bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000863, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000863, 8), (const, 0x420, 8) | inferred |
| 336 | 0x3410c0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 337 | 0x3410c4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 338 | 0x3410c4 | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0xc9, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0xc9, 4) | inferred |
| 339 | 0x3410c4 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xc9, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xc9, 4) | inferred |
| 340 | 0x3410c4 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xc9, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xc9, 4) | inferred |
| 341 | 0x3410c4 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0xc9, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0xc9, 4) | inferred |
| 342 | 0x3410c4 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xc9, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xc9, 4) | inferred |
| 343 | 0x3410c4 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0xc9, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0xc9, 4) | inferred |
| 344 | 0x3410c4 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xc9, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xc9, 4) | inferred |
| 345 | 0x3410c4 | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0xc9, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0xc9, 4) | inferred |
| 346 | 0x3410c4 | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0xc9, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0xc9, 4) | inferred |
| 347 | 0x3410c4 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xc9, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xc9, 4) | inferred |
| 348 | 0x3410c4 | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0xc9, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0xc9, 4) | inferred |
| 349 | 0x3410c4 | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0xc9, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0xc9, 4) | inferred |
| 350 | 0x3410c4 | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0xc9, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0xc9, 4) | inferred |
| 351 | 0x3410c4 | (ram, 0x990188, 8) = indirect((ram, 0x990188, 8), (const, 0xc9, 4)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (const, 0xc9, 4) | inferred |
| 352 | 0x3410c4 | (ram, 0x990190, 8) = indirect((ram, 0x990190, 8), (const, 0xc9, 4)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (const, 0xc9, 4) | inferred |
| 353 | 0x3410c4 | (ram, 0x990198, 4) = indirect((ram, 0x990198, 4), (const, 0xc9, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (const, 0xc9, 4) | inferred |
| 354 | 0x3410c4 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xc9, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xc9, 4) | inferred |
| 355 | 0x3410c4 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xc9, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xc9, 4) | inferred |
| 356 | 0x3410c4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc9, 4) | inferred |
| 357 | 0x3410c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000863, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000863, 8), (const, 0x420, 8) | inferred |
| 358 | 0x3410c4 | (unique, 0x1000086b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000086b, 8) | (ram, 0x99a238, 8) | inferred |
| 359 | 0x3410cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 360 | 0x3410cc | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 361 | 0x3410d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 362 | 0x3410d0 | if ((unique, 0x31500, 1)) goto (ram, 0x3410dc, 1) |  | (ram, 0x3410dc, 1), (unique, 0x31500, 1) | inferred |
| 363 | 0x3410d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 364 | 0x3410d4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 365 | 0x3410d8 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 366 | 0x3410d8 | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0xd4, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0xd4, 4) | inferred |
| 367 | 0x3410d8 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xd4, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xd4, 4) | inferred |
| 368 | 0x3410d8 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xd4, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xd4, 4) | inferred |
| 369 | 0x3410d8 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0xd4, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0xd4, 4) | inferred |
| 370 | 0x3410d8 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xd4, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xd4, 4) | inferred |
| 371 | 0x3410d8 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0xd4, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0xd4, 4) | inferred |
| 372 | 0x3410d8 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xd4, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xd4, 4) | inferred |
| 373 | 0x3410d8 | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0xd4, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0xd4, 4) | inferred |
| 374 | 0x3410d8 | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0xd4, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0xd4, 4) | inferred |
| 375 | 0x3410d8 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xd4, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xd4, 4) | inferred |
| 376 | 0x3410d8 | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0xd4, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0xd4, 4) | inferred |
| 377 | 0x3410d8 | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0xd4, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0xd4, 4) | inferred |
| 378 | 0x3410d8 | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0xd4, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0xd4, 4) | inferred |
| 379 | 0x3410d8 | (ram, 0x990188, 8) = indirect((ram, 0x990188, 8), (const, 0xd4, 4)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (const, 0xd4, 4) | inferred |
| 380 | 0x3410d8 | (ram, 0x990190, 8) = indirect((ram, 0x990190, 8), (const, 0xd4, 4)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (const, 0xd4, 4) | inferred |
| 381 | 0x3410d8 | (ram, 0x990198, 4) = indirect((ram, 0x990198, 4), (const, 0xd4, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (const, 0xd4, 4) | inferred |
| 382 | 0x3410d8 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xd4, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xd4, 4) | inferred |
| 383 | 0x3410d8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xd4, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xd4, 4) | inferred |
| 384 | 0x3410d8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd4, 4) | inferred |
| 385 | 0x3410dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x3410dc | (ram, 0x990120, 4) = phi((ram, 0x990120, 4), (ram, 0x990120, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (ram, 0x990120, 4) | inferred |
| 387 | 0x3410dc | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 388 | 0x3410dc | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 389 | 0x3410dc | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 390 | 0x3410dc | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 391 | 0x3410dc | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 392 | 0x3410dc | (ram, 0x990148, 4) = phi((ram, 0x990148, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (ram, 0x990148, 4) | inferred |
| 393 | 0x3410dc | (ram, 0x99014c, 8) = phi((ram, 0x99014c, 8), (ram, 0x99014c, 8)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (ram, 0x99014c, 8) | inferred |
| 394 | 0x3410dc | (ram, 0x990154, 8) = phi((ram, 0x990154, 8), (ram, 0x990154, 8)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (ram, 0x990154, 8) | inferred |
| 395 | 0x3410dc | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 396 | 0x3410dc | (ram, 0x990170, 8) = phi((ram, 0x990170, 8), (ram, 0x990170, 8)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (ram, 0x990170, 8) | inferred |
| 397 | 0x3410dc | (ram, 0x990178, 8) = phi((ram, 0x990178, 8), (ram, 0x990178, 8)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (ram, 0x990178, 8) | inferred |
| 398 | 0x3410dc | (ram, 0x990180, 8) = phi((ram, 0x990180, 8), (ram, 0x990180, 8)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (ram, 0x990180, 8) | inferred |
| 399 | 0x3410dc | (ram, 0x990188, 8) = phi((ram, 0x990188, 8), (ram, 0x990188, 8)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (ram, 0x990188, 8) | inferred |
| 400 | 0x3410dc | (ram, 0x990190, 8) = phi((ram, 0x990190, 8), (ram, 0x990190, 8)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (ram, 0x990190, 8) | inferred |
| 401 | 0x3410dc | (ram, 0x990198, 4) = phi((ram, 0x990198, 4), (ram, 0x990198, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (ram, 0x990198, 4) | inferred |
| 402 | 0x3410dc | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 403 | 0x3410dc | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 404 | 0x3410dc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 405 | 0x3410dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000086b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000086b, 8), (const, 0x420, 8) | inferred |
| 406 | 0x3410e0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 407 | 0x3410e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000086b, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000086b, 8), (const, 0x418, 8) | inferred |
| 408 | 0x3410e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000086b, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000086b, 8), (const, 0x418, 8) | inferred |
| 409 | 0x3410e8 | (register, 0x4048, 8) = (unique, 0x100008e3, 8) - (unique, 0x100008eb, 8) | (register, 0x4048, 8) | (unique, 0x100008e3, 8), (unique, 0x100008eb, 8) | exact |
| 410 | 0x3410e8 | (unique, 0x100008e3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008e3, 8) | (register, 0x4048, 8) | inferred |
| 411 | 0x3410e8 | (unique, 0x100008eb, 8) = cast((register, 0x4050, 8)) | (unique, 0x100008eb, 8) | (register, 0x4050, 8) | inferred |
| 412 | 0x3410ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 413 | 0x3410ec | (ram, 0x990120, 4) = phi((ram, 0x990120, 4), (ram, 0x990120, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (ram, 0x990120, 4) | inferred |
| 414 | 0x3410ec | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 415 | 0x3410ec | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 416 | 0x3410ec | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 417 | 0x3410ec | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 418 | 0x3410ec | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 419 | 0x3410ec | (ram, 0x990148, 4) = phi((ram, 0x990148, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (ram, 0x990148, 4) | inferred |
| 420 | 0x3410ec | (ram, 0x99014c, 8) = phi((ram, 0x99014c, 8), (ram, 0x99014c, 8)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (ram, 0x99014c, 8) | inferred |
| 421 | 0x3410ec | (ram, 0x990154, 8) = phi((ram, 0x990154, 8), (ram, 0x990154, 8)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (ram, 0x990154, 8) | inferred |
| 422 | 0x3410ec | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 423 | 0x3410ec | (ram, 0x990170, 8) = phi((ram, 0x990170, 8), (ram, 0x990170, 8)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (ram, 0x990170, 8) | inferred |
| 424 | 0x3410ec | (ram, 0x990178, 8) = phi((ram, 0x990178, 8), (ram, 0x990178, 8)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (ram, 0x990178, 8) | inferred |
| 425 | 0x3410ec | (ram, 0x990180, 8) = phi((ram, 0x990180, 8), (ram, 0x990180, 8)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (ram, 0x990180, 8) | inferred |
| 426 | 0x3410ec | (ram, 0x990188, 8) = phi((ram, 0x990188, 8), (ram, 0x990188, 8)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (ram, 0x990188, 8) | inferred |
| 427 | 0x3410ec | (ram, 0x990190, 8) = phi((ram, 0x990190, 8), (ram, 0x990190, 8)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (ram, 0x990190, 8) | inferred |
| 428 | 0x3410ec | (ram, 0x990198, 4) = phi((ram, 0x990198, 4), (ram, 0x990198, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (ram, 0x990198, 4) | inferred |
| 429 | 0x3410ec | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 430 | 0x3410ec | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 431 | 0x3410ec | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 432 | 0x3410f0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 433 | 0x3410f4 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 434 | 0x3410f4 | (unique, 0x100008f3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100008f3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 435 | 0x3410f4 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 436 | 0x3410f4 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 437 | 0x3410f4 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 438 | 0x3410f4 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 439 | 0x3410f4 | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0xed, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0xed, 4) | inferred |
| 440 | 0x3410f4 | (ram, 0x990120, 4) = phi((ram, 0x990120, 4), (ram, 0x990120, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (ram, 0x990120, 4) | inferred |
| 441 | 0x3410f4 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xed, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xed, 4) | inferred |
| 442 | 0x3410f4 | (ram, 0x990124, 1) = phi((ram, 0x990124, 1), (ram, 0x990124, 1)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (ram, 0x990124, 1) | inferred |
| 443 | 0x3410f4 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xed, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xed, 4) | inferred |
| 444 | 0x3410f4 | (ram, 0x990128, 8) = phi((ram, 0x990128, 8), (ram, 0x990128, 8)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (ram, 0x990128, 8) | inferred |
| 445 | 0x3410f4 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0xed, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0xed, 4) | inferred |
| 446 | 0x3410f4 | (ram, 0x990130, 8) = phi((ram, 0x990130, 8), (ram, 0x990130, 8)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (ram, 0x990130, 8) | inferred |
| 447 | 0x3410f4 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xed, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xed, 4) | inferred |
| 448 | 0x3410f4 | (ram, 0x990138, 8) = phi((ram, 0x990138, 8), (ram, 0x990138, 8)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (ram, 0x990138, 8) | inferred |
| 449 | 0x3410f4 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0xed, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0xed, 4) | inferred |
| 450 | 0x3410f4 | (ram, 0x990140, 8) = phi((ram, 0x990140, 8), (ram, 0x990140, 8)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (ram, 0x990140, 8) | inferred |
| 451 | 0x3410f4 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xed, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xed, 4) | inferred |
| 452 | 0x3410f4 | (ram, 0x990148, 4) = phi((ram, 0x990148, 4), (ram, 0x990148, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (ram, 0x990148, 4) | inferred |
| 453 | 0x3410f4 | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0xed, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0xed, 4) | inferred |
| 454 | 0x3410f4 | (ram, 0x99014c, 8) = phi((ram, 0x99014c, 8), (ram, 0x99014c, 8)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (ram, 0x99014c, 8) | inferred |
| 455 | 0x3410f4 | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0xed, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0xed, 4) | inferred |
| 456 | 0x3410f4 | (ram, 0x990154, 8) = phi((ram, 0x990154, 8), (ram, 0x990154, 8)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (ram, 0x990154, 8) | inferred |
| 457 | 0x3410f4 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xed, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xed, 4) | inferred |
| 458 | 0x3410f4 | (ram, 0x99015c, 4) = phi((ram, 0x99015c, 4), (ram, 0x99015c, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (ram, 0x99015c, 4) | inferred |
| 459 | 0x3410f4 | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0xed, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0xed, 4) | inferred |
| 460 | 0x3410f4 | (ram, 0x990170, 8) = phi((ram, 0x990170, 8), (ram, 0x990170, 8)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (ram, 0x990170, 8) | inferred |
| 461 | 0x3410f4 | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0xed, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0xed, 4) | inferred |
| 462 | 0x3410f4 | (ram, 0x990178, 8) = phi((ram, 0x990178, 8), (ram, 0x990178, 8)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (ram, 0x990178, 8) | inferred |
| 463 | 0x3410f4 | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0xed, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0xed, 4) | inferred |
| 464 | 0x3410f4 | (ram, 0x990180, 8) = phi((ram, 0x990180, 8), (ram, 0x990180, 8)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (ram, 0x990180, 8) | inferred |
| 465 | 0x3410f4 | (ram, 0x990188, 8) = indirect((ram, 0x990188, 8), (const, 0xed, 4)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (const, 0xed, 4) | inferred |
| 466 | 0x3410f4 | (ram, 0x990188, 8) = phi((ram, 0x990188, 8), (ram, 0x990188, 8)) | (ram, 0x990188, 8) | (ram, 0x990188, 8), (ram, 0x990188, 8) | inferred |
| 467 | 0x3410f4 | (ram, 0x990190, 8) = indirect((ram, 0x990190, 8), (const, 0xed, 4)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (const, 0xed, 4) | inferred |
| 468 | 0x3410f4 | (ram, 0x990190, 8) = phi((ram, 0x990190, 8), (ram, 0x990190, 8)) | (ram, 0x990190, 8) | (ram, 0x990190, 8), (ram, 0x990190, 8) | inferred |
| 469 | 0x3410f4 | (ram, 0x990198, 4) = indirect((ram, 0x990198, 4), (const, 0xed, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (const, 0xed, 4) | inferred |
| 470 | 0x3410f4 | (ram, 0x990198, 4) = phi((ram, 0x990198, 4), (ram, 0x990198, 4)) | (ram, 0x990198, 4) | (ram, 0x990198, 4), (ram, 0x990198, 4) | inferred |
| 471 | 0x3410f4 | (ram, 0x99019c, 4) = indirect((ram, 0x99019c, 4), (const, 0xed, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (const, 0xed, 4) | inferred |
| 472 | 0x3410f4 | (ram, 0x99019c, 4) = phi((ram, 0x99019c, 4), (ram, 0x99019c, 4)) | (ram, 0x99019c, 4) | (ram, 0x99019c, 4), (ram, 0x99019c, 4) | inferred |
| 473 | 0x3410f4 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xed, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xed, 4) | inferred |
| 474 | 0x3410f4 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 475 | 0x3410f4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xed, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xed, 4) | inferred |
| 476 | 0x3410f4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 477 | 0x3410f4 | (unique, 0x71b00, 1) = cast((unique, 0x100008f3, 1)) | (unique, 0x71b00, 1) | (unique, 0x100008f3, 1) | inferred |
| 478 | 0x3410f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 479 | 0x3410f8 | if ((unique, 0x31300, 1)) goto (ram, 0x3410ec, 1) |  | (ram, 0x3410ec, 1), (unique, 0x31300, 1) | inferred |
| 480 | 0x3410fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 481 | 0x3410fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000086b, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000086b, 8), (const, 0x3e9, 8) | inferred |
| 482 | 0x341100 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 483 | 0x341100 | if ((unique, 0x31500, 1)) goto (ram, 0x34110c, 1) |  | (ram, 0x34110c, 1), (unique, 0x31500, 1) | inferred |
| 484 | 0x341104 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 485 | 0x341104 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000086b, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000086b, 8), (const, 0x3f0, 8) | inferred |
| 486 | 0x341108 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 487 | 0x341108 | (ram, 0x990120, 4) = indirect((ram, 0x990120, 4), (const, 0xfa, 4)) | (ram, 0x990120, 4) | (ram, 0x990120, 4), (const, 0xfa, 4) | inferred |
| 488 | 0x341108 | (ram, 0x990124, 1) = indirect((ram, 0x990124, 1), (const, 0xfa, 4)) | (ram, 0x990124, 1) | (ram, 0x990124, 1), (const, 0xfa, 4) | inferred |
| 489 | 0x341108 | (ram, 0x990128, 8) = indirect((ram, 0x990128, 8), (const, 0xfa, 4)) | (ram, 0x990128, 8) | (ram, 0x990128, 8), (const, 0xfa, 4) | inferred |
| 490 | 0x341108 | (ram, 0x990130, 8) = indirect((ram, 0x990130, 8), (const, 0xfa, 4)) | (ram, 0x990130, 8) | (ram, 0x990130, 8), (const, 0xfa, 4) | inferred |
| 491 | 0x341108 | (ram, 0x990138, 8) = indirect((ram, 0x990138, 8), (const, 0xfa, 4)) | (ram, 0x990138, 8) | (ram, 0x990138, 8), (const, 0xfa, 4) | inferred |
| 492 | 0x341108 | (ram, 0x990140, 8) = indirect((ram, 0x990140, 8), (const, 0xfa, 4)) | (ram, 0x990140, 8) | (ram, 0x990140, 8), (const, 0xfa, 4) | inferred |
| 493 | 0x341108 | (ram, 0x990148, 4) = indirect((ram, 0x990148, 4), (const, 0xfa, 4)) | (ram, 0x990148, 4) | (ram, 0x990148, 4), (const, 0xfa, 4) | inferred |
| 494 | 0x341108 | (ram, 0x99014c, 8) = indirect((ram, 0x99014c, 8), (const, 0xfa, 4)) | (ram, 0x99014c, 8) | (ram, 0x99014c, 8), (const, 0xfa, 4) | inferred |
| 495 | 0x341108 | (ram, 0x990154, 8) = indirect((ram, 0x990154, 8), (const, 0xfa, 4)) | (ram, 0x990154, 8) | (ram, 0x990154, 8), (const, 0xfa, 4) | inferred |
| 496 | 0x341108 | (ram, 0x99015c, 4) = indirect((ram, 0x99015c, 4), (const, 0xfa, 4)) | (ram, 0x99015c, 4) | (ram, 0x99015c, 4), (const, 0xfa, 4) | inferred |
| 497 | 0x341108 | (ram, 0x990170, 8) = indirect((ram, 0x990170, 8), (const, 0xfa, 4)) | (ram, 0x990170, 8) | (ram, 0x990170, 8), (const, 0xfa, 4) | inferred |
| 498 | 0x341108 | (ram, 0x990178, 8) = indirect((ram, 0x990178, 8), (const, 0xfa, 4)) | (ram, 0x990178, 8) | (ram, 0x990178, 8), (const, 0xfa, 4) | inferred |
| 499 | 0x341108 | (ram, 0x990180, 8) = indirect((ram, 0x990180, 8), (const, 0xfa, 4)) | (ram, 0x990180, 8) | (ram, 0x990180, 8), (const, 0xfa, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x340f98\n0x3410d0"]
    BB1["Block 1\n0x3410d4\n0x3410d8"]
    BB2["Block 2\n0x3410dc\n0x3410e8"]
    BB3["Block 3\n0x3410ec\n0x3410f4"]
    BB4["Block 4\n0x3410f4\n0x3410f4"]
    BB5["Block 5\n0x3410f4\n0x3410f8"]
    BB6["Block 6\n0x3410fc\n0x341100"]
    BB7["Block 7\n0x341104\n0x341108"]
    BB8["Block 8\n0x34110c\n0x341110"]
    BB9["Block 9\n0x341114\n0x341118"]
    BB10["Block 10\n0x34111c\n0x34112c"]
    BB11["Block 11\n0x341130\n0x341134"]
    BB12["Block 12\n0x341138\n0x34117c"]
    BB13["Block 13\n0x341180\n0x341184"]
    BB14["Block 14\n0x341188\n0x341194"]
    BB15["Block 15\n0x341198\n0x3411a0"]
    BB16["Block 16\n0x3411a0\n0x3411a0"]
    BB17["Block 17\n0x3411a0\n0x3411a4"]
    BB18["Block 18\n0x3411a8\n0x3411ac"]
    BB19["Block 19\n0x3411b0\n0x3411b4"]
    BB20["Block 20\n0x3411b8\n0x3411bc"]
    BB21["Block 21\n0x3411c0\n0x3411c4"]
    BB22["Block 22\n0x3411c8\n0x3411d8"]
    BB23["Block 23\n0x3411dc\n0x3411e0"]
    BB24["Block 24\n0x3411e4\n0x341244"]
    BB25["Block 25\n0x341248\n0x34124c"]
    BB26["Block 26\n0x341250\n0x34125c"]
    BB27["Block 27\n0x341260\n0x341268"]
    BB28["Block 28\n0x341268\n0x341268"]
    BB29["Block 29\n0x341268\n0x34126c"]
    BB30["Block 30\n0x341270\n0x341274"]
    BB31["Block 31\n0x341278\n0x34127c"]
    BB32["Block 32\n0x341280\n0x341284"]
    BB33["Block 33\n0x341288\n0x34128c"]
    BB34["Block 34\n0x341290\n0x3412a0"]
    BB35["Block 35\n0x3412a4\n0x3412a8"]
    BB36["Block 36\n0x3412ac\n0x3412ec"]
    BB37["Block 37\n0x3412f0\n0x3412f4"]
    BB38["Block 38\n0x3412f8\n0x341304"]
    BB39["Block 39\n0x341308\n0x341310"]
    BB40["Block 40\n0x341310\n0x341310"]
    BB41["Block 41\n0x341310\n0x341314"]
    BB42["Block 42\n0x341318\n0x34131c"]
    BB43["Block 43\n0x341320\n0x341324"]
    BB44["Block 44\n0x341328\n0x34132c"]
    BB45["Block 45\n0x341330\n0x341334"]
    BB46["Block 46\n0x341338\n0x341348"]
    BB47["Block 47\n0x34134c\n0x341350"]
    BB48["Block 48\n0x341354\n0x3415b8"]
    BB49["Block 49\n0x3415bc\n0x3415c0"]
    BB50["Block 50\n0x3415c4\n0x3415d0"]
    BB51["Block 51\n0x3415d4\n0x3415dc"]
    BB52["Block 52\n0x3415dc\n0x3415dc"]
    BB53["Block 53\n0x3415dc\n0x3415e0"]
    BB54["Block 54\n0x3415e4\n0x3415e8"]
    BB55["Block 55\n0x3415ec\n0x3415f0"]
    BB56["Block 56\n0x3415f4\n0x3415f8"]
    BB57["Block 57\n0x3415fc\n0x341600"]
    BB58["Block 58\n0x341604\n0x341614"]
    BB59["Block 59\n0x341618\n0x34161c"]
    BB60["Block 60\n0x341620\n0x341654"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB39
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB51
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x340f98 | 0x3410d0 | 0 | 2 |
| 1 | 0x3410d4 | 0x3410d8 | 1 | 1 |
| 2 | 0x3410dc | 0x3410e8 | 2 | 1 |
| 3 | 0x3410ec | 0x3410f4 | 2 | 2 |
| 4 | 0x3410f4 | 0x3410f4 | 1 | 1 |
| 5 | 0x3410f4 | 0x3410f8 | 2 | 2 |
| 6 | 0x3410fc | 0x341100 | 1 | 2 |
| 7 | 0x341104 | 0x341108 | 1 | 1 |
| 8 | 0x34110c | 0x341110 | 2 | 2 |
| 9 | 0x341114 | 0x341118 | 1 | 1 |
| 10 | 0x34111c | 0x34112c | 2 | 2 |
| 11 | 0x341130 | 0x341134 | 1 | 1 |
| 12 | 0x341138 | 0x34117c | 2 | 2 |
| 13 | 0x341180 | 0x341184 | 1 | 1 |
| 14 | 0x341188 | 0x341194 | 2 | 1 |
| 15 | 0x341198 | 0x3411a0 | 2 | 2 |
| 16 | 0x3411a0 | 0x3411a0 | 1 | 1 |
| 17 | 0x3411a0 | 0x3411a4 | 2 | 2 |
| 18 | 0x3411a8 | 0x3411ac | 1 | 2 |
| 19 | 0x3411b0 | 0x3411b4 | 1 | 1 |
| 20 | 0x3411b8 | 0x3411bc | 2 | 2 |
| 21 | 0x3411c0 | 0x3411c4 | 1 | 1 |
| 22 | 0x3411c8 | 0x3411d8 | 2 | 2 |
| 23 | 0x3411dc | 0x3411e0 | 1 | 1 |
| 24 | 0x3411e4 | 0x341244 | 2 | 2 |
| 25 | 0x341248 | 0x34124c | 1 | 1 |
| 26 | 0x341250 | 0x34125c | 2 | 1 |
| 27 | 0x341260 | 0x341268 | 2 | 2 |
| 28 | 0x341268 | 0x341268 | 1 | 1 |
| 29 | 0x341268 | 0x34126c | 2 | 2 |
| 30 | 0x341270 | 0x341274 | 1 | 2 |
| 31 | 0x341278 | 0x34127c | 1 | 1 |
| 32 | 0x341280 | 0x341284 | 2 | 2 |
| 33 | 0x341288 | 0x34128c | 1 | 1 |
| 34 | 0x341290 | 0x3412a0 | 2 | 2 |
| 35 | 0x3412a4 | 0x3412a8 | 1 | 1 |
| 36 | 0x3412ac | 0x3412ec | 2 | 2 |
| 37 | 0x3412f0 | 0x3412f4 | 1 | 1 |
| 38 | 0x3412f8 | 0x341304 | 2 | 1 |
| 39 | 0x341308 | 0x341310 | 2 | 2 |
| 40 | 0x341310 | 0x341310 | 1 | 1 |
| 41 | 0x341310 | 0x341314 | 2 | 2 |
| 42 | 0x341318 | 0x34131c | 1 | 2 |
| 43 | 0x341320 | 0x341324 | 1 | 1 |
| 44 | 0x341328 | 0x34132c | 2 | 2 |
| 45 | 0x341330 | 0x341334 | 1 | 1 |
| 46 | 0x341338 | 0x341348 | 2 | 2 |
| 47 | 0x34134c | 0x341350 | 1 | 1 |
| 48 | 0x341354 | 0x3415b8 | 2 | 2 |
| 49 | 0x3415bc | 0x3415c0 | 1 | 1 |
| 50 | 0x3415c4 | 0x3415d0 | 2 | 1 |
| 51 | 0x3415d4 | 0x3415dc | 2 | 2 |
| 52 | 0x3415dc | 0x3415dc | 1 | 1 |
| 53 | 0x3415dc | 0x3415e0 | 2 | 2 |
| 54 | 0x3415e4 | 0x3415e8 | 1 | 2 |
| 55 | 0x3415ec | 0x3415f0 | 1 | 1 |
| 56 | 0x3415f4 | 0x3415f8 | 2 | 2 |
| 57 | 0x3415fc | 0x341600 | 1 | 1 |
| 58 | 0x341604 | 0x341614 | 2 | 2 |
| 59 | 0x341618 | 0x34161c | 1 | 1 |
| 60 | 0x341620 | 0x341654 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x340f98\n0x3410d3"]
    BB1["Block 1\n0x3410d4\n0x3410db"]
    BB2["Block 2\n0x3410dc\n0x3410eb"]
    BB3["Block 3\n0x3410ec\n0x3410fb"]
    BB4["Block 4\n0x3410fc\n0x341103"]
    BB5["Block 5\n0x341104\n0x34110b"]
    BB6["Block 6\n0x34110c\n0x341113"]
    BB7["Block 7\n0x341114\n0x34111b"]
    BB8["Block 8\n0x34111c\n0x34112f"]
    BB9["Block 9\n0x341130\n0x341137"]
    BB10["Block 10\n0x341138\n0x34117f"]
    BB11["Block 11\n0x341180\n0x341187"]
    BB12["Block 12\n0x341188\n0x341197"]
    BB13["Block 13\n0x341198\n0x3411a7"]
    BB14["Block 14\n0x3411a8\n0x3411af"]
    BB15["Block 15\n0x3411b0\n0x3411b7"]
    BB16["Block 16\n0x3411b8\n0x3411bf"]
    BB17["Block 17\n0x3411c0\n0x3411c7"]
    BB18["Block 18\n0x3411c8\n0x3411db"]
    BB19["Block 19\n0x3411dc\n0x3411e3"]
    BB20["Block 20\n0x3411e4\n0x341247"]
    BB21["Block 21\n0x341248\n0x34124f"]
    BB22["Block 22\n0x341250\n0x34125f"]
    BB23["Block 23\n0x341260\n0x34126f"]
    BB24["Block 24\n0x341270\n0x341277"]
    BB25["Block 25\n0x341278\n0x34127f"]
    BB26["Block 26\n0x341280\n0x341287"]
    BB27["Block 27\n0x341288\n0x34128f"]
    BB28["Block 28\n0x341290\n0x3412a3"]
    BB29["Block 29\n0x3412a4\n0x3412ab"]
    BB30["Block 30\n0x3412ac\n0x3412ef"]
    BB31["Block 31\n0x3412f0\n0x3412f7"]
    BB32["Block 32\n0x3412f8\n0x341307"]
    BB33["Block 33\n0x341308\n0x341317"]
    BB34["Block 34\n0x341318\n0x34131f"]
    BB35["Block 35\n0x341320\n0x341327"]
    BB36["Block 36\n0x341328\n0x34132f"]
    BB37["Block 37\n0x341330\n0x341337"]
    BB38["Block 38\n0x341338\n0x34134b"]
    BB39["Block 39\n0x34134c\n0x341353"]
    BB40["Block 40\n0x341354\n0x3415bb"]
    BB41["Block 41\n0x3415bc\n0x3415c3"]
    BB42["Block 42\n0x3415c4\n0x3415d3"]
    BB43["Block 43\n0x3415d4\n0x3415e3"]
    BB44["Block 44\n0x3415e4\n0x3415eb"]
    BB45["Block 45\n0x3415ec\n0x3415f3"]
    BB46["Block 46\n0x3415f4\n0x3415fb"]
    BB47["Block 47\n0x3415fc\n0x341603"]
    BB48["Block 48\n0x341604\n0x341617"]
    BB49["Block 49\n0x341618\n0x34161f"]
    BB50["Block 50\n0x341620\n0x341657"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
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
    BB38 -->|"CONDITIONAL JUMP"| BB40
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x340f98 | 0x3410d3 | 79 |
| 1 | 0x3410d4 | 0x3410db | 2 |
| 2 | 0x3410dc | 0x3410eb | 4 |
| 3 | 0x3410ec | 0x3410fb | 4 |
| 4 | 0x3410fc | 0x341103 | 2 |
| 5 | 0x341104 | 0x34110b | 2 |
| 6 | 0x34110c | 0x341113 | 2 |
| 7 | 0x341114 | 0x34111b | 2 |
| 8 | 0x34111c | 0x34112f | 5 |
| 9 | 0x341130 | 0x341137 | 2 |
| 10 | 0x341138 | 0x34117f | 18 |
| 11 | 0x341180 | 0x341187 | 2 |
| 12 | 0x341188 | 0x341197 | 4 |
| 13 | 0x341198 | 0x3411a7 | 4 |
| 14 | 0x3411a8 | 0x3411af | 2 |
| 15 | 0x3411b0 | 0x3411b7 | 2 |
| 16 | 0x3411b8 | 0x3411bf | 2 |
| 17 | 0x3411c0 | 0x3411c7 | 2 |
| 18 | 0x3411c8 | 0x3411db | 5 |
| 19 | 0x3411dc | 0x3411e3 | 2 |
| 20 | 0x3411e4 | 0x341247 | 25 |
| 21 | 0x341248 | 0x34124f | 2 |
| 22 | 0x341250 | 0x34125f | 4 |
| 23 | 0x341260 | 0x34126f | 4 |
| 24 | 0x341270 | 0x341277 | 2 |
| 25 | 0x341278 | 0x34127f | 2 |
| 26 | 0x341280 | 0x341287 | 2 |
| 27 | 0x341288 | 0x34128f | 2 |
| 28 | 0x341290 | 0x3412a3 | 5 |
| 29 | 0x3412a4 | 0x3412ab | 2 |
| 30 | 0x3412ac | 0x3412ef | 17 |
| 31 | 0x3412f0 | 0x3412f7 | 2 |
| 32 | 0x3412f8 | 0x341307 | 4 |
| 33 | 0x341308 | 0x341317 | 4 |
| 34 | 0x341318 | 0x34131f | 2 |
| 35 | 0x341320 | 0x341327 | 2 |
| 36 | 0x341328 | 0x34132f | 2 |
| 37 | 0x341330 | 0x341337 | 2 |
| 38 | 0x341338 | 0x34134b | 5 |
| 39 | 0x34134c | 0x341353 | 2 |
| 40 | 0x341354 | 0x3415bb | 154 |
| 41 | 0x3415bc | 0x3415c3 | 2 |
| 42 | 0x3415c4 | 0x3415d3 | 4 |
| 43 | 0x3415d4 | 0x3415e3 | 4 |
| 44 | 0x3415e4 | 0x3415eb | 2 |
| 45 | 0x3415ec | 0x3415f3 | 2 |
| 46 | 0x3415f4 | 0x3415fb | 2 |
| 47 | 0x3415fc | 0x341603 | 2 |
| 48 | 0x341604 | 0x341617 | 5 |
| 49 | 0x341618 | 0x34161f | 2 |
| 50 | 0x341620 | 0x341657 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (ram, 0x990128, 8) |
| global_write | addr: (unique, 0x10000853, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x1000084b, 8) |
| call_arg | callee: (ram, 0x31a540, 8) |
| call_arg | callee: (ram, 0x331560, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006eb, 8) |
| global_write | addr: (unique, 0x100006f3, 8) |
| global_write | addr: (unique, 0x100006fb, 8) |
| global_write | addr: (unique, 0x10000703, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000070b, 8) |
| global_write | addr: (unique, 0x10000713, 8) |
| global_write | addr: (unique, 0x1000071b, 8) |
| global_write | addr: (unique, 0x10000723, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000072b, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLSetInitialRenderState["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSetInitialRenderState_caller["_rwOpenGLSetInitialRenderState"]
    _rwOpenGLSetInitialRenderState_caller --> _rwOpenGLSetInitialRenderState
    None_callee[""]
    _rwOpenGLSetInitialRenderState --->|"indirect"| None_callee
    None_callee[""]
    _rwOpenGLSetInitialRenderState --->|"indirect"| None_callee
    None_callee[""]
    _rwOpenGLSetInitialRenderState --->|"indirect"| None_callee
    None_callee[""]
    _rwOpenGLSetInitialRenderState --->|"indirect"| None_callee
    emu_glClearColor_callee["emu_glClearColor"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glClearColor_callee
    emu_glEnable_callee["emu_glEnable"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glEnable_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLSetInitialRenderState -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLSetInitialRenderState -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLSetInitialRenderState -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    _rwOpenGLSetInitialRenderState -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    _rwOpenGLSetInitialRenderState -->|"call"| Process_callee
    Flush_callee["Flush"]
    _rwOpenGLSetInitialRenderState -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLSetInitialRenderState -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLSetInitialRenderState -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLSetInitialRenderState -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    _rwOpenGLSetInitialRenderState -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    _rwOpenGLSetInitialRenderState -->|"call"| Process_callee
    Flush_callee["Flush"]
    _rwOpenGLSetInitialRenderState -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLSetInitialRenderState -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLSetInitialRenderState -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLSetInitialRenderState -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    _rwOpenGLSetInitialRenderState -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    _rwOpenGLSetInitialRenderState -->|"call"| Process_callee
    Flush_callee["Flush"]
    _rwOpenGLSetInitialRenderState -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    _rwOpenGLSetInitialRenderState -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    _rwOpenGLSetInitialRenderState -->|"call"| None_callee
    None_callee[""]
    _rwOpenGLSetInitialRenderState -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    _rwOpenGLSetInitialRenderState -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    _rwOpenGLSetInitialRenderState -->|"call"| Process_callee
    Flush_callee["Flush"]
    _rwOpenGLSetInitialRenderState -->|"call"| Flush_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glDisable_callee
    emu_glLightModelfv_callee["emu_glLightModelfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightModelfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glDisable_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glDisable_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glDisable_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glDisable_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glDisable_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glDisable_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glDisable_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glLightfv_callee["emu_glLightfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glLightfv_callee
    emu_glDisable_callee["emu_glDisable"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glDisable_callee
    emu_glMaterialfv_callee["emu_glMaterialfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glMaterialfv_callee
    emu_glMaterialfv_callee["emu_glMaterialfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glMaterialfv_callee
    emu_glMaterialfv_callee["emu_glMaterialfv"]
    _rwOpenGLSetInitialRenderState -->|"call"| emu_glMaterialfv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLSetInitialRenderState` | `—` | `0x31af20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x340fd8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x340fec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x341000` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x341014` | Yes | No |  |
| `emu_glClearColor` | `—` | `0x31a540` | `0x34107c` | No | Yes | emu_glClearColor |
| `emu_glEnable` | `—` | `0x331560` | `0x341084` | No | Yes | emu_glEnable |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3410d8` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3410f4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3410f4` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x341108` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x341118` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x341134` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x341184` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3411a0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3411a0` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3411b4` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3411c4` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3411e0` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34124c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x341268` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x341268` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34127c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34128c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3412a8` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3412f4` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x341310` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x341310` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x341324` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x341334` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x341350` | No | Yes | Flush |
| `emu_glDisable` | `—` | `0x3286d0` | `0x341358` | No | Yes | emu_glDisable |
| `emu_glLightModelfv` | `—` | `0x31cd20` | `0x341374` | No | Yes | emu_glLightModelfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x341384` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x341394` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3413a4` | No | Yes | emu_glLightfv |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3413ac` | No | Yes | emu_glDisable |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3413bc` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3413cc` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3413dc` | No | Yes | emu_glLightfv |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3413e4` | No | Yes | emu_glDisable |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3413f4` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x341404` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x341414` | No | Yes | emu_glLightfv |
| `emu_glDisable` | `—` | `0x3286d0` | `0x34141c` | No | Yes | emu_glDisable |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x34142c` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x34143c` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x34144c` | No | Yes | emu_glLightfv |
| `emu_glDisable` | `—` | `0x3286d0` | `0x341454` | No | Yes | emu_glDisable |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x341464` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x341474` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x341484` | No | Yes | emu_glLightfv |
| `emu_glDisable` | `—` | `0x3286d0` | `0x34148c` | No | Yes | emu_glDisable |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x34149c` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3414ac` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3414bc` | No | Yes | emu_glLightfv |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3414c4` | No | Yes | emu_glDisable |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3414d4` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3414e4` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x3414f4` | No | Yes | emu_glLightfv |
| `emu_glDisable` | `—` | `0x3286d0` | `0x3414fc` | No | Yes | emu_glDisable |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x34150c` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x34151c` | No | Yes | emu_glLightfv |
| `emu_glLightfv` | `—` | `0x323ac0` | `0x34152c` | No | Yes | emu_glLightfv |
| `emu_glDisable` | `—` | `0x3286d0` | `0x341534` | No | Yes | emu_glDisable |
| `emu_glMaterialfv` | `—` | `0x3224a0` | `0x341544` | No | Yes | emu_glMaterialfv |
| `emu_glMaterialfv` | `—` | `0x3224a0` | `0x341554` | No | Yes | emu_glMaterialfv |
| `emu_glMaterialfv` | `—` | `0x3224a0` | `0x341564` | No | Yes | emu_glMaterialfv |
| `emu_glDisable` | `—` | `0x3286d0` | `0x34156c` | No | Yes | emu_glDisable |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3415c0` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3415dc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3415dc` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3415f0` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x341600` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34161c` | No | Yes | Flush |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x341624` | No | Yes | emu_glMatrixMode |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x341628` | No | Yes | emu_glLoadIdentity |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x341630` | No | Yes | emu_glMatrixMode |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x341634` | No | Yes | emu_glLoadIdentity |
| `emu_glMatrixMode` | `—` | `0x32c000` | `0x34163c` | No | Yes | emu_glMatrixMode |
| `emu_glLoadIdentity` | `—` | `0x32c4c0` | `0x341640` | No | Yes | emu_glLoadIdentity |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `RenderState.texRaster` | `0x990128` | .bss | 125 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e840` | — | — | DATA | No | Yes |
| `0x31af2c` | _rwOpenGLSetInitialRenderState | — | COMPUTED_CALL | Yes | Yes |
| `0x866fe8` | — | — | INDIRECTION | No | Yes |
| `0x888950` | — | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 0 | 1 |
