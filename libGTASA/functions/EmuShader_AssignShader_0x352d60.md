# Function: `AssignShader`

> **Qualified Name:** `EmuShader::AssignShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352d60` |
| **Signature** | `void AssignShader(bool hasNormals)` |
| **Return Type** | `void` |
| **Namespace** | `EmuShader` |
| **Class** | `EmuShader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 280 |
| **Body Range** | `0x352d60` .. `0x3531bf` |

## Function Metadata

**Comment:**

ImplShader.cpp:47
DWARF DIE: 60df2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352d60
 * Qualified namespace: EmuShader
 * Class / struct (namespace): EmuShader
 * Signature: void AssignShader(bool hasNormals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: InitShaderCache @ 0x32be80 | (global)
 * CALLEE: ReevaluateLightingFlags @ 0x3531c0 | EmuShader
 * CALLEE: EvaluateRenderFlags @ 0x353368 | EmuShader
 * CALLEE: GetAlphaModulate @ 0x31c4a0 | (global)
 * CALLEE: Select @ 0x353578 | EmuShader
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: BuildSource @ 0x3251e0 | RQShader
 * CALLEE: HashString @ 0x31d100 | (global)
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: RQCreateShader @ 0x31e760 | (global)
 * CALLEE: RegisterShader @ 0x322e10 | (global)
 * TYPE: char * | char
 * TYPE: RQShader * | RQShader
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: EmuShader * | EmuShader
 * TYPE: RenderQueue * | RenderQueue
 */

/* ImplShader.cpp:47
   DWARF DIE: 60df2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void EmuShader::AssignShader(bool hasNormals)

{
  char **ppcVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  char *vSource;
  RQShader *pRVar6;
  char *pcVar7;
  uint flags;
  RenderQueue *pRVar8;
  EmuShader *pEVar9;
  float fVar10;
  float fVar11;
  char *local_50;
  char *local_48;
  
  pRVar8 = renderQueue;
                    /* Unresolved local var: uint origRenderFlags@[???]
                       Unresolved local var: uint newRenderFlags@[???]
                       Unresolved local var: uint bucket@[???]
                       Unresolved local var: EmuShader * shader@[???] */
  if (curCustomShader != (EmuShader *)0x0) {
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
    if (!RQCaps[0xb]) {
      return;
    }
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar7 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqSetAlphaTest;
    pcVar7[0] = '\'';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
    pRVar8 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar7 = renderQueue->mainWorkPointer;
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
    pRVar8 = renderQueue;
                    /* Begin: lexical_block_3
                       Unresolved local var: float send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar7 = renderQueue->mainWorkPointer;
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
    pRVar8 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar7 = pRVar8->mainPointer;
    ppcVar1 = &pRVar8->mainPointer;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar4) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar8->mainWorkPointer - (long)pcVar7);
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (pRVar8->useMutex != false) {
      OS_MutexRelease(pRVar8->commandMutex);
    }
    if (pRVar8->multiThread == false) {
      RenderQueue::Process(pRVar8);
    }
    if (pRVar8->mainPointer + 0x400 <= pRVar8->queueEnd) {
      return;
    }
    RenderQueue::Flush(pRVar8);
    return;
  }
  if (!ShaderClosetInitialized) {
                    /* Begin: inline void InitializeShaderCloset(void) */
    memset(ShaderCloset,0,0x800);
    ShaderClosetInitialized = true;
    curAssignedShader = (EmuShader *)0x0;
    InitShaderCache();
  }
  if (((curEmulatorStateFlags >> 0x1c & 1) != 0) || (!hasNormals)) {
    ReevaluateLightingFlags(hasNormals);
  }
  uVar2 = curShaderStateFlags;
  EvaluateRenderFlags();
  pRVar8 = renderQueue;
  flags = curShaderStateFlags;
                    /* Begin: inline bool RQHasCap(RQCapability cap) */
  if (RQCaps[0xb] == false) goto LAB_00353094;
  if ((curShaderStateFlags & 1) == 0) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar7 = renderQueue->mainWorkPointer;
    curShaderStateFlags = uVar2;
    renderQueue->curQueueingCommand = rqSetAlphaTest;
    pcVar7[0] = '\'';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
    pRVar8 = renderQueue;
                    /* Begin: lexical_block_8
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar7 = renderQueue->mainWorkPointer;
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
    pRVar8 = renderQueue;
                    /* Begin: lexical_block_9
                       Unresolved local var: float send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar7 = renderQueue->mainWorkPointer;
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
    pRVar8 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar7 = pRVar8->mainPointer;
    ppcVar1 = &pRVar8->mainPointer;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar4) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar8->mainWorkPointer - (long)pcVar7);
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
                    /* Begin: lexical_block_11
                       Unresolved local var: float val@[???] */
    if ((curShaderStateFlags >> 2 & 1) == 0) {
      fVar10 = 1.0;
      uVar5 = curShaderStateFlags >> 0xb;
      curShaderStateFlags = uVar2;
      if ((uVar5 & 1) == 0) goto LAB_00352fac;
LAB_00352f98:
      fVar11 = 0.8;
    }
    else {
      curShaderStateFlags = uVar2;
      fVar10 = GetAlphaModulate();
      if ((flags >> 0xb & 1) != 0) goto LAB_00352f98;
LAB_00352fac:
      fVar11 = 0.2;
      if ((flags & 0x200) != 0) {
        fVar11 = 0.5;
      }
    }
    pRVar8 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    flags = flags & 0xfffffffe;
    pcVar7 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqSetAlphaTest;
    pcVar7[0] = '\'';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
                    /* Begin: lexical_block_11_1 - Disjoint
                       Unresolved local var: uint send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
    pRVar8 = renderQueue;
    pcVar7 = renderQueue->mainWorkPointer;
    pcVar7[0] = '\x04';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
    pRVar8 = renderQueue;
                    /* Begin: lexical_block_11_2
                       Unresolved local var: float send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    *(float *)renderQueue->mainWorkPointer = fVar10 * fVar11;
    pRVar8->mainWorkPointer = pRVar8->mainWorkPointer + 4;
    pRVar8 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar7 = pRVar8->mainPointer;
    ppcVar1 = &pRVar8->mainPointer;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar4) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar8->mainWorkPointer - (long)pcVar7);
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  if (pRVar8->useMutex != false) {
    OS_MutexRelease(pRVar8->commandMutex);
  }
  if (pRVar8->multiThread == false) {
    RenderQueue::Process(pRVar8);
  }
  uVar2 = curShaderStateFlags;
  if (pRVar8->queueEnd < pRVar8->mainPointer + 0x400) {
    RenderQueue::Flush(pRVar8);
    uVar2 = curShaderStateFlags;
  }
LAB_00353094:
  curShaderStateFlags = uVar2;
  if ((curAssignedShader != (EmuShader *)0x0) && (curAssignedShader->programFlags == flags)) {
    Select(curAssignedShader,false);
    return;
  }
  uVar2 = flags & 0xff;
  pEVar9 = ShaderCloset[uVar2];
  while( true ) {
    if (pEVar9 == (EmuShader *)0x0) {
      pEVar9 = operator_new(0x20);
                    /* Begin: inline void EmuShader(EmuShader * this, uint flags)
                       Begin: lexical_block_12_0
                       Unresolved local var: char * vertexSource@[???]
                       Unresolved local var: char * pixelSource@[???] */
      pEVar9->programFlags = flags;
      pEVar9->nextShader = (EmuShader *)0x0;
      RQShader::BuildSource(flags,&local_48,&local_50);
      uVar5 = HashString(local_48);
      pEVar9->pCodeHash = uVar5;
      uVar5 = HashString(local_50);
      pEVar9->vCodeHash = uVar5;
      pcVar7 = strdup(local_48);
      vSource = strdup(local_50);
      pRVar6 = RQCreateShader(pcVar7,vSource,flags);
      pEVar9->shader = pRVar6;
      pEVar9->ownsShader = true;
      RegisterShader(flags);
      curAssignedShader = pEVar9;
      pEVar9->nextShader = ShaderCloset[uVar2];
      ShaderCloset[uVar2] = pEVar9;
      Select(pEVar9,true);
      return;
    }
    if (pEVar9->programFlags == flags) break;
    pEVar9 = pEVar9->nextShader;
  }
  Select(pEVar9,true);
  curAssignedShader = pEVar9;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352d60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x352d60` | **COPY** | `(unique, 0x100004a6, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 2 | `0x352d88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x352d88` | **CBRANCH** | `` | `(ram, 0x352e78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x352d98` | **CBRANCH** | `` | `(ram, 0x3531a8, 1), (unique, 0x10000398, 1)` | Conditional branch based on boolean condition |
| 5 | `0x352d98` | **BOOL_NEGATE** | `(unique, 0x10000398, 1)` | `(ram, 0x99613b, 1)` | Boolean NOT (logical negation) |
| 6 | `0x352dac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x352dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x352db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x27, 4)` | Store value to memory address |
| 9 | `0x352db0` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x352db0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x352db0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x352db0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x352db0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x352db0` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x352db0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x352db0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x352db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x27, 1)` | Store value to memory address |
| 18 | `0x352db4` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x352db4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x352db4` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x352db4` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x352db4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x352db4` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x352db4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x352db4` | **PTRADD** | `(unique, 0x1000039e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x352db4` | **PTRADD** | `(unique, 0x100003a6, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x352db4` | **PTRADD** | `(unique, 0x100003ae, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x352db4` | **PTRADD** | `(unique, 0x100003b6, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x352db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x352db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x352db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x352db8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x352db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x352dbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x352dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 36 | `0x352dc0` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x352dc0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x352dc0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x352dc0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x352dc0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x352dc0` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x352dc0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x352dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x352dc0` | **COPY** | `(unique, 0x100004ae, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 45 | `0x352dc8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x352dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x352dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003be, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x352dcc` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x352dcc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x352dcc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x352dcc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x352dcc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x352dcc` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x352dcc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x352dcc` | **PTRADD** | `(unique, 0x100003be, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x352dcc` | **PTRADD** | `(unique, 0x100003c6, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x352dcc` | **PTRADD** | `(unique, 0x100003ce, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x352dcc` | **PTRADD** | `(unique, 0x100003d6, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x352dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c6, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x352dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x352dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x352dd0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x352dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ae, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x352dd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x352dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 66 | `0x352dd8` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x352dd8` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x352dd8` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x352dd8` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x352dd8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x352dd8` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x352dd8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x352dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ae, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x352dd8` | **COPY** | `(unique, 0x100004b6, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 75 | `0x352de0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x352de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x352de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003de, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x352de4` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x352de4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x352de4` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x352de4` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x352de4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x352de4` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x352de4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x352de4` | **PTRADD** | `(unique, 0x100003de, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x352de4` | **PTRADD** | `(unique, 0x100003e6, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x352de4` | **PTRADD** | `(unique, 0x100003ee, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x352de4` | **PTRADD** | `(unique, 0x100003f6, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x352de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x352de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x352de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x352de8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x352de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x352dec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x352df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 96 | `0x352df0` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x352df0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x352df0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x352df0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x352df0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x352df0` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x352df0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x352df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x352df0` | **COPY** | `(unique, 0x100004be, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 105 | `0x352df8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x352df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x352dfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x352dfc` | **CBRANCH** | `` | `(ram, 0x352e08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x352e00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x352e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x352e04` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 112 | `0x352e04` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x352e04` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x352e04` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x352e04` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x352e04` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x352e04` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x352e04` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x352e08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x352e08` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x352e08` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x352e08` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x352e08` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x352e08` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x352e08` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x352e08` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x352e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004be, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x352e0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x352e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004be, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x352e10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004be, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x352e14` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000536, 8), (unique, 0x1000053e, 8)` | Integer subtraction |
| 132 | `0x352e14` | **CAST** | `(unique, 0x10000536, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 133 | `0x352e14` | **CAST** | `(unique, 0x1000053e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 134 | `0x352e18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 135 | `0x352e18` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x352e18` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x352e18` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x352e18` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x352e18` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x352e18` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x352e18` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x352e1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x352e20` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 144 | `0x352e20` | **CALLOTHER** | `(unique, 0x10000546, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 145 | `0x352e20` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x352e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 147 | `0x352e20` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 148 | `0x352e20` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x352e20` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x352e20` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x352e20` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x352e20` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x352e20` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x352e20` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x352e20` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x352e20` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x352e20` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x352e20` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x352e20` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x352e20` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x352e20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x352e20` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x352e20` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000546, 1)` | Type cast without changing bit representation |
| 164 | `0x352e24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 165 | `0x352e24` | **CBRANCH** | `` | `(ram, 0x352e18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 166 | `0x352e28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x352e28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004be, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x352e2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x352e2c` | **CBRANCH** | `` | `(ram, 0x352e38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x352e30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x352e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004be, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x352e34` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 173 | `0x352e34` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x352e34` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x352e34` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x352e34` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x352e34` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x352e34` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x352e34` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x352e38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 181 | `0x352e38` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x352e38` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x352e38` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x352e38` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x352e38` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x352e38` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x352e38` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x352e38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004be, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x352e3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 190 | `0x352e3c` | **CBRANCH** | `` | `(ram, 0x352e48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 191 | `0x352e44` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100004be, 8)` | Direct function call |
| 192 | `0x352e44` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x352e44` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x352e44` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x352e44` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x352e44` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x352e44` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x352e44` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x352e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x352e48` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x352e48` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x352e48` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x352e48` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x352e48` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x352e48` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x352e48` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x352e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004be, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x352e4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x352e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004be, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x352e50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x352e58` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 212 | `0x352e58` | **CBRANCH** | `` | `(ram, 0x3531a8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 213 | `0x352e74` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100004be, 8)` | Direct function call |
| 214 | `0x352e74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 215 | `0x352e74` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x352e74` | **COPY** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8)` | Direct copy/assignment of a value |
| 217 | `0x352e74` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x352e74` | **COPY** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8)` | Direct copy/assignment of a value |
| 219 | `0x352e74` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x352e74` | **COPY** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1)` | Direct copy/assignment of a value |
| 221 | `0x352e74` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x352e74` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 223 | `0x352e74` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x352e74` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 225 | `0x352e74` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x352e74` | **COPY** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1)` | Direct copy/assignment of a value |
| 227 | `0x352e74` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x352e74` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 229 | `0x352e84` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0x991990, 1)` | Boolean NOT (logical negation) |
| 230 | `0x352e84` | **CBRANCH** | `` | `(ram, 0x352eb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 231 | `0x352e98` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000146, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 232 | `0x352e98` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x352e98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x352e98` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x352e98` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x352e98` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x352e98` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x352e98` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x352e98` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x352e98` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x352e98` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x352ea8` | **COPY** | `(ram, 0x991990, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 243 | `0x352eac` | **COPY** | `(ram, 0x991988, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 244 | `0x352eb0` | **CALL** | `` | `(ram, 0x32be80, 8)` | Direct function call |
| 245 | `0x352eb0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x352eb0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x352eb0` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x352eb0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x352eb0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x352eb0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x352eb0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x352eb0` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x352eb0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x352eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x352eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x352eb4` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x352eb4` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x352eb4` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x352eb4` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x352eb4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x352eb4` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x352eb4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x352ec0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(ram, 0x9944ac, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 264 | `0x352ec0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 265 | `0x352ec0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 266 | `0x352ec0` | **CBRANCH** | `` | `(ram, 0x352ec8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 267 | `0x352ec4` | **CBRANCH** | `` | `(ram, 0x352ed0, 1), (unique, 0x1000012c, 1)` | Conditional branch based on boolean condition |
| 268 | `0x352ec4` | **BOOL_NEGATE** | `(unique, 0x1000012c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 269 | `0x352ecc` | **CALL** | `` | `(ram, 0x3531c0, 8), (register, 0x4000, 1)` | Direct function call |
| 270 | `0x352ecc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x352ecc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x352ecc` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x352ecc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x352ecc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x352ecc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x352ecc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x352ecc` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x352ecc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x352ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x352ed0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x352ed0` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x352ed0` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x352ed0` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x352ed0` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x352ed0` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x352ed0` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x352ed0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x352ed0` | **COPY** | `(unique, 0x1000049e, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 289 | `0x352edc` | **CALL** | `` | `(ram, 0x353368, 8)` | Direct function call |
| 290 | `0x352edc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x352edc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x352edc` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x352edc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x352edc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x352edc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x352edc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x352edc` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x352edc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x352edc` | **COPY** | `(unique, 0x100004a2, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 300 | `0x352edc` | **COPY** | `(unique, 0x100004c6, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 301 | `0x352ef4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99613b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 302 | `0x352ef4` | **CBRANCH** | `` | `(ram, 0x353094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 303 | `0x352ef4` | **COPY** | `(unique, 0x1000051a, 4)` | `(unique, 0x1000049e, 4)` | Direct copy/assignment of a value |
| 304 | `0x352ef8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(ram, 0x9944a8, 4), (const, 0x1, 4)` | Bitwise AND |
| 305 | `0x352ef8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 306 | `0x352ef8` | **CBRANCH** | `` | `(ram, 0x352f8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 307 | `0x352f0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x352f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x352f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x27, 4)` | Store value to memory address |
| 310 | `0x352f10` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x352f10` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x352f10` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x352f10` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(unique, 0x10000516, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x352f10` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x352f10` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x352f10` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x352f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x352f10` | **COPY** | `(unique, 0x10000516, 4)` | `(unique, 0x1000049e, 4)` | Direct copy/assignment of a value |
| 319 | `0x352f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x27, 1)` | Store value to memory address |
| 320 | `0x352f14` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x352f14` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x352f14` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x352f14` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x352f14` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x352f14` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x352f14` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x352f14` | **PTRADD** | `(unique, 0x100003fe, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x352f14` | **PTRADD** | `(unique, 0x10000406, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x352f14` | **PTRADD** | `(unique, 0x1000040e, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x352f14` | **PTRADD** | `(unique, 0x10000416, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x352f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000406, 8), (const, 0x0, 1)` | Store value to memory address |
| 332 | `0x352f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040e, 8), (const, 0x0, 1)` | Store value to memory address |
| 333 | `0x352f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000416, 8), (const, 0x0, 1)` | Store value to memory address |
| 334 | `0x352f18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x352f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x352f1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x352f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 338 | `0x352f20` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x352f20` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x352f20` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x352f20` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x352f20` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x352f20` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x352f20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x352f20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x352f20` | **COPY** | `(unique, 0x100004ce, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 347 | `0x352f28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x352f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x352f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8), (const, 0x0, 1)` | Store value to memory address |
| 350 | `0x352f2c` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x352f2c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x352f2c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x352f2c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x352f2c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x352f2c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x352f2c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x352f2c` | **PTRADD** | `(unique, 0x1000041e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x352f2c` | **PTRADD** | `(unique, 0x10000426, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x352f2c` | **PTRADD** | `(unique, 0x1000042e, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x352f2c` | **PTRADD** | `(unique, 0x10000436, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x352f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000426, 8), (const, 0x0, 1)` | Store value to memory address |
| 362 | `0x352f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0x0, 1)` | Store value to memory address |
| 363 | `0x352f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000436, 8), (const, 0x0, 1)` | Store value to memory address |
| 364 | `0x352f30` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x352f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ce, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x352f34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x352f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 368 | `0x352f38` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x352f38` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x352f38` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x352f38` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x352f38` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x352f38` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x352f38` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x352f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ce, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x352f38` | **COPY** | `(unique, 0x100004d6, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 377 | `0x352f40` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x352f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x352f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 1)` | Store value to memory address |
| 380 | `0x352f44` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x352f44` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x352f44` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x352f44` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x352f44` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x352f44` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x352f44` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x352f44` | **PTRADD** | `(unique, 0x1000043e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x352f44` | **PTRADD** | `(unique, 0x10000446, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x352f44` | **PTRADD** | `(unique, 0x1000044e, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x352f44` | **PTRADD** | `(unique, 0x10000456, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x352f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000446, 8), (const, 0x0, 1)` | Store value to memory address |
| 392 | `0x352f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8), (const, 0x0, 1)` | Store value to memory address |
| 393 | `0x352f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000456, 8), (const, 0x0, 1)` | Store value to memory address |
| 394 | `0x352f48` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x352f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x352f4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x352f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 398 | `0x352f50` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x352f50` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x352f50` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x352f50` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x352f50` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x352f50` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x352f50` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x352f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x352f50` | **COPY** | `(unique, 0x100004de, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 407 | `0x352f58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 408 | `0x352f58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x352f5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 410 | `0x352f5c` | **CBRANCH** | `` | `(ram, 0x352f68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 411 | `0x352f60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x352f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x352f64` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 414 | `0x352f64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x352f64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x352f64` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x352f64` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x352f64` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x352f64` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x352f64` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x352f64` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x352f64` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x352f68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x352f68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x352f68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x352f68` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x352f68` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x352f68` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x352f68` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x352f68` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x352f68` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x352f68` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x352f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004de, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x352f6c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x352f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004de, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x352f70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004de, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x352f74` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000560, 8), (unique, 0x10000568, 8)` | Integer subtraction |
| 438 | `0x352f74` | **CAST** | `(unique, 0x10000560, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 439 | `0x352f74` | **CAST** | `(unique, 0x10000568, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 440 | `0x352f78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 441 | `0x352f78` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x352f78` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x352f78` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x352f78` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x352f78` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x352f78` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x352f78` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x352f7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x352f80` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 450 | `0x352f80` | **CALLOTHER** | `(unique, 0x10000570, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 451 | `0x352f80` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 452 | `0x352f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 453 | `0x352f80` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 454 | `0x352f80` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x352f80` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x352f80` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x352f80` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x352f80` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x352f80` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x352f80` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x352f80` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x352f80` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x352f80` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x352f80` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x352f80` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x352f80` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x352f80` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x352f80` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x352f80` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000570, 1)` | Type cast without changing bit representation |
| 470 | `0x352f84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 471 | `0x352f84` | **CBRANCH** | `` | `(ram, 0x352f78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 472 | `0x352f8c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(ram, 0x9944a8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 473 | `0x352f8c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 474 | `0x352f8c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 475 | `0x352f8c` | **CBRANCH** | `` | `(ram, 0x352fa4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 476 | `0x352f90` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 477 | `0x352f94` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(ram, 0x9944a8, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 478 | `0x352f94` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 479 | `0x352f94` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 480 | `0x352f94` | **CBRANCH** | `` | `(ram, 0x352fac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 481 | `0x352f94` | **COPY** | `(unique, 0x1000052a, 4)` | `(unique, 0x1000049e, 4)` | Direct copy/assignment of a value |
| 482 | `0x352f94` | **COPY** | `(unique, 0x1000052e, 4)` | `(unique, 0x1000052a, 4)` | Direct copy/assignment of a value |
| 483 | `0x352f98` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x352f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x352f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x352f98` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x352f98` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x352f98` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x352f98` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(unique, 0x1000052a, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x352f98` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x352f98` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x352f98` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x352f9c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 494 | `0x352fa0` | **BRANCH** | `` | `(ram, 0x352fc0, 1)` | Unconditional jump to target address |
| 495 | `0x352fa4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c4a0, 8)` | Direct function call |
| 496 | `0x352fa4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x352fa4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x352fa4` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x352fa4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x352fa4` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x352fa4` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(unique, 0x10000512, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x352fa4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x352fa4` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x352fa4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x352fa4` | **COPY** | `(unique, 0x10000512, 4)` | `(unique, 0x1000049e, 4)` | Direct copy/assignment of a value |
| 506 | `0x352fa8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100004a2, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 507 | `0x352fa8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 508 | `0x352fa8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 509 | `0x352fa8` | **CBRANCH** | `` | `(ram, 0x352f98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 510 | `0x352fac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x352fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x352fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x352fac` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x352fac` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x352fac` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x352fac` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(unique, 0x1000052e, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x352fac` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x352fac` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x352fac` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x352fb0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 521 | `0x352fb4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x100004a2, 4), (const, 0x200, 4)` | Bitwise AND |
| 522 | `0x352fb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 523 | `0x352fbc` | **CBRANCH** | `` | `(ram, 0x352fc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 524 | `0x352fbc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 525 | `0x352fc0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x352fc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x352fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x352fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x352fc0` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x352fc0` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x352fc0` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x352fc0` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x352fc0` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x352fc0` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x352fc0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x352fc0` | **COPY** | `(unique, 0x100004e6, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 537 | `0x352fcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 538 | `0x352fd0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100004a2, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 539 | `0x352fd8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 540 | `0x352fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x352fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x27, 4)` | Store value to memory address |
| 542 | `0x352fdc` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x352fdc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x352fdc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x352fdc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x352fdc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x352fdc` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x352fdc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x352fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x352fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8), (const, 0x27, 1)` | Store value to memory address |
| 551 | `0x352fe0` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x352fe0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x352fe0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x352fe0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x352fe0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x352fe0` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x352fe0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x352fe0` | **PTRADD** | `(unique, 0x1000045e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x352fe0` | **PTRADD** | `(unique, 0x10000466, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x352fe0` | **PTRADD** | `(unique, 0x1000046e, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x352fe0` | **PTRADD** | `(unique, 0x10000476, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x352fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000466, 8), (const, 0x0, 1)` | Store value to memory address |
| 563 | `0x352fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046e, 8), (const, 0x0, 1)` | Store value to memory address |
| 564 | `0x352fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000476, 8), (const, 0x0, 1)` | Store value to memory address |
| 565 | `0x352fe4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 566 | `0x352fe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x352fec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x352ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 569 | `0x352ff0` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x352ff0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x352ff0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x352ff0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x352ff0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x352ff0` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x352ff0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x352ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x352ff0` | **COPY** | `(unique, 0x100004ee, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 578 | `0x352ff8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 579 | `0x352ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x352ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047e, 8), (const, 0x4, 1)` | Store value to memory address |
| 581 | `0x352ffc` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x352ffc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x352ffc` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x352ffc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x352ffc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x352ffc` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x352ffc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x352ffc` | **PTRADD** | `(unique, 0x1000047e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x352ffc` | **PTRADD** | `(unique, 0x10000486, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x352ffc` | **PTRADD** | `(unique, 0x1000048e, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x352ffc` | **PTRADD** | `(unique, 0x10000496, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x352ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000486, 8), (const, 0x0, 1)` | Store value to memory address |
| 593 | `0x352ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8), (const, 0x0, 1)` | Store value to memory address |
| 594 | `0x352ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000496, 8), (const, 0x0, 1)` | Store value to memory address |
| 595 | `0x353000` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 596 | `0x353000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ee, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x353004` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x353008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 599 | `0x353008` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x353008` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x353008` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x353008` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x353008` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x353008` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x353008` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x353008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ee, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x353008` | **COPY** | `(unique, 0x100004f6, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 608 | `0x353010` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 609 | `0x353010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x353014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000547, 8), (register, 0x5000, 4)` | Store value to memory address |
| 611 | `0x353014` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x353014` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x353014` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x353014` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x353014` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x353014` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x353014` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x353014` | **CAST** | `(unique, 0x10000547, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 619 | `0x353018` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 620 | `0x353018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x35301c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x353020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 623 | `0x353020` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x353020` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x353020` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x353020` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x353020` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x353020` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x353020` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x353020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f6, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x353020` | **COPY** | `(unique, 0x100004fe, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 632 | `0x353028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 633 | `0x353028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x35302c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 635 | `0x35302c` | **CBRANCH** | `` | `(ram, 0x353038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 636 | `0x353030` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 637 | `0x353030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x353034` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 639 | `0x353034` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x353034` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x353034` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x353034` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x353034` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x353034` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x353034` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x353034` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x353034` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x353038` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 649 | `0x353038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x353038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x353038` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x353038` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x353038` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x353038` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x353038` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x353038` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x353038` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x353038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fe, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x35303c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 660 | `0x35303c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fe, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x353040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004fe, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x353044` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000054f, 8), (unique, 0x10000557, 8)` | Integer subtraction |
| 663 | `0x353044` | **CAST** | `(unique, 0x1000054f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 664 | `0x353044` | **CAST** | `(unique, 0x10000557, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 665 | `0x353048` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 666 | `0x353048` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x353048` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x353048` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x353048` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x353048` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x353048` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x353048` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x35304c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x353050` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 675 | `0x353050` | **CALLOTHER** | `(unique, 0x1000055f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 676 | `0x353050` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 677 | `0x353050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 678 | `0x353050` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 679 | `0x353050` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x353050` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x353050` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x353050` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x353050` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x353050` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x353050` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x353050` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x353050` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x353050` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x353050` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x353050` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x353050` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x353050` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x353050` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x353050` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000055f, 1)` | Type cast without changing bit representation |
| 695 | `0x353054` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 696 | `0x353054` | **CBRANCH** | `` | `(ram, 0x353048, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 697 | `0x353058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 698 | `0x353058` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100004fe, 8), (unique, 0x100004de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x353058` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x24300, 4), (unique, 0x100004a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x353058` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x353058` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x353058` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x353058` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x353058` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x353058` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x353058` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x353058` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x353058` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x353058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x35305c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 711 | `0x35305c` | **CBRANCH** | `` | `(ram, 0x353068, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 712 | `0x353060` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 713 | `0x353060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x353064` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 715 | `0x353064` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x353064` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x353064` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x353064` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x353064` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x353064` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x353064` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x353064` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x353064` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x353068` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 725 | `0x353068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x353068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x353068` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x353068` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x353068` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x353068` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x353068` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x353068` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x353068` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x353068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x35306c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 736 | `0x35306c` | **CBRANCH** | `` | `(ram, 0x353078, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 737 | `0x353074` | **CALL** | `` | `(ram, 0x32a5a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 738 | `0x353074` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x353074` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x353074` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x353074` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x353074` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x353074` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x353074` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x353074` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x353074` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x353078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 748 | `0x353078` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x353078` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x353078` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x353078` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x353078` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x353078` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x353078` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x353078` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x353078` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x353078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x35307c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 759 | `0x35307c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x353080` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x353088` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 762 | `0x353088` | **CBRANCH** | `` | `(ram, 0x353094, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 763 | `0x353088` | **COPY** | `(unique, 0x1000051e, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 764 | `0x353090` | **CALL** | `` | `(ram, 0x331790, 8), (register, 0x40a0, 8)` | Direct function call |
| 765 | `0x353090` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x353090` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x353090` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x353090` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x353090` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x353090` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x353090` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x353090` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x353090` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x353090` | **COPY** | `(unique, 0x10000522, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 775 | `0x353094` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100004a2, 4), (register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x353094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x353094` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x353094` | **MULTIEQUAL** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (ram, 0x9901c8, 8), (ram, 0x9901c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x353094` | **MULTIEQUAL** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (ram, 0x991988, 8), (ram, 0x991988, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x353094` | **MULTIEQUAL** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (ram, 0x991990, 1), (ram, 0x991990, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x353094` | **MULTIEQUAL** | `(unique, 0x10000526, 4)` | `(unique, 0x1000051a, 4), (unique, 0x1000051e, 4), (unique, 0x10000522...` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x353094` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x353094` | **MULTIEQUAL** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (ram, 0x99613b, 1), (ram, 0x99613b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x353094` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x353094` | **COPY** | `(ram, 0x9944a8, 4)` | `(unique, 0x10000526, 4)` | Direct copy/assignment of a value |
| 786 | `0x3530a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991988, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 787 | `0x3530a0` | **CBRANCH** | `` | `(ram, 0x3530cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 788 | `0x3530a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 789 | `0x3530a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x991988, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x3530a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4098, 4)` | Integer equality comparison (==) |
| 791 | `0x3530ac` | **CBRANCH** | `` | `(ram, 0x3530cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 792 | `0x3530c8` | **CALL** | `` | `(ram, 0x353578, 8), (ram, 0x991988, 8), (const, 0x0, 1)` | Direct function call |
| 793 | `0x3530c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 794 | `0x3530c8` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x3530c8` | **COPY** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8)` | Direct copy/assignment of a value |
| 796 | `0x3530c8` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x3530c8` | **COPY** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8)` | Direct copy/assignment of a value |
| 798 | `0x3530c8` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x3530c8` | **COPY** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1)` | Direct copy/assignment of a value |
| 800 | `0x3530c8` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x3530c8` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 802 | `0x3530c8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x3530c8` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 804 | `0x3530c8` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x3530c8` | **COPY** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1)` | Direct copy/assignment of a value |
| 806 | `0x3530c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x3530c8` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 808 | `0x3530d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0xff, 4)` | Bitwise AND |
| 809 | `0x3530d4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 810 | `0x3530d4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 811 | `0x3530d4` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 812 | `0x3530d8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 813 | `0x3530d8` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x3530d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014e, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 815 | `0x3530dc` | **INT_EQUAL** | `(unique, 0x10000143, 1)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 816 | `0x3530dc` | **CBRANCH** | `` | `(ram, 0x3530f4, 1), (unique, 0x10000143, 1)` | Conditional branch based on boolean condition |
| 817 | `0x3530dc` | **MULTIEQUAL** | `(unique, 0x1000013b, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x3530e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 819 | `0x3530e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x3530e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4098, 4)` | Integer equality comparison (==) |
| 821 | `0x3530e8` | **CBRANCH** | `` | `(ram, 0x353198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 822 | `0x3530ec` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 823 | `0x3530ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x3530f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 825 | `0x3530f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x3530f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x3530f8` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x3530f8` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x3530f8` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x3530f8` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x3530f8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x3530f8` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x3530f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x353100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x35310c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4098, 4)` | Store value to memory address |
| 836 | `0x35310c` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x35310c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x35310c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x35310c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x35310c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x35310c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x35310c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x35310c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x353110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 845 | `0x353110` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x353110` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x353110` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x353110` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x353110` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x353110` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x353110` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x353110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x353114` | **CALL** | `` | `(ram, 0x3251e0, 8), (register, 0x4098, 4), (unique, 0x23700, 8), (reg...` | Direct function call |
| 854 | `0x353114` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x353114` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x353114` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x353114` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x353114` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x353114` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x353114` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x353114` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x353114` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x35311c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (stack, 0xffffffffffffffb8, 8)` | Direct function call |
| 864 | `0x35311c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x35311c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x35311c` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x35311c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x35311c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x35311c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x35311c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x35311c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x35311c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x353124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 874 | `0x353124` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x353124` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x353124` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x353124` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x353124` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x353124` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x353124` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x353124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x35312c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d100, 8), (stack, 0xffffffffffffffb0, 8)` | Direct function call |
| 883 | `0x35312c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x35312c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x35312c` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x35312c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x35312c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x35312c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x35312c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x35312c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x35312c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x353134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 893 | `0x353134` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x353134` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x353134` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x353134` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x353134` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x353134` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x353134` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x353134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x35313c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (stack, 0xffffffffffffffb8, 8)` | Direct function call |
| 902 | `0x35313c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x35313c` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x35313c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x35313c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x35313c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x35313c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x35313c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x35313c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x35314c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9a0, 8), (stack, 0xffffffffffffffb0, 8)` | Direct function call |
| 911 | `0x35314c` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x35314c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x35314c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x35314c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x35314c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x35314c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x35314c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x35315c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e760, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 919 | `0x35315c` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x35315c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x35315c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x35315c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x35315c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x35315c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x35315c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x353160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8), (register, 0x4000, 8)` | Store value to memory address |
| 927 | `0x353160` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x353160` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x353160` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x353160` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x353160` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x353160` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x353160` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x353160` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x35316c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 936 | `0x35316c` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x35316c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x35316c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x35316c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x35316c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x35316c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x35316c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x35316c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x353170` | **CALL** | `` | `(ram, 0x322e10, 8), (register, 0x4098, 4)` | Direct function call |
| 945 | `0x353170` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x353170` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x353170` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x353170` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x353170` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x353170` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x353170` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x353178` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 953 | `0x353178` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x353178` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000156, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 955 | `0x353188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 956 | `0x353188` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x353188` | **INDIRECT** | `(ram, 0x991988, 8)` | `(unique, 0x1000050a, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x353188` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x353188` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x353188` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x353188` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x353188` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x353188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x353188` | **COPY** | `(unique, 0x1000050a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 965 | `0x35318c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 966 | `0x35318c` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x35318c` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x35318c` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x35318c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x35318c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x35318c` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x35318c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x35318c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x35318c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015e, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x353190` | **CALL** | `` | `(ram, 0x353578, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 976 | `0x353190` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x353190` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x353190` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x353190` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x353190` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x353190` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x353190` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x3531a0` | **CALL** | `` | `(ram, 0x353578, 8), (unique, 0x1000013b, 8), (const, 0x1, 1)` | Direct function call |
| 984 | `0x3531a0` | **INDIRECT** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x3531a0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x3531a0` | **INDIRECT** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x3531a0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x3531a0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x3531a0` | **INDIRECT** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x3531a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x3531a8` | **COPY** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8)` | Direct copy/assignment of a value |
| 992 | `0x3531a8` | **COPY** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8)` | Direct copy/assignment of a value |
| 993 | `0x3531a8` | **COPY** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1)` | Direct copy/assignment of a value |
| 994 | `0x3531a8` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 995 | `0x3531a8` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 996 | `0x3531a8` | **COPY** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1)` | Direct copy/assignment of a value |
| 997 | `0x3531a8` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 998 | `0x3531bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 999 | `0x3531bc` | **COPY** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8)` | Direct copy/assignment of a value |
| 1000 | `0x3531bc` | **COPY** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8)` | Direct copy/assignment of a value |
| 1001 | `0x3531bc` | **COPY** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1)` | Direct copy/assignment of a value |
| 1002 | `0x3531bc` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 1003 | `0x3531bc` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 1004 | `0x3531bc` | **COPY** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1)` | Direct copy/assignment of a value |
| 1005 | `0x3531bc` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1006 | `0x3531bc` | **COPY** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8)` | Direct copy/assignment of a value |
| 1007 | `0x3531bc` | **COPY** | `(ram, 0x991988, 8)` | `(unique, 0x1000013b, 8)` | Direct copy/assignment of a value |
| 1008 | `0x3531bc` | **COPY** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1)` | Direct copy/assignment of a value |
| 1009 | `0x3531bc` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 1010 | `0x3531bc` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 1011 | `0x3531bc` | **COPY** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1)` | Direct copy/assignment of a value |
| 1012 | `0x3531bc` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1013 | `0x3531bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1014 | `0x3531bc` | **COPY** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8)` | Direct copy/assignment of a value |
| 1015 | `0x3531bc` | **COPY** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8)` | Direct copy/assignment of a value |
| 1016 | `0x3531bc` | **COPY** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1)` | Direct copy/assignment of a value |
| 1017 | `0x3531bc` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 1018 | `0x3531bc` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 1019 | `0x3531bc` | **COPY** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1)` | Direct copy/assignment of a value |
| 1020 | `0x3531bc` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1021 | `0x3531bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1022 | `0x3531bc` | **COPY** | `(ram, 0x9901c8, 8)` | `(ram, 0x9901c8, 8)` | Direct copy/assignment of a value |
| 1023 | `0x3531bc` | **COPY** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8)` | Direct copy/assignment of a value |
| 1024 | `0x3531bc` | **COPY** | `(ram, 0x991990, 1)` | `(ram, 0x991990, 1)` | Direct copy/assignment of a value |
| 1025 | `0x3531bc` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 1026 | `0x3531bc` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 1027 | `0x3531bc` | **COPY** | `(ram, 0x99613b, 1)` | `(ram, 0x99613b, 1)` | Direct copy/assignment of a value |
| 1028 | `0x3531bc` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1029 | `0x3531bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2442 | 2481 | 39 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2442 | 2443 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2443 | 2481 | 38 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2444 | 2481 | 37 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2444 | 2480 | 36 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2445 | 2480 | 35 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2445 | 2477 | 32 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2448 | 2475 | 27 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2473 | 2475 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2477 | 2478 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2446 | 2477 | 31 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2476 | 2478 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2447 | 2478 | 31 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2447 | 2472 | 25 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2472 | 2473 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2449 | 2474 | 25 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2449 | 2474 | 25 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2450 | 2474 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2450 | 2471 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2451 | 2471 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2451 | 2469 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2453 | 2469 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2453 | 2454 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2454 | 2455 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 586 | 2456 | 1870 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2456 | 2457 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 599 | 2457 | 1858 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2482 | 2521 | 39 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2482 | 2483 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2483 | 2521 | 38 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2484 | 2521 | 37 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2484 | 2520 | 36 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2485 | 2520 | 35 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2485 | 2517 | 32 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2488 | 2515 | 27 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2513 | 2515 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2517 | 2518 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2486 | 2517 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2516 | 2518 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2487 | 2518 | 31 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2487 | 2512 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2512 | 2513 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2489 | 2514 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2489 | 2514 | 25 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2490 | 2514 | 24 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2490 | 2511 | 21 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2491 | 2511 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2491 | 2509 | 18 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2493 | 2509 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2493 | 2494 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 579 | 2495 | 1916 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2495 | 2496 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 593 | 2496 | 1903 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 604 | 606 | 2 |
| hasNormals | (register, 0x4000, 1) | ? | — | 301 | 2850 | 2549 |
| pcVar7 | (register, 0x4000, 8) | ? | — | 593 | 604 | 11 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 55 | 3566 | 3511 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 74 | 3573 | 3499 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 92 | 3580 | 3488 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 121 | 3648 | 3527 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 678 | 3608 | 2930 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 698 | 3615 | 2917 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 743 | 3652 | 2909 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 335 | 3587 | 3252 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 354 | 3594 | 3240 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 372 | 3601 | 3229 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 401 | 3655 | 3254 |
| uVar5 | (unique, 0x30900, 4) | ? | — | 651 | 652 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 579 | 583 | 4 |
| uVar5 | (register, 0x4000, 4) | ? | — | 586 | 590 | 4 |
| vSource | (register, 0x4000, 8) | ? | — | 599 | 604 | 5 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 145 | 989 | 844 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 138 | 989 | 851 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 143 | 989 | 846 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 767 | 983 | 216 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 760 | 983 | 223 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 765 | 983 | 218 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 425 | 986 | 561 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 418 | 986 | 568 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 423 | 986 | 563 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 141 | 3649 | 3508 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 763 | 3653 | 2890 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 421 | 3656 | 3235 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 130 | 3455 | 3325 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 752 | 3490 | 2738 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 410 | 3475 | 3065 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 530 | 3621 | 3091 |
| uVar2 | (unique, 0x1000049e, 4) | ? | — | 3622 | 3644 | 22 |
| uVar2 | (unique, 0x1000051a, 4) | ? | — | 3177 | 3640 | 463 |
| uVar2 | (unique, 0x1000051e, 4) | ? | — | 3177 | 3641 | 464 |
| uVar2 | (unique, 0x10000522, 4) | ? | — | 3177 | 3642 | 465 |
| uVar2 | (unique, 0x10000526, 4) | ? | — | 3177 | 3643 | 466 |
| fVar11 | (register, 0x5020, 4) | ? | — | 668 | 2040 | 1372 |
| fVar11 | (register, 0x5020, 4) | ? | — | 658 | 2040 | 1382 |
| fVar11 | (register, 0x5020, 4) | ? | — | 771 | 2040 | 1269 |
| fVar11 | (register, 0x5020, 4) | ? | — | 795 | 2040 | 1245 |
| pEVar9 | (unique, 0x1000013b, 8) | ? | — | 537 | 3520 | 2983 |
| pEVar9 | (register, 0x4000, 8) | ? | — | 558 | 3637 | 3079 |
| pEVar9 | (register, 0x40a0, 8) | ? | — | 536 | 2865 | 2329 |
| pEVar9 | (register, 0x40a0, 8) | ? | — | 553 | 2865 | 2312 |
| fVar10 | (register, 0x5000, 4) | ? | — | 668 | 1844 | 1176 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1843 | 1844 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1842 | 1844 | 2 |
| fVar10 | (register, 0x5000, 4) | ? | — | 646 | 1843 | 1197 |
| fVar10 | (register, 0x5000, 4) | ? | — | 801 | 1843 | 1042 |
| flags | (unique, 0x24300, 4) | ? | — | 673 | 2422 | 1749 |
| flags | (unique, 0x100004a2, 4) | ? | — | 673 | 3623 | 2950 |
| flags | (register, 0x4098, 4) | ? | — | 485 | 2421 | 1936 |
| flags | (register, 0x4098, 4) | ? | — | 2421 | 2422 | 1 |
| pRVar8 | (unique, 0x100004a6, 8) | ? | — | 3443 | 3624 | 181 |
| pRVar8 | (unique, 0x100004ae, 8) | ? | — | 3446 | 3625 | 179 |
| pRVar8 | (unique, 0x100004b6, 8) | ? | — | 3449 | 3626 | 177 |
| pRVar8 | (unique, 0x100004be, 8) | ? | — | 163 | 3627 | 3464 |
| pRVar8 | (unique, 0x100004c6, 8) | ? | — | 3463 | 3628 | 165 |
| pRVar8 | (unique, 0x100004ce, 8) | ? | — | 3466 | 3629 | 163 |
| pRVar8 | (unique, 0x100004d6, 8) | ? | — | 3469 | 3630 | 161 |
| pRVar8 | (unique, 0x100004de, 8) | ? | — | 1786 | 3631 | 1845 |
| pRVar8 | (unique, 0x100004e6, 8) | ? | — | 3478 | 3632 | 154 |
| pRVar8 | (unique, 0x100004ee, 8) | ? | — | 3481 | 3633 | 152 |
| pRVar8 | (unique, 0x100004f6, 8) | ? | — | 3484 | 3634 | 150 |
| pRVar8 | (unique, 0x100004fe, 8) | ? | — | 1786 | 3635 | 1849 |
| pRVar8 | (register, 0x40a0, 8) | ? | — | 444 | 3495 | 3051 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hasNormals | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x352eb4 | INDIRECT@0x352ecc, MULTIEQUAL@0x352ed0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x352ed0 | INDIRECT@0x352edc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x352f68 | MULTIEQUAL@0x353058 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x352f98 | MULTIEQUAL@0x352fc0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x352fac | MULTIEQUAL@0x352fc0, MULTIEQUAL@0x352fc0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x352fc0 | INDIRECT@0x353034, MULTIEQUAL@0x353038 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353038 | MULTIEQUAL@0x353058 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353058 | INDIRECT@0x353064, MULTIEQUAL@0x353068 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353068 | INDIRECT@0x353074, MULTIEQUAL@0x353078 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353078 | INDIRECT@0x353090, MULTIEQUAL@0x353094 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x353094 | INDIRECT@0x3530f8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x352eb4 | INDIRECT@0x352ecc, MULTIEQUAL@0x352ed0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x352ed0 | INDIRECT@0x352edc |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x352f68 | MULTIEQUAL@0x353058 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x352f98 | MULTIEQUAL@0x352fc0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x352fac | MULTIEQUAL@0x352fc0, MULTIEQUAL@0x352fc0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x352fc0 | INDIRECT@0x353034, MULTIEQUAL@0x353038 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x353038 | MULTIEQUAL@0x353058 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x353058 | INDIRECT@0x353064, MULTIEQUAL@0x353068 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x353068 | INDIRECT@0x353074, MULTIEQUAL@0x353078 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x353078 | INDIRECT@0x353090, MULTIEQUAL@0x353094 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x353094 | INDIRECT@0x3530f8 |
| cVar3 | (unique, 0x71800, 1) | 0x352e20 | INT_NOTEQUAL@0x352e24 |
| cVar3 | (unique, 0x71800, 1) | 0x353050 | INT_NOTEQUAL@0x353054 |
| cVar3 | (unique, 0x71800, 1) | 0x352f80 | INT_NOTEQUAL@0x352f84 |
| uVar2 | (unique, 0x10000526, 4) | 0x353094 | COPY@0x353094 |
| fVar11 | (register, 0x5020, 4) | 0x352fc0 | FLOAT_MULT@0x352fcc |
| pEVar9 | (unique, 0x1000013b, 8) | 0x3530dc | INT_EQUAL@0x3530dc, PTRSUB@0x3530e0, CALL@0x3531a0, COPY@0x3531bc, PTRSUB@0x3530ec |
| fVar10 | (register, 0x5000, 4) | 0x352fc0 | FLOAT_MULT@0x352fcc |
| fVar10 | (register, 0x5000, 4) | 0x352f98 | MULTIEQUAL@0x352fc0 |
| fVar10 | (register, 0x5000, 4) | 0x352fac | MULTIEQUAL@0x352fc0, MULTIEQUAL@0x352fc0 |
| flags | (register, 0x4098, 4) | 0x353094 | INT_EQUAL@0x3530a8, INT_AND@0x3530d4, INT_EQUAL@0x3530e4, STORE@0x35310c, CALL@0x353114... |
| flags | (register, 0x4098, 4) | 0x353058 | MULTIEQUAL@0x353094, MULTIEQUAL@0x353094 |
| pRVar8 | (register, 0x40a0, 8) | 0x353058 | PTRSUB@0x353058, PTRSUB@0x353060, PTRSUB@0x353068, CALL@0x353074, PTRSUB@0x353078, PTRS... |

### SSA Def-Use Graph

Nodes: 122 | Edges: 362

## Decompiler AST

Nodes: 2117 | Edges: 2116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x352d60 | — |
| block_1 | BlockNode | B1 | 0x352d8c | — |
| block_2 | BlockNode | B2 | 0x352d9c | — |
| block_3 | BlockNode | B3 | 0x352e00 | — |
| block_4 | BlockNode | B4 | 0x352e08 | — |
| block_5 | BlockNode | B5 | 0x352e18 | — |
| block_6 | BlockNode | B6 | 0x352e20 | — |
| block_7 | BlockNode | B7 | 0x352e20 | — |
| block_8 | BlockNode | B8 | 0x352e28 | — |
| block_9 | BlockNode | B9 | 0x352e30 | — |
| block_10 | BlockNode | B10 | 0x352e38 | — |
| block_11 | BlockNode | B11 | 0x352e40 | — |
| block_12 | BlockNode | B12 | 0x352e48 | — |
| block_13 | BlockNode | B13 | 0x352e5c | — |
| block_14 | BlockNode | B14 | 0x3531a8 | — |
| block_15 | BlockNode | B15 | 0x3531a8 | — |
| block_16 | BlockNode | B16 | 0x352e78 | — |
| block_17 | BlockNode | B17 | 0x352e88 | — |
| block_18 | BlockNode | B18 | 0x352eb4 | — |
| block_19 | BlockNode | B19 | 0x352ec4 | — |
| block_20 | BlockNode | B20 | 0x352ec8 | — |
| block_21 | BlockNode | B21 | 0x352ed0 | — |
| block_22 | BlockNode | B22 | 0x352ef8 | — |
| block_23 | BlockNode | B23 | 0x352f8c | — |
| block_24 | BlockNode | B24 | 0x352fa4 | — |
| block_25 | BlockNode | B25 | 0x352f90 | — |
| block_26 | BlockNode | B26 | 0x352f98 | — |
| block_27 | BlockNode | B27 | 0x352fac | — |
| block_28 | BlockNode | B28 | 0x352fbc | — |
| block_29 | BlockNode | B29 | 0x352fc0 | — |
| block_30 | BlockNode | B30 | 0x353030 | — |
| block_31 | BlockNode | B31 | 0x353038 | — |
| block_32 | BlockNode | B32 | 0x353048 | — |
| block_33 | BlockNode | B33 | 0x353050 | — |
| block_34 | BlockNode | B34 | 0x353050 | — |
| block_35 | BlockNode | B35 | 0x352efc | — |
| block_36 | BlockNode | B36 | 0x352f60 | — |
| block_37 | BlockNode | B37 | 0x352f68 | — |
| block_38 | BlockNode | B38 | 0x352f78 | — |
| block_39 | BlockNode | B39 | 0x352f80 | — |
| block_40 | BlockNode | B40 | 0x352f80 | — |
| block_41 | BlockNode | B41 | 0x353058 | — |
| block_42 | BlockNode | B42 | 0x353060 | — |
| block_43 | BlockNode | B43 | 0x353068 | — |
| block_44 | BlockNode | B44 | 0x353070 | — |
| block_45 | BlockNode | B45 | 0x353078 | — |
| block_46 | BlockNode | B46 | 0x35308c | — |
| block_47 | BlockNode | B47 | 0x353094 | — |
| block_48 | BlockNode | B48 | 0x3530a4 | — |
| block_49 | BlockNode | B49 | 0x3530b0 | — |
| block_50 | BlockNode | B50 | 0x3530cc | — |
| block_51 | BlockNode | B51 | 0x3530dc | — |
| block_52 | BlockNode | B52 | 0x3530e0 | — |
| block_53 | BlockNode | B53 | 0x353198 | — |
| block_54 | BlockNode | B54 | 0x3530ec | — |
| block_55 | BlockNode | B55 | 0x3530f4 | — |
| stmt_0 | StmtNode | assignment | 0x352d60 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x352d60 | 1 |
| expr_3 | ExprNode | (unique, 0x100004a6, 8) (ram, 0x99a238, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x352d88 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901c8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x352d88 | 3 |
| expr_7 | ExprNode | None (ram, 0x352e78, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x352d98 | 4 |
| expr_9 | ExprNode | None (ram, 0x3531a8, 1), (unique, 0x10000398, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x352d98 | 5 |
| expr_11 | ExprNode | (unique, 0x10000398, 1) (ram, 0x99613b, 1) | — | — |
| stmt_12 | StmtNode | load | 0x352dac | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x352dac | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_16 | StmtNode | store | 0x352db0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x352db0 | 9 |
| expr_19 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (const, 0x39, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x352db0 | 10 |
| expr_21 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x39, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x352db0 | 11 |
| expr_23 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x352db0 | 12 |
| expr_25 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x352db0 | 13 |
| expr_27 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x352db0 | 14 |
| expr_29 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x352db0 | 15 |
| expr_31 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x352db0 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_34 | StmtNode | store | 0x352db4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x27, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x352db4 | 18 |
| expr_37 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x352db4 | 19 |
| expr_39 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x352db4 | 20 |
| expr_41 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x352db4 | 21 |
| expr_43 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x352db4 | 22 |
| expr_45 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x352db4 | 23 |
| expr_47 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x352db4 | 24 |
| expr_49 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x352db4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x352db4 | 26 |
| expr_53 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x352db4 | 27 |
| expr_55 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x352db4 | 28 |
| expr_57 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | store | 0x352db4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | store | 0x352db4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ae, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x352db4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b6, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | load | 0x352db8 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x352db8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a6, 8), (const, 0x420, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x352dbc | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | store | 0x352dc0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x352dc0 | 36 |
| expr_73 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x352dc0 | 37 |
| expr_75 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x46, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x352dc0 | 38 |
| expr_77 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x46, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x352dc0 | 39 |
| expr_79 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x46, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x352dc0 | 40 |
| expr_81 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x46, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x352dc0 | 41 |
| expr_83 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x46, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x352dc0 | 42 |
| expr_85 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x352dc0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a6, 8), (const, 0x420, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x352dc0 | 44 |
| expr_89 | ExprNode | (unique, 0x100004ae, 8) (ram, 0x99a238, 8) | — | — |
| stmt_90 | StmtNode | load | 0x352dc8 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x352dc8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_94 | StmtNode | store | 0x352dcc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003be, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x352dcc | 48 |
| expr_97 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (const, 0x4d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x352dcc | 49 |
| expr_99 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x4d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x352dcc | 50 |
| expr_101 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x4d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x352dcc | 51 |
| expr_103 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x4d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x352dcc | 52 |
| expr_105 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x4d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x352dcc | 53 |
| expr_107 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x4d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x352dcc | 54 |
| expr_109 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x352dcc | 55 |
| expr_111 | ExprNode | (unique, 0x100003be, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x352dcc | 56 |
| expr_113 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x352dcc | 57 |
| expr_115 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x352dcc | 58 |
| expr_117 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | store | 0x352dcc | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c6, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | store | 0x352dcc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | store | 0x352dcc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d6, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | load | 0x352dd0 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x352dd0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ae, 8), (const, 0x420, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x352dd4 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | store | 0x352dd8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x352dd8 | 66 |
| expr_133 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (const, 0x58, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x352dd8 | 67 |
| expr_135 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x58, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x352dd8 | 68 |
| expr_137 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x58, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x352dd8 | 69 |
| expr_139 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x58, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x352dd8 | 70 |
| expr_141 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x58, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x352dd8 | 71 |
| expr_143 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x58, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x352dd8 | 72 |
| expr_145 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x58, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x352dd8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ae, 8), (const, 0x420, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x352dd8 | 74 |
| expr_149 | ExprNode | (unique, 0x100004b6, 8) (ram, 0x99a238, 8) | — | — |
| stmt_150 | StmtNode | load | 0x352de0 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x352de0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_154 | StmtNode | store | 0x352de4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003de, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x352de4 | 78 |
| expr_157 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (const, 0x5f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x352de4 | 79 |
| expr_159 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x5f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x352de4 | 80 |
| expr_161 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x5f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x352de4 | 81 |
| expr_163 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x5f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x352de4 | 82 |
| expr_165 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x5f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x352de4 | 83 |
| expr_167 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x5f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x352de4 | 84 |
| expr_169 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x352de4 | 85 |
| expr_171 | ExprNode | (unique, 0x100003de, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x352de4 | 86 |
| expr_173 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x352de4 | 87 |
| expr_175 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x352de4 | 88 |
| expr_177 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | store | 0x352de4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e6, 8), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | store | 0x352de4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | store | 0x352de4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f6, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | load | 0x352de8 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x352de8 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b6, 8), (const, 0x420, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x352dec | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | store | 0x352df0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x352df0 | 96 |
| expr_193 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (const, 0x6a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x352df0 | 97 |
| expr_195 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x6a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x352df0 | 98 |
| expr_197 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x6a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x352df0 | 99 |
| expr_199 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x6a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x352df0 | 100 |
| expr_201 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x6a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x352df0 | 101 |
| expr_203 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x6a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x352df0 | 102 |
| expr_205 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x352df0 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b6, 8), (const, 0x420, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x352df0 | 104 |
| expr_209 | ExprNode | (unique, 0x100004be, 8) (ram, 0x99a238, 8) | — | — |
| stmt_210 | StmtNode | load | 0x352df8 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x352df8 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x352dfc | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x352dfc | 108 |
| expr_217 | ExprNode | None (ram, 0x352e08, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | load | 0x352e00 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x352e00 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_222 | StmtNode | call | 0x352e04 | 111 |
| expr_223 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x352e04 | 112 |
| expr_225 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (const, 0x75, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x352e04 | 113 |
| expr_227 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x75, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x352e04 | 114 |
| expr_229 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x75, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x352e04 | 115 |
| expr_231 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x75, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x352e04 | 116 |
| expr_233 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x75, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x352e04 | 117 |
| expr_235 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x75, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x352e04 | 118 |
| expr_237 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x75, 4) | — | — |
| stmt_238 | StmtNode | load | 0x352e08 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x352e08 | 120 |
| expr_241 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x352e08 | 121 |
| expr_243 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (ram, 0x991988, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x352e08 | 122 |
| expr_245 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (ram, 0x991990, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x352e08 | 123 |
| expr_247 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x352e08 | 124 |
| expr_249 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x352e08 | 125 |
| expr_251 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (ram, 0x99613b, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x352e08 | 126 |
| expr_253 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x352e08 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004be, 8), (const, 0x420, 8) | — | — |
| stmt_256 | StmtNode | load | 0x352e0c | 128 |
| expr_257 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x352e0c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004be, 8), (const, 0x418, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x352e10 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004be, 8), (const, 0x418, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x352e14 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (unique, 0x10000536, 8), (unique, 0x1000053e, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x352e14 | 132 |
| expr_265 | ExprNode | (unique, 0x10000536, 8) (register, 0x4048, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x352e14 | 133 |
| expr_267 | ExprNode | (unique, 0x1000053e, 8) (register, 0x4050, 8) | — | — |
| stmt_268 | StmtNode | load | 0x352e18 | 134 |
| expr_269 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x352e18 | 135 |
| expr_271 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x352e18 | 136 |
| expr_273 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (ram, 0x991988, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x352e18 | 137 |
| expr_275 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (ram, 0x991990, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x352e18 | 138 |
| expr_277 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x352e18 | 139 |
| expr_279 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x352e18 | 140 |
| expr_281 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (ram, 0x99613b, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x352e18 | 141 |
| expr_283 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x352e1c | 142 |
| expr_285 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_286 | StmtNode | assignment | 0x352e20 | 143 |
| expr_287 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | call | 0x352e20 | 144 |
| expr_289 | ExprNode | (unique, 0x10000546, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x352e20 | 145 |
| expr_291 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_292 | StmtNode | store | 0x352e20 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_294 | StmtNode | call | 0x352e20 | 147 |
| expr_295 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x352e20 | 148 |
| expr_297 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x352e20 | 149 |
| expr_299 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (const, 0x8e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x352e20 | 150 |
| expr_301 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x352e20 | 151 |
| expr_303 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x8e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x352e20 | 152 |
| expr_305 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (ram, 0x991988, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x352e20 | 153 |
| expr_307 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x8e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x352e20 | 154 |
| expr_309 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (ram, 0x991990, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x352e20 | 155 |
| expr_311 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x8e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x352e20 | 156 |
| expr_313 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x352e20 | 157 |
| expr_315 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x8e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x352e20 | 158 |
| expr_317 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x352e20 | 159 |
| expr_319 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x8e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x352e20 | 160 |
| expr_321 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (ram, 0x99613b, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x352e20 | 161 |
| expr_323 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x352e20 | 162 |
| expr_325 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x352e20 | 163 |
| expr_327 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000546, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x352e24 | 164 |
| expr_329 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x352e24 | 165 |
| expr_331 | ExprNode | None (ram, 0x352e18, 1), (unique, 0x31300, 1) | — | — |
| stmt_332 | StmtNode | load | 0x352e28 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x352e28 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004be, 8), (const, 0x3e9, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x352e2c | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x352e2c | 169 |
| expr_339 | ExprNode | None (ram, 0x352e38, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | load | 0x352e30 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x352e30 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004be, 8), (const, 0x3f0, 8) | — | — |
| stmt_344 | StmtNode | call | 0x352e34 | 172 |
| expr_345 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x352e34 | 173 |
| expr_347 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (const, 0x9b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x352e34 | 174 |
| expr_349 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x9b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x352e34 | 175 |
| expr_351 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0x9b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x352e34 | 176 |
| expr_353 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x9b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x352e34 | 177 |
| expr_355 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x9b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x352e34 | 178 |
| expr_357 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0x9b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x352e34 | 179 |
| expr_359 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9b, 4) | — | — |
| stmt_360 | StmtNode | load | 0x352e38 | 180 |
| expr_361 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x352e38 | 181 |
| expr_363 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x352e38 | 182 |
| expr_365 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (ram, 0x991988, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x352e38 | 183 |
| expr_367 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (ram, 0x991990, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x352e38 | 184 |
| expr_369 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x352e38 | 185 |
| expr_371 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x352e38 | 186 |
| expr_373 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (ram, 0x99613b, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x352e38 | 187 |
| expr_375 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x352e38 | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004be, 8), (const, 0x3e8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x352e3c | 189 |
| expr_379 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x352e3c | 190 |
| expr_381 | ExprNode | None (ram, 0x352e48, 1), (unique, 0x31300, 1) | — | — |
| stmt_382 | StmtNode | call | 0x352e44 | 191 |
| expr_383 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x100004be, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x352e44 | 192 |
| expr_385 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (const, 0xa3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x352e44 | 193 |
| expr_387 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xa3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x352e44 | 194 |
| expr_389 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xa3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x352e44 | 195 |
| expr_391 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0xa3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x352e44 | 196 |
| expr_393 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0xa3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x352e44 | 197 |
| expr_395 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (const, 0xa3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x352e44 | 198 |
| expr_397 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa3, 4) | — | — |
| stmt_398 | StmtNode | load | 0x352e48 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x352e48 | 200 |
| expr_401 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x352e48 | 201 |
| expr_403 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (ram, 0x991988, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x352e48 | 202 |
| expr_405 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (ram, 0x991990, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x352e48 | 203 |
| expr_407 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x352e48 | 204 |
| expr_409 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x352e48 | 205 |
| expr_411 | ExprNode | (ram, 0x99613b, 1) (ram, 0x99613b, 1), (ram, 0x99613b, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x352e48 | 206 |
| expr_413 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x352e48 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004be, 8), (const, 0x418, 8) | — | — |
| stmt_416 | StmtNode | load | 0x352e4c | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x352e4c | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004be, 8), (const, 0x400, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x352e50 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x352e58 | 211 |
| expr_423 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x352e58 | 212 |
| expr_425 | ExprNode | None (ram, 0x3531a8, 1), (unique, 0x2000, 1) | — | — |
| stmt_426 | StmtNode | call | 0x352e74 | 213 |
| expr_427 | ExprNode | None (ram, 0x331790, 8), (unique, 0x100004be, 8) | — | — |
| stmt_428 | StmtNode | return | 0x352e74 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x352e74 | 215 |
| expr_431 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8), (const, 0xdb, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x352e74 | 216 |
| expr_433 | ExprNode | (ram, 0x9901c8, 8) (ram, 0x9901c8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x352e74 | 217 |
| expr_435 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xdb, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x352e74 | 218 |
| expr_437 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x352e74 | 219 |
| expr_439 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1), (const, 0xdb, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x352e74 | 220 |
| expr_441 | ExprNode | (ram, 0x991990, 1) (ram, 0x991990, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x352e74 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352d60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x352d60 | (unique, 0x100004a6, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100004a6, 8) | (ram, 0x99a238, 8) | inferred |
| 2 | 0x352d88 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901c8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x352d88 | if ((unique, 0x31600, 1)) goto (ram, 0x352e78, 1) |  | (ram, 0x352e78, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x352d98 | if ((unique, 0x10000398, 1)) goto (ram, 0x3531a8, 1) |  | (ram, 0x3531a8, 1), (unique, 0x10000398, 1) | inferred |
| 5 | 0x352d98 | (unique, 0x10000398, 1) = bool_negate((ram, 0x99613b, 1)) | (unique, 0x10000398, 1) | (ram, 0x99613b, 1) | inferred |
| 6 | 0x352dac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x352dac | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 8 | 0x352db0 | *((unique, 0xc000, 8)) = (const, 0x27, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x27, 4) | exact |
| 9 | 0x352db0 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x39, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x39, 4) | inferred |
| 10 | 0x352db0 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x39, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x39, 4) | inferred |
| 11 | 0x352db0 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x39, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x39, 4) | inferred |
| 12 | 0x352db0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x39, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x39, 4) | inferred |
| 13 | 0x352db0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x39, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x39, 4) | inferred |
| 14 | 0x352db0 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x39, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x39, 4) | inferred |
| 15 | 0x352db0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x39, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x39, 4) | inferred |
| 16 | 0x352db0 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 17 | 0x352db4 | *((unique, 0x1000039e, 8)) = (const, 0x27, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x27, 1) | exact |
| 18 | 0x352db4 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x3b, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x3b, 4) | inferred |
| 19 | 0x352db4 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x3b, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x352db4 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x3b, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x3b, 4) | inferred |
| 21 | 0x352db4 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x3b, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x3b, 4) | inferred |
| 22 | 0x352db4 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x3b, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x3b, 4) | inferred |
| 23 | 0x352db4 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x3b, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x3b, 4) | inferred |
| 24 | 0x352db4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3b, 4) | inferred |
| 25 | 0x352db4 | (unique, 0x1000039e, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000039e, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 26 | 0x352db4 | (unique, 0x100003a6, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003a6, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 27 | 0x352db4 | (unique, 0x100003ae, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100003ae, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 28 | 0x352db4 | (unique, 0x100003b6, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100003b6, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 29 | 0x352db4 | *((unique, 0x100003a6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x0, 1) | exact |
| 30 | 0x352db4 | *((unique, 0x100003ae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ae, 8), (const, 0x0, 1) | exact |
| 31 | 0x352db4 | *((unique, 0x100003b6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b6, 8), (const, 0x0, 1) | exact |
| 32 | 0x352db8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x352db8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a6, 8), (const, 0x420, 8) | inferred |
| 34 | 0x352dbc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 35 | 0x352dc0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 36 | 0x352dc0 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x46, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x46, 4) | inferred |
| 37 | 0x352dc0 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x46, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x46, 4) | inferred |
| 38 | 0x352dc0 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x46, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x46, 4) | inferred |
| 39 | 0x352dc0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x46, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x46, 4) | inferred |
| 40 | 0x352dc0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x46, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x46, 4) | inferred |
| 41 | 0x352dc0 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x46, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x46, 4) | inferred |
| 42 | 0x352dc0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x46, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x46, 4) | inferred |
| 43 | 0x352dc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a6, 8), (const, 0x420, 8) | inferred |
| 44 | 0x352dc0 | (unique, 0x100004ae, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100004ae, 8) | (ram, 0x99a238, 8) | inferred |
| 45 | 0x352dc8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x352dc8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 47 | 0x352dcc | *((unique, 0x100003be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003be, 8), (const, 0x0, 1) | exact |
| 48 | 0x352dcc | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x4d, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x4d, 4) | inferred |
| 49 | 0x352dcc | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x4d, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x4d, 4) | inferred |
| 50 | 0x352dcc | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x4d, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x4d, 4) | inferred |
| 51 | 0x352dcc | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x4d, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x4d, 4) | inferred |
| 52 | 0x352dcc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x4d, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x4d, 4) | inferred |
| 53 | 0x352dcc | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x4d, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x4d, 4) | inferred |
| 54 | 0x352dcc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4d, 4) | inferred |
| 55 | 0x352dcc | (unique, 0x100003be, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100003be, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 56 | 0x352dcc | (unique, 0x100003c6, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003c6, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 57 | 0x352dcc | (unique, 0x100003ce, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100003ce, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 58 | 0x352dcc | (unique, 0x100003d6, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100003d6, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 59 | 0x352dcc | *((unique, 0x100003c6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c6, 8), (const, 0x0, 1) | exact |
| 60 | 0x352dcc | *((unique, 0x100003ce, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ce, 8), (const, 0x0, 1) | exact |
| 61 | 0x352dcc | *((unique, 0x100003d6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d6, 8), (const, 0x0, 1) | exact |
| 62 | 0x352dd0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x352dd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ae, 8), (const, 0x420, 8) | inferred |
| 64 | 0x352dd4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 65 | 0x352dd8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 66 | 0x352dd8 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x58, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x58, 4) | inferred |
| 67 | 0x352dd8 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x58, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x58, 4) | inferred |
| 68 | 0x352dd8 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x58, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x58, 4) | inferred |
| 69 | 0x352dd8 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x58, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x58, 4) | inferred |
| 70 | 0x352dd8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x58, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x58, 4) | inferred |
| 71 | 0x352dd8 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x58, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x58, 4) | inferred |
| 72 | 0x352dd8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x58, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x58, 4) | inferred |
| 73 | 0x352dd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ae, 8), (const, 0x420, 8) | inferred |
| 74 | 0x352dd8 | (unique, 0x100004b6, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100004b6, 8) | (ram, 0x99a238, 8) | inferred |
| 75 | 0x352de0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x352de0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 77 | 0x352de4 | *((unique, 0x100003de, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003de, 8), (const, 0x0, 1) | exact |
| 78 | 0x352de4 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x5f, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x5f, 4) | inferred |
| 79 | 0x352de4 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x5f, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x5f, 4) | inferred |
| 80 | 0x352de4 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x5f, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x5f, 4) | inferred |
| 81 | 0x352de4 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x5f, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x5f, 4) | inferred |
| 82 | 0x352de4 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x5f, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x5f, 4) | inferred |
| 83 | 0x352de4 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x5f, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x5f, 4) | inferred |
| 84 | 0x352de4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5f, 4) | inferred |
| 85 | 0x352de4 | (unique, 0x100003de, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100003de, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 86 | 0x352de4 | (unique, 0x100003e6, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003e6, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 87 | 0x352de4 | (unique, 0x100003ee, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100003ee, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 88 | 0x352de4 | (unique, 0x100003f6, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100003f6, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 89 | 0x352de4 | *((unique, 0x100003e6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e6, 8), (const, 0x0, 1) | exact |
| 90 | 0x352de4 | *((unique, 0x100003ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ee, 8), (const, 0x0, 1) | exact |
| 91 | 0x352de4 | *((unique, 0x100003f6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f6, 8), (const, 0x0, 1) | exact |
| 92 | 0x352de8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x352de8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b6, 8), (const, 0x420, 8) | inferred |
| 94 | 0x352dec | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 95 | 0x352df0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 96 | 0x352df0 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x6a, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x6a, 4) | inferred |
| 97 | 0x352df0 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x6a, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x6a, 4) | inferred |
| 98 | 0x352df0 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x6a, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x6a, 4) | inferred |
| 99 | 0x352df0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x6a, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x6a, 4) | inferred |
| 100 | 0x352df0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x6a, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x6a, 4) | inferred |
| 101 | 0x352df0 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x6a, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x6a, 4) | inferred |
| 102 | 0x352df0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6a, 4) | inferred |
| 103 | 0x352df0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b6, 8), (const, 0x420, 8) | inferred |
| 104 | 0x352df0 | (unique, 0x100004be, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100004be, 8) | (ram, 0x99a238, 8) | inferred |
| 105 | 0x352df8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x352df8 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 107 | 0x352dfc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 108 | 0x352dfc | if ((unique, 0x31500, 1)) goto (ram, 0x352e08, 1) |  | (ram, 0x352e08, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x352e00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x352e00 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 111 | 0x352e04 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x352e04 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x75, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x75, 4) | inferred |
| 113 | 0x352e04 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x75, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x75, 4) | inferred |
| 114 | 0x352e04 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x75, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x75, 4) | inferred |
| 115 | 0x352e04 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x75, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x75, 4) | inferred |
| 116 | 0x352e04 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x75, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x75, 4) | inferred |
| 117 | 0x352e04 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x75, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x75, 4) | inferred |
| 118 | 0x352e04 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x75, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x75, 4) | inferred |
| 119 | 0x352e08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x352e08 | (ram, 0x9901c8, 8) = phi((ram, 0x9901c8, 8), (ram, 0x9901c8, 8)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | inferred |
| 121 | 0x352e08 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 122 | 0x352e08 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 123 | 0x352e08 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 124 | 0x352e08 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 125 | 0x352e08 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 126 | 0x352e08 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 127 | 0x352e08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004be, 8), (const, 0x420, 8) | inferred |
| 128 | 0x352e0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x352e0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100004be, 8), (const, 0x418, 8) | inferred |
| 130 | 0x352e10 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100004be, 8), (const, 0x418, 8) | inferred |
| 131 | 0x352e14 | (register, 0x4048, 8) = (unique, 0x10000536, 8) - (unique, 0x1000053e, 8) | (register, 0x4048, 8) | (unique, 0x10000536, 8), (unique, 0x1000053e, 8) | exact |
| 132 | 0x352e14 | (unique, 0x10000536, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000536, 8) | (register, 0x4048, 8) | inferred |
| 133 | 0x352e14 | (unique, 0x1000053e, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000053e, 8) | (register, 0x4050, 8) | inferred |
| 134 | 0x352e18 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 135 | 0x352e18 | (ram, 0x9901c8, 8) = phi((ram, 0x9901c8, 8), (ram, 0x9901c8, 8)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | inferred |
| 136 | 0x352e18 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 137 | 0x352e18 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 138 | 0x352e18 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 139 | 0x352e18 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 140 | 0x352e18 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 141 | 0x352e18 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 142 | 0x352e1c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 143 | 0x352e20 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 144 | 0x352e20 | (unique, 0x10000546, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000546, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 145 | 0x352e20 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 146 | 0x352e20 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 147 | 0x352e20 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 148 | 0x352e20 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 149 | 0x352e20 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x8e, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x8e, 4) | inferred |
| 150 | 0x352e20 | (ram, 0x9901c8, 8) = phi((ram, 0x9901c8, 8), (ram, 0x9901c8, 8)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | inferred |
| 151 | 0x352e20 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x8e, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x8e, 4) | inferred |
| 152 | 0x352e20 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 153 | 0x352e20 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x8e, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x8e, 4) | inferred |
| 154 | 0x352e20 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 155 | 0x352e20 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x8e, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x8e, 4) | inferred |
| 156 | 0x352e20 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 157 | 0x352e20 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x8e, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x8e, 4) | inferred |
| 158 | 0x352e20 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 159 | 0x352e20 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x8e, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x8e, 4) | inferred |
| 160 | 0x352e20 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 161 | 0x352e20 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8e, 4) | inferred |
| 162 | 0x352e20 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 163 | 0x352e20 | (unique, 0x71b00, 1) = cast((unique, 0x10000546, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000546, 1) | inferred |
| 164 | 0x352e24 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 165 | 0x352e24 | if ((unique, 0x31300, 1)) goto (ram, 0x352e18, 1) |  | (ram, 0x352e18, 1), (unique, 0x31300, 1) | inferred |
| 166 | 0x352e28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x352e28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004be, 8), (const, 0x3e9, 8) | inferred |
| 168 | 0x352e2c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 169 | 0x352e2c | if ((unique, 0x31500, 1)) goto (ram, 0x352e38, 1) |  | (ram, 0x352e38, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x352e30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x352e30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100004be, 8), (const, 0x3f0, 8) | inferred |
| 172 | 0x352e34 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x352e34 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x9b, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x9b, 4) | inferred |
| 174 | 0x352e34 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x9b, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x9b, 4) | inferred |
| 175 | 0x352e34 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x9b, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x9b, 4) | inferred |
| 176 | 0x352e34 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x9b, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x9b, 4) | inferred |
| 177 | 0x352e34 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x9b, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x9b, 4) | inferred |
| 178 | 0x352e34 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x9b, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x9b, 4) | inferred |
| 179 | 0x352e34 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9b, 4) | inferred |
| 180 | 0x352e38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 181 | 0x352e38 | (ram, 0x9901c8, 8) = phi((ram, 0x9901c8, 8), (ram, 0x9901c8, 8)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | inferred |
| 182 | 0x352e38 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 183 | 0x352e38 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 184 | 0x352e38 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 185 | 0x352e38 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 186 | 0x352e38 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 187 | 0x352e38 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 188 | 0x352e38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004be, 8), (const, 0x3e8, 8) | inferred |
| 189 | 0x352e3c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 190 | 0x352e3c | if ((unique, 0x31300, 1)) goto (ram, 0x352e48, 1) |  | (ram, 0x352e48, 1), (unique, 0x31300, 1) | inferred |
| 191 | 0x352e44 | (ram, 0x32a5a0, 8)((unique, 0x100004be, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x100004be, 8) | inferred |
| 192 | 0x352e44 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0xa3, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0xa3, 4) | inferred |
| 193 | 0x352e44 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xa3, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xa3, 4) | inferred |
| 194 | 0x352e44 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xa3, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xa3, 4) | inferred |
| 195 | 0x352e44 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xa3, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xa3, 4) | inferred |
| 196 | 0x352e44 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xa3, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xa3, 4) | inferred |
| 197 | 0x352e44 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0xa3, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0xa3, 4) | inferred |
| 198 | 0x352e44 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa3, 4) | inferred |
| 199 | 0x352e48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x352e48 | (ram, 0x9901c8, 8) = phi((ram, 0x9901c8, 8), (ram, 0x9901c8, 8)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | inferred |
| 201 | 0x352e48 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 202 | 0x352e48 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 203 | 0x352e48 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 204 | 0x352e48 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 205 | 0x352e48 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 206 | 0x352e48 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 207 | 0x352e48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100004be, 8), (const, 0x418, 8) | inferred |
| 208 | 0x352e4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x352e4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x100004be, 8), (const, 0x400, 8) | inferred |
| 210 | 0x352e50 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 211 | 0x352e58 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 212 | 0x352e58 | if ((unique, 0x2000, 1)) goto (ram, 0x3531a8, 1) |  | (ram, 0x3531a8, 1), (unique, 0x2000, 1) | inferred |
| 213 | 0x352e74 | (ram, 0x331790, 8)((unique, 0x100004be, 8)) |  | (ram, 0x331790, 8), (unique, 0x100004be, 8) | inferred |
| 214 | 0x352e74 | return  |  | (const, 0x0, 8) | inferred |
| 215 | 0x352e74 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0xdb, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0xdb, 4) | inferred |
| 216 | 0x352e74 | (ram, 0x9901c8, 8) = copy((ram, 0x9901c8, 8)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8) | inferred |
| 217 | 0x352e74 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xdb, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xdb, 4) | inferred |
| 218 | 0x352e74 | (ram, 0x991988, 8) = copy((ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8) | inferred |
| 219 | 0x352e74 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0xdb, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0xdb, 4) | inferred |
| 220 | 0x352e74 | (ram, 0x991990, 1) = copy((ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1) | inferred |
| 221 | 0x352e74 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xdb, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xdb, 4) | inferred |
| 222 | 0x352e74 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 223 | 0x352e74 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xdb, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xdb, 4) | inferred |
| 224 | 0x352e74 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 225 | 0x352e74 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0xdb, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0xdb, 4) | inferred |
| 226 | 0x352e74 | (ram, 0x99613b, 1) = copy((ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1) | inferred |
| 227 | 0x352e74 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xdb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xdb, 4) | inferred |
| 228 | 0x352e74 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 229 | 0x352e84 | (unique, 0x31300, 1) = bool_negate((ram, 0x991990, 1)) | (unique, 0x31300, 1) | (ram, 0x991990, 1) | inferred |
| 230 | 0x352e84 | if ((unique, 0x31300, 1)) goto (ram, 0x352eb4, 1) |  | (ram, 0x352eb4, 1), (unique, 0x31300, 1) | inferred |
| 231 | 0x352e98 | (ram, 0x31fff0, 8)((unique, 0x10000146, 8), (const, 0x0, 4), (const, 0x800, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000146, 8), (const, 0x0, 4), (cons... | inferred |
| 232 | 0x352e98 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x10d, 4) | inferred |
| 233 | 0x352e98 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4) | inferred |
| 234 | 0x352e98 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x10d, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x10d, 4) | inferred |
| 235 | 0x352e98 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x10d, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x10d, 4) | inferred |
| 236 | 0x352e98 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x10d, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x10d, 4) | inferred |
| 237 | 0x352e98 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x10d, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x10d, 4) | inferred |
| 238 | 0x352e98 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x10d, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x10d, 4) | inferred |
| 239 | 0x352e98 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x10d, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x10d, 4) | inferred |
| 240 | 0x352e98 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x10d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x10d, 4) | inferred |
| 241 | 0x352e98 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0x991180, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0x991180, 8) | inferred |
| 242 | 0x352ea8 | (ram, 0x991990, 1) = copy((const, 0x1, 1)) | (ram, 0x991990, 1) | (const, 0x1, 1) | inferred |
| 243 | 0x352eac | (ram, 0x991988, 8) = copy((const, 0x0, 8)) | (ram, 0x991988, 8) | (const, 0x0, 8) | inferred |
| 244 | 0x352eb0 | (ram, 0x32be80, 8)() |  | (ram, 0x32be80, 8) | inferred |
| 245 | 0x352eb0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x119, 4) | inferred |
| 246 | 0x352eb0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x119, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x119, 4) | inferred |
| 247 | 0x352eb0 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x119, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x119, 4) | inferred |
| 248 | 0x352eb0 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x119, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x119, 4) | inferred |
| 249 | 0x352eb0 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x119, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x119, 4) | inferred |
| 250 | 0x352eb0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x119, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x119, 4) | inferred |
| 251 | 0x352eb0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x119, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x119, 4) | inferred |
| 252 | 0x352eb0 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x119, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x119, 4) | inferred |
| 253 | 0x352eb0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x119, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x119, 4) | inferred |
| 254 | 0x352eb4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 255 | 0x352eb4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 256 | 0x352eb4 | (ram, 0x9901c8, 8) = phi((ram, 0x9901c8, 8), (ram, 0x9901c8, 8)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | inferred |
| 257 | 0x352eb4 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 258 | 0x352eb4 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 259 | 0x352eb4 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 260 | 0x352eb4 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 261 | 0x352eb4 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 262 | 0x352eb4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 263 | 0x352ec0 | (unique, 0x30900, 4) = int_right((ram, 0x9944ac, 4), (const, 0x1c, 4)) | (unique, 0x30900, 4) | (ram, 0x9944ac, 4), (const, 0x1c, 4) | inferred |
| 264 | 0x352ec0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 265 | 0x352ec0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 266 | 0x352ec0 | if ((unique, 0x30c00, 1)) goto (ram, 0x352ec8, 1) |  | (ram, 0x352ec8, 1), (unique, 0x30c00, 1) | inferred |
| 267 | 0x352ec4 | if ((unique, 0x1000012c, 1)) goto (ram, 0x352ed0, 1) |  | (ram, 0x352ed0, 1), (unique, 0x1000012c, 1) | inferred |
| 268 | 0x352ec4 | (unique, 0x1000012c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000012c, 1) | (register, 0x4000, 1) | inferred |
| 269 | 0x352ecc | (ram, 0x3531c0, 8)((register, 0x4000, 1)) |  | (ram, 0x3531c0, 8), (register, 0x4000, 1) | inferred |
| 270 | 0x352ecc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x12d, 4) | inferred |
| 271 | 0x352ecc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x12d, 4) | inferred |
| 272 | 0x352ecc | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x12d, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x12d, 4) | inferred |
| 273 | 0x352ecc | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x12d, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x12d, 4) | inferred |
| 274 | 0x352ecc | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x12d, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x12d, 4) | inferred |
| 275 | 0x352ecc | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x12d, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x12d, 4) | inferred |
| 276 | 0x352ecc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x12d, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x12d, 4) | inferred |
| 277 | 0x352ecc | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x12d, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x12d, 4) | inferred |
| 278 | 0x352ecc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12d, 4) | inferred |
| 279 | 0x352ed0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 280 | 0x352ed0 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 281 | 0x352ed0 | (ram, 0x9901c8, 8) = phi((ram, 0x9901c8, 8), (ram, 0x9901c8, 8)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | inferred |
| 282 | 0x352ed0 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 283 | 0x352ed0 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 284 | 0x352ed0 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 285 | 0x352ed0 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 286 | 0x352ed0 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 287 | 0x352ed0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 288 | 0x352ed0 | (unique, 0x1000049e, 4) = copy((ram, 0x9944a8, 4)) | (unique, 0x1000049e, 4) | (ram, 0x9944a8, 4) | inferred |
| 289 | 0x352edc | (ram, 0x353368, 8)() |  | (ram, 0x353368, 8) | inferred |
| 290 | 0x352edc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x135, 4) | inferred |
| 291 | 0x352edc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x135, 4) | inferred |
| 292 | 0x352edc | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x135, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x135, 4) | inferred |
| 293 | 0x352edc | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x135, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x135, 4) | inferred |
| 294 | 0x352edc | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x135, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x135, 4) | inferred |
| 295 | 0x352edc | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x135, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x135, 4) | inferred |
| 296 | 0x352edc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x135, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x135, 4) | inferred |
| 297 | 0x352edc | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x135, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x135, 4) | inferred |
| 298 | 0x352edc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x135, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x135, 4) | inferred |
| 299 | 0x352edc | (unique, 0x100004a2, 4) = copy((ram, 0x9944a8, 4)) | (unique, 0x100004a2, 4) | (ram, 0x9944a8, 4) | inferred |
| 300 | 0x352edc | (unique, 0x100004c6, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100004c6, 8) | (ram, 0x99a238, 8) | inferred |
| 301 | 0x352ef4 | (unique, 0x31500, 1) = int_equal((ram, 0x99613b, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x99613b, 1), (const, 0x0, 1) | inferred |
| 302 | 0x352ef4 | if ((unique, 0x31500, 1)) goto (ram, 0x353094, 1) |  | (ram, 0x353094, 1), (unique, 0x31500, 1) | inferred |
| 303 | 0x352ef4 | (unique, 0x1000051a, 4) = copy((unique, 0x1000049e, 4)) | (unique, 0x1000051a, 4) | (unique, 0x1000049e, 4) | inferred |
| 304 | 0x352ef8 | (unique, 0x30a00, 4) = int_and((ram, 0x9944a8, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (ram, 0x9944a8, 4), (const, 0x1, 4) | inferred |
| 305 | 0x352ef8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 306 | 0x352ef8 | if ((unique, 0x30c00, 1)) goto (ram, 0x352f8c, 1) |  | (ram, 0x352f8c, 1), (unique, 0x30c00, 1) | inferred |
| 307 | 0x352f0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x352f0c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 309 | 0x352f10 | *((unique, 0xc000, 8)) = (const, 0x27, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x27, 4) | exact |
| 310 | 0x352f10 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x151, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x151, 4) | inferred |
| 311 | 0x352f10 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x151, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x151, 4) | inferred |
| 312 | 0x352f10 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x151, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x151, 4) | inferred |
| 313 | 0x352f10 | (ram, 0x9944a8, 4) = indirect((unique, 0x10000516, 4), (const, 0x151, 4)) | (ram, 0x9944a8, 4) | (unique, 0x10000516, 4), (const, 0x151, 4) | inferred |
| 314 | 0x352f10 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x151, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x151, 4) | inferred |
| 315 | 0x352f10 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x151, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x151, 4) | inferred |
| 316 | 0x352f10 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x151, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x151, 4) | inferred |
| 317 | 0x352f10 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 318 | 0x352f10 | (unique, 0x10000516, 4) = copy((unique, 0x1000049e, 4)) | (unique, 0x10000516, 4) | (unique, 0x1000049e, 4) | inferred |
| 319 | 0x352f14 | *((unique, 0x100003fe, 8)) = (const, 0x27, 1) |  | (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x27, 1) | exact |
| 320 | 0x352f14 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x153, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x153, 4) | inferred |
| 321 | 0x352f14 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x153, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x153, 4) | inferred |
| 322 | 0x352f14 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x153, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x153, 4) | inferred |
| 323 | 0x352f14 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x153, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x153, 4) | inferred |
| 324 | 0x352f14 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x153, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x153, 4) | inferred |
| 325 | 0x352f14 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x153, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x153, 4) | inferred |
| 326 | 0x352f14 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x153, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x153, 4) | inferred |
| 327 | 0x352f14 | (unique, 0x100003fe, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100003fe, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 328 | 0x352f14 | (unique, 0x10000406, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000406, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 329 | 0x352f14 | (unique, 0x1000040e, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000040e, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 330 | 0x352f14 | (unique, 0x10000416, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000416, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 331 | 0x352f14 | *((unique, 0x10000406, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000406, 8), (const, 0x0, 1) | exact |
| 332 | 0x352f14 | *((unique, 0x1000040e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000040e, 8), (const, 0x0, 1) | exact |
| 333 | 0x352f14 | *((unique, 0x10000416, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000416, 8), (const, 0x0, 1) | exact |
| 334 | 0x352f18 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x352f18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c6, 8), (const, 0x420, 8) | inferred |
| 336 | 0x352f1c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 337 | 0x352f20 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 338 | 0x352f20 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x15e, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x15e, 4) | inferred |
| 339 | 0x352f20 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x15e, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x15e, 4) | inferred |
| 340 | 0x352f20 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x15e, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x15e, 4) | inferred |
| 341 | 0x352f20 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x15e, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x15e, 4) | inferred |
| 342 | 0x352f20 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x15e, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x15e, 4) | inferred |
| 343 | 0x352f20 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x15e, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x15e, 4) | inferred |
| 344 | 0x352f20 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x15e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x15e, 4) | inferred |
| 345 | 0x352f20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c6, 8), (const, 0x420, 8) | inferred |
| 346 | 0x352f20 | (unique, 0x100004ce, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100004ce, 8) | (ram, 0x99a238, 8) | inferred |
| 347 | 0x352f28 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x352f28 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 349 | 0x352f2c | *((unique, 0x1000041e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000041e, 8), (const, 0x0, 1) | exact |
| 350 | 0x352f2c | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x165, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x165, 4) | inferred |
| 351 | 0x352f2c | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x165, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x165, 4) | inferred |
| 352 | 0x352f2c | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x165, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x165, 4) | inferred |
| 353 | 0x352f2c | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x165, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x165, 4) | inferred |
| 354 | 0x352f2c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x165, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x165, 4) | inferred |
| 355 | 0x352f2c | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x165, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x165, 4) | inferred |
| 356 | 0x352f2c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x165, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x165, 4) | inferred |
| 357 | 0x352f2c | (unique, 0x1000041e, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000041e, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 358 | 0x352f2c | (unique, 0x10000426, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000426, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 359 | 0x352f2c | (unique, 0x1000042e, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000042e, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 360 | 0x352f2c | (unique, 0x10000436, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000436, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 361 | 0x352f2c | *((unique, 0x10000426, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000426, 8), (const, 0x0, 1) | exact |
| 362 | 0x352f2c | *((unique, 0x1000042e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0x0, 1) | exact |
| 363 | 0x352f2c | *((unique, 0x10000436, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000436, 8), (const, 0x0, 1) | exact |
| 364 | 0x352f30 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x352f30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ce, 8), (const, 0x420, 8) | inferred |
| 366 | 0x352f34 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 367 | 0x352f38 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 368 | 0x352f38 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x170, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x170, 4) | inferred |
| 369 | 0x352f38 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x170, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x170, 4) | inferred |
| 370 | 0x352f38 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x170, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x170, 4) | inferred |
| 371 | 0x352f38 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x170, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x170, 4) | inferred |
| 372 | 0x352f38 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x170, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x170, 4) | inferred |
| 373 | 0x352f38 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x170, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x170, 4) | inferred |
| 374 | 0x352f38 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x170, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x170, 4) | inferred |
| 375 | 0x352f38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ce, 8), (const, 0x420, 8) | inferred |
| 376 | 0x352f38 | (unique, 0x100004d6, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100004d6, 8) | (ram, 0x99a238, 8) | inferred |
| 377 | 0x352f40 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x352f40 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 379 | 0x352f44 | *((unique, 0x1000043e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 1) | exact |
| 380 | 0x352f44 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x177, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x177, 4) | inferred |
| 381 | 0x352f44 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x177, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x177, 4) | inferred |
| 382 | 0x352f44 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x177, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x177, 4) | inferred |
| 383 | 0x352f44 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x177, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x177, 4) | inferred |
| 384 | 0x352f44 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x177, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x177, 4) | inferred |
| 385 | 0x352f44 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x177, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x177, 4) | inferred |
| 386 | 0x352f44 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x177, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x177, 4) | inferred |
| 387 | 0x352f44 | (unique, 0x1000043e, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000043e, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 388 | 0x352f44 | (unique, 0x10000446, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000446, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 389 | 0x352f44 | (unique, 0x1000044e, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000044e, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 390 | 0x352f44 | (unique, 0x10000456, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000456, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 391 | 0x352f44 | *((unique, 0x10000446, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000446, 8), (const, 0x0, 1) | exact |
| 392 | 0x352f44 | *((unique, 0x1000044e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000044e, 8), (const, 0x0, 1) | exact |
| 393 | 0x352f44 | *((unique, 0x10000456, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000456, 8), (const, 0x0, 1) | exact |
| 394 | 0x352f48 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x352f48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d6, 8), (const, 0x420, 8) | inferred |
| 396 | 0x352f4c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 397 | 0x352f50 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 398 | 0x352f50 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x182, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x182, 4) | inferred |
| 399 | 0x352f50 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x182, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x182, 4) | inferred |
| 400 | 0x352f50 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x182, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x182, 4) | inferred |
| 401 | 0x352f50 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x182, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x182, 4) | inferred |
| 402 | 0x352f50 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x182, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x182, 4) | inferred |
| 403 | 0x352f50 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x182, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x182, 4) | inferred |
| 404 | 0x352f50 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x182, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x182, 4) | inferred |
| 405 | 0x352f50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d6, 8), (const, 0x420, 8) | inferred |
| 406 | 0x352f50 | (unique, 0x100004de, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100004de, 8) | (ram, 0x99a238, 8) | inferred |
| 407 | 0x352f58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 408 | 0x352f58 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 409 | 0x352f5c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 410 | 0x352f5c | if ((unique, 0x31500, 1)) goto (ram, 0x352f68, 1) |  | (ram, 0x352f68, 1), (unique, 0x31500, 1) | inferred |
| 411 | 0x352f60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x352f60 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 413 | 0x352f64 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 414 | 0x352f64 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x18d, 4) | inferred |
| 415 | 0x352f64 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x18d, 4) | inferred |
| 416 | 0x352f64 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x18d, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x18d, 4) | inferred |
| 417 | 0x352f64 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x18d, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x18d, 4) | inferred |
| 418 | 0x352f64 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x18d, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x18d, 4) | inferred |
| 419 | 0x352f64 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x18d, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x18d, 4) | inferred |
| 420 | 0x352f64 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x18d, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x18d, 4) | inferred |
| 421 | 0x352f64 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x18d, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x18d, 4) | inferred |
| 422 | 0x352f64 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x18d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x18d, 4) | inferred |
| 423 | 0x352f68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x352f68 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 425 | 0x352f68 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 426 | 0x352f68 | (ram, 0x9901c8, 8) = phi((ram, 0x9901c8, 8), (ram, 0x9901c8, 8)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | inferred |
| 427 | 0x352f68 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 428 | 0x352f68 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 429 | 0x352f68 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 430 | 0x352f68 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 431 | 0x352f68 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 432 | 0x352f68 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 433 | 0x352f68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100004de, 8), (const, 0x420, 8) | inferred |
| 434 | 0x352f6c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x352f6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100004de, 8), (const, 0x418, 8) | inferred |
| 436 | 0x352f70 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100004de, 8), (const, 0x418, 8) | inferred |
| 437 | 0x352f74 | (register, 0x4048, 8) = (unique, 0x10000560, 8) - (unique, 0x10000568, 8) | (register, 0x4048, 8) | (unique, 0x10000560, 8), (unique, 0x10000568, 8) | exact |
| 438 | 0x352f74 | (unique, 0x10000560, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000560, 8) | (register, 0x4048, 8) | inferred |
| 439 | 0x352f74 | (unique, 0x10000568, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000568, 8) | (register, 0x4050, 8) | inferred |
| 440 | 0x352f78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 441 | 0x352f78 | (ram, 0x9901c8, 8) = phi((ram, 0x9901c8, 8), (ram, 0x9901c8, 8)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | inferred |
| 442 | 0x352f78 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 443 | 0x352f78 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 444 | 0x352f78 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 445 | 0x352f78 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 446 | 0x352f78 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 447 | 0x352f78 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 448 | 0x352f7c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 449 | 0x352f80 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 450 | 0x352f80 | (unique, 0x10000570, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000570, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 451 | 0x352f80 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 452 | 0x352f80 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 453 | 0x352f80 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 454 | 0x352f80 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 455 | 0x352f80 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x1a6, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x1a6, 4) | inferred |
| 456 | 0x352f80 | (ram, 0x9901c8, 8) = phi((ram, 0x9901c8, 8), (ram, 0x9901c8, 8)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | inferred |
| 457 | 0x352f80 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x1a6, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x1a6, 4) | inferred |
| 458 | 0x352f80 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 459 | 0x352f80 | (ram, 0x991990, 1) = indirect((ram, 0x991990, 1), (const, 0x1a6, 4)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (const, 0x1a6, 4) | inferred |
| 460 | 0x352f80 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 461 | 0x352f80 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x1a6, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x1a6, 4) | inferred |
| 462 | 0x352f80 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 463 | 0x352f80 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x1a6, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x1a6, 4) | inferred |
| 464 | 0x352f80 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 465 | 0x352f80 | (ram, 0x99613b, 1) = indirect((ram, 0x99613b, 1), (const, 0x1a6, 4)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (const, 0x1a6, 4) | inferred |
| 466 | 0x352f80 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 467 | 0x352f80 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1a6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1a6, 4) | inferred |
| 468 | 0x352f80 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 469 | 0x352f80 | (unique, 0x71b00, 1) = cast((unique, 0x10000570, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000570, 1) | inferred |
| 470 | 0x352f84 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 471 | 0x352f84 | if ((unique, 0x31300, 1)) goto (ram, 0x352f78, 1) |  | (ram, 0x352f78, 1), (unique, 0x31300, 1) | inferred |
| 472 | 0x352f8c | (unique, 0x30900, 4) = int_right((ram, 0x9944a8, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (ram, 0x9944a8, 4), (const, 0x2, 4) | inferred |
| 473 | 0x352f8c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 474 | 0x352f8c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 475 | 0x352f8c | if ((unique, 0x30c00, 1)) goto (ram, 0x352fa4, 1) |  | (ram, 0x352fa4, 1), (unique, 0x30c00, 1) | inferred |
| 476 | 0x352f90 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 477 | 0x352f94 | (unique, 0x30900, 4) = int_right((ram, 0x9944a8, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (ram, 0x9944a8, 4), (const, 0xb, 4) | inferred |
| 478 | 0x352f94 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 479 | 0x352f94 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 480 | 0x352f94 | if ((unique, 0x30c00, 1)) goto (ram, 0x352fac, 1) |  | (ram, 0x352fac, 1), (unique, 0x30c00, 1) | inferred |
| 481 | 0x352f94 | (unique, 0x1000052a, 4) = copy((unique, 0x1000049e, 4)) | (unique, 0x1000052a, 4) | (unique, 0x1000049e, 4) | inferred |
| 482 | 0x352f94 | (unique, 0x1000052e, 4) = copy((unique, 0x1000052a, 4)) | (unique, 0x1000052e, 4) | (unique, 0x1000052a, 4) | inferred |
| 483 | 0x352f98 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 484 | 0x352f98 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 485 | 0x352f98 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 486 | 0x352f98 | (ram, 0x9901c8, 8) = phi((ram, 0x9901c8, 8), (ram, 0x9901c8, 8)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (ram, 0x9901c8, 8) | inferred |
| 487 | 0x352f98 | (ram, 0x991988, 8) = phi((ram, 0x991988, 8), (ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (ram, 0x991988, 8) | inferred |
| 488 | 0x352f98 | (ram, 0x991990, 1) = phi((ram, 0x991990, 1), (ram, 0x991990, 1)) | (ram, 0x991990, 1) | (ram, 0x991990, 1), (ram, 0x991990, 1) | inferred |
| 489 | 0x352f98 | (ram, 0x9944a8, 4) = phi((unique, 0x1000052a, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (unique, 0x1000052a, 4), (ram, 0x9944a8, 4) | inferred |
| 490 | 0x352f98 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 491 | 0x352f98 | (ram, 0x99613b, 1) = phi((ram, 0x99613b, 1), (ram, 0x99613b, 1)) | (ram, 0x99613b, 1) | (ram, 0x99613b, 1), (ram, 0x99613b, 1) | inferred |
| 492 | 0x352f98 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 493 | 0x352f9c | (register, 0x5020, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5020, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 494 | 0x352fa0 | branch((ram, 0x352fc0, 1)) |  | (ram, 0x352fc0, 1) | inferred |
| 495 | 0x352fa4 | (register, 0x5000, 4) = (ram, 0x31c4a0, 8)() | (register, 0x5000, 4) | (ram, 0x31c4a0, 8) | inferred |
| 496 | 0x352fa4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x321, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x321, 4) | inferred |
| 497 | 0x352fa4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x321, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x321, 4) | inferred |
| 498 | 0x352fa4 | (ram, 0x9901c8, 8) = indirect((ram, 0x9901c8, 8), (const, 0x321, 4)) | (ram, 0x9901c8, 8) | (ram, 0x9901c8, 8), (const, 0x321, 4) | inferred |
| 499 | 0x352fa4 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x321, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x321, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x352d60\n0x352d88"]
    BB1["Block 1\n0x352d8c\n0x352d98"]
    BB2["Block 2\n0x352d9c\n0x352dfc"]
    BB3["Block 3\n0x352e00\n0x352e04"]
    BB4["Block 4\n0x352e08\n0x352e14"]
    BB5["Block 5\n0x352e18\n0x352e20"]
    BB6["Block 6\n0x352e20\n0x352e20"]
    BB7["Block 7\n0x352e20\n0x352e24"]
    BB8["Block 8\n0x352e28\n0x352e2c"]
    BB9["Block 9\n0x352e30\n0x352e34"]
    BB10["Block 10\n0x352e38\n0x352e3c"]
    BB11["Block 11\n0x352e40\n0x352e44"]
    BB12["Block 12\n0x352e48\n0x352e58"]
    BB13["Block 13\n0x352e5c\n0x352e74"]
    BB14["Block 14\n0x3531a8\n0x3531bc"]
    BB15["Block 15\n0x3531a8\n0x3531bc"]
    BB16["Block 16\n0x352e78\n0x352e84"]
    BB17["Block 17\n0x352e88\n0x352eb0"]
    BB18["Block 18\n0x352eb4\n0x352ec0"]
    BB19["Block 19\n0x352ec4\n0x352ec4"]
    BB20["Block 20\n0x352ec8\n0x352ecc"]
    BB21["Block 21\n0x352ed0\n0x352ef4"]
    BB22["Block 22\n0x352ef8\n0x352ef8"]
    BB23["Block 23\n0x352f8c\n0x352f8c"]
    BB24["Block 24\n0x352fa4\n0x352fa8"]
    BB25["Block 25\n0x352f90\n0x352f94"]
    BB26["Block 26\n0x352f98\n0x352fa0"]
    BB27["Block 27\n0x352fac\n0x352fbc"]
    BB28["Block 28\n0x352fbc\n0x352fbc"]
    BB29["Block 29\n0x352fc0\n0x35302c"]
    BB30["Block 30\n0x353030\n0x353034"]
    BB31["Block 31\n0x353038\n0x353044"]
    BB32["Block 32\n0x353048\n0x353050"]
    BB33["Block 33\n0x353050\n0x353050"]
    BB34["Block 34\n0x353050\n0x353054"]
    BB35["Block 35\n0x352efc\n0x352f5c"]
    BB36["Block 36\n0x352f60\n0x352f64"]
    BB37["Block 37\n0x352f68\n0x352f74"]
    BB38["Block 38\n0x352f78\n0x352f80"]
    BB39["Block 39\n0x352f80\n0x352f80"]
    BB40["Block 40\n0x352f80\n0x352f84"]
    BB41["Block 41\n0x353058\n0x35305c"]
    BB42["Block 42\n0x353060\n0x353064"]
    BB43["Block 43\n0x353068\n0x35306c"]
    BB44["Block 44\n0x353070\n0x353074"]
    BB45["Block 45\n0x353078\n0x353088"]
    BB46["Block 46\n0x35308c\n0x353090"]
    BB47["Block 47\n0x353094\n0x3530a0"]
    BB48["Block 48\n0x3530a4\n0x3530ac"]
    BB49["Block 49\n0x3530b0\n0x3530c8"]
    BB50["Block 50\n0x3530cc\n0x3530dc"]
    BB51["Block 51\n0x3530dc\n0x3530dc"]
    BB52["Block 52\n0x3530e0\n0x3530e8"]
    BB53["Block 53\n0x353198\n0x3531bc"]
    BB54["Block 54\n0x3530ec\n0x3530f0"]
    BB55["Block 55\n0x3530f4\n0x3531bc"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB47
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB35
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB32
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB38
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB55
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB54 -->|"fallthrough"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352d60 | 0x352d88 | 0 | 2 |
| 1 | 0x352d8c | 0x352d98 | 1 | 2 |
| 2 | 0x352d9c | 0x352dfc | 1 | 2 |
| 3 | 0x352e00 | 0x352e04 | 1 | 1 |
| 4 | 0x352e08 | 0x352e14 | 2 | 1 |
| 5 | 0x352e18 | 0x352e20 | 2 | 2 |
| 6 | 0x352e20 | 0x352e20 | 1 | 1 |
| 7 | 0x352e20 | 0x352e24 | 2 | 2 |
| 8 | 0x352e28 | 0x352e2c | 1 | 2 |
| 9 | 0x352e30 | 0x352e34 | 1 | 1 |
| 10 | 0x352e38 | 0x352e3c | 2 | 2 |
| 11 | 0x352e40 | 0x352e44 | 1 | 1 |
| 12 | 0x352e48 | 0x352e58 | 2 | 2 |
| 13 | 0x352e5c | 0x352e74 | 1 | 0 |
| 14 | 0x3531a8 | 0x3531bc | 1 | 0 |
| 15 | 0x3531a8 | 0x3531bc | 1 | 0 |
| 16 | 0x352e78 | 0x352e84 | 1 | 2 |
| 17 | 0x352e88 | 0x352eb0 | 1 | 1 |
| 18 | 0x352eb4 | 0x352ec0 | 2 | 2 |
| 19 | 0x352ec4 | 0x352ec4 | 1 | 2 |
| 20 | 0x352ec8 | 0x352ecc | 2 | 1 |
| 21 | 0x352ed0 | 0x352ef4 | 2 | 2 |
| 22 | 0x352ef8 | 0x352ef8 | 1 | 2 |
| 23 | 0x352f8c | 0x352f8c | 1 | 2 |
| 24 | 0x352fa4 | 0x352fa8 | 1 | 2 |
| 25 | 0x352f90 | 0x352f94 | 1 | 2 |
| 26 | 0x352f98 | 0x352fa0 | 2 | 1 |
| 27 | 0x352fac | 0x352fbc | 2 | 2 |
| 28 | 0x352fbc | 0x352fbc | 1 | 1 |
| 29 | 0x352fc0 | 0x35302c | 3 | 2 |
| 30 | 0x353030 | 0x353034 | 1 | 1 |
| 31 | 0x353038 | 0x353044 | 2 | 1 |
| 32 | 0x353048 | 0x353050 | 2 | 2 |
| 33 | 0x353050 | 0x353050 | 1 | 1 |
| 34 | 0x353050 | 0x353054 | 2 | 2 |
| 35 | 0x352efc | 0x352f5c | 1 | 2 |
| 36 | 0x352f60 | 0x352f64 | 1 | 1 |
| 37 | 0x352f68 | 0x352f74 | 2 | 1 |
| 38 | 0x352f78 | 0x352f80 | 2 | 2 |
| 39 | 0x352f80 | 0x352f80 | 1 | 1 |
| 40 | 0x352f80 | 0x352f84 | 2 | 2 |
| 41 | 0x353058 | 0x35305c | 2 | 2 |
| 42 | 0x353060 | 0x353064 | 1 | 1 |
| 43 | 0x353068 | 0x35306c | 2 | 2 |
| 44 | 0x353070 | 0x353074 | 1 | 1 |
| 45 | 0x353078 | 0x353088 | 2 | 2 |
| 46 | 0x35308c | 0x353090 | 1 | 1 |
| 47 | 0x353094 | 0x3530a0 | 3 | 2 |
| 48 | 0x3530a4 | 0x3530ac | 1 | 2 |
| 49 | 0x3530b0 | 0x3530c8 | 1 | 0 |
| 50 | 0x3530cc | 0x3530dc | 2 | 1 |
| 51 | 0x3530dc | 0x3530dc | 2 | 2 |
| 52 | 0x3530e0 | 0x3530e8 | 1 | 2 |
| 53 | 0x353198 | 0x3531bc | 1 | 0 |
| 54 | 0x3530ec | 0x3530f0 | 1 | 1 |
| 55 | 0x3530f4 | 0x3531bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 48 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x352d60\n0x352d8b"]
    BB1["Block 1\n0x352d8c\n0x352d9b"]
    BB2["Block 2\n0x352d9c\n0x352dff"]
    BB3["Block 3\n0x352e00\n0x352e07"]
    BB4["Block 4\n0x352e08\n0x352e17"]
    BB5["Block 5\n0x352e18\n0x352e27"]
    BB6["Block 6\n0x352e28\n0x352e2f"]
    BB7["Block 7\n0x352e30\n0x352e37"]
    BB8["Block 8\n0x352e38\n0x352e3f"]
    BB9["Block 9\n0x352e40\n0x352e47"]
    BB10["Block 10\n0x352e48\n0x352e5b"]
    BB11["Block 11\n0x352e5c\n0x352e77"]
    BB12["Block 12\n0x352e78\n0x352e87"]
    BB13["Block 13\n0x352e88\n0x352eb3"]
    BB14["Block 14\n0x352eb4\n0x352ec3"]
    BB15["Block 15\n0x352ec4\n0x352ec7"]
    BB16["Block 16\n0x352ec8\n0x352ecf"]
    BB17["Block 17\n0x352ed0\n0x352ef7"]
    BB18["Block 18\n0x352ef8\n0x352efb"]
    BB19["Block 19\n0x352efc\n0x352f5f"]
    BB20["Block 20\n0x352f60\n0x352f67"]
    BB21["Block 21\n0x352f68\n0x352f77"]
    BB22["Block 22\n0x352f78\n0x352f87"]
    BB23["Block 23\n0x352f88\n0x352f8b"]
    BB24["Block 24\n0x352f8c\n0x352f8f"]
    BB25["Block 25\n0x352f90\n0x352f97"]
    BB26["Block 26\n0x352f98\n0x352fa3"]
    BB27["Block 27\n0x352fa4\n0x352fab"]
    BB28["Block 28\n0x352fac\n0x352fbf"]
    BB29["Block 29\n0x352fc0\n0x35302f"]
    BB30["Block 30\n0x353030\n0x353037"]
    BB31["Block 31\n0x353038\n0x353047"]
    BB32["Block 32\n0x353048\n0x353057"]
    BB33["Block 33\n0x353058\n0x35305f"]
    BB34["Block 34\n0x353060\n0x353067"]
    BB35["Block 35\n0x353068\n0x35306f"]
    BB36["Block 36\n0x353070\n0x353077"]
    BB37["Block 37\n0x353078\n0x35308b"]
    BB38["Block 38\n0x35308c\n0x353093"]
    BB39["Block 39\n0x353094\n0x3530a3"]
    BB40["Block 40\n0x3530a4\n0x3530af"]
    BB41["Block 41\n0x3530b0\n0x3530cb"]
    BB42["Block 42\n0x3530cc\n0x3530df"]
    BB43["Block 43\n0x3530e0\n0x3530eb"]
    BB44["Block 44\n0x3530ec\n0x3530f3"]
    BB45["Block 45\n0x3530f4\n0x353197"]
    BB46["Block 46\n0x353198\n0x3531a7"]
    BB47["Block 47\n0x3531a8\n0x3531bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB47
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB47
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB39
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB33
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"CONDITIONAL JUMP"| BB26
    BB27 -->|"FALL THROUGH"| BB28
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
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352d60 | 0x352d8b | 11 |
| 1 | 0x352d8c | 0x352d9b | 4 |
| 2 | 0x352d9c | 0x352dff | 25 |
| 3 | 0x352e00 | 0x352e07 | 2 |
| 4 | 0x352e08 | 0x352e17 | 4 |
| 5 | 0x352e18 | 0x352e27 | 4 |
| 6 | 0x352e28 | 0x352e2f | 2 |
| 7 | 0x352e30 | 0x352e37 | 2 |
| 8 | 0x352e38 | 0x352e3f | 2 |
| 9 | 0x352e40 | 0x352e47 | 2 |
| 10 | 0x352e48 | 0x352e5b | 5 |
| 11 | 0x352e5c | 0x352e77 | 7 |
| 12 | 0x352e78 | 0x352e87 | 4 |
| 13 | 0x352e88 | 0x352eb3 | 11 |
| 14 | 0x352eb4 | 0x352ec3 | 4 |
| 15 | 0x352ec4 | 0x352ec7 | 1 |
| 16 | 0x352ec8 | 0x352ecf | 2 |
| 17 | 0x352ed0 | 0x352ef7 | 10 |
| 18 | 0x352ef8 | 0x352efb | 1 |
| 19 | 0x352efc | 0x352f5f | 25 |
| 20 | 0x352f60 | 0x352f67 | 2 |
| 21 | 0x352f68 | 0x352f77 | 4 |
| 22 | 0x352f78 | 0x352f87 | 4 |
| 23 | 0x352f88 | 0x352f8b | 1 |
| 24 | 0x352f8c | 0x352f8f | 1 |
| 25 | 0x352f90 | 0x352f97 | 2 |
| 26 | 0x352f98 | 0x352fa3 | 3 |
| 27 | 0x352fa4 | 0x352fab | 2 |
| 28 | 0x352fac | 0x352fbf | 5 |
| 29 | 0x352fc0 | 0x35302f | 28 |
| 30 | 0x353030 | 0x353037 | 2 |
| 31 | 0x353038 | 0x353047 | 4 |
| 32 | 0x353048 | 0x353057 | 4 |
| 33 | 0x353058 | 0x35305f | 2 |
| 34 | 0x353060 | 0x353067 | 2 |
| 35 | 0x353068 | 0x35306f | 2 |
| 36 | 0x353070 | 0x353077 | 2 |
| 37 | 0x353078 | 0x35308b | 5 |
| 38 | 0x35308c | 0x353093 | 2 |
| 39 | 0x353094 | 0x3530a3 | 4 |
| 40 | 0x3530a4 | 0x3530af | 3 |
| 41 | 0x3530b0 | 0x3530cb | 7 |
| 42 | 0x3530cc | 0x3530df | 5 |
| 43 | 0x3530e0 | 0x3530eb | 3 |
| 44 | 0x3530ec | 0x3530f3 | 2 |
| 45 | 0x3530f4 | 0x353197 | 41 |
| 46 | 0x353198 | 0x3531a7 | 4 |
| 47 | 0x3531a8 | 0x3531bf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 0 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 23 | 27 |
| 27 | 28 |
| 23 | 29 |
| 29 | 30 |
| 29 | 31 |
| 22 | 35 |
| 35 | 36 |
| 35 | 37 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 51 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hasNormals | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000039e, 8) |
| global_write | addr: (unique, 0x100003a6, 8) |
| global_write | addr: (unique, 0x100003ae, 8) |
| global_write | addr: (unique, 0x100003b6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003be, 8) |
| global_write | addr: (unique, 0x100003c6, 8) |
| global_write | addr: (unique, 0x100003ce, 8) |
| global_write | addr: (unique, 0x100003d6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003de, 8) |
| global_write | addr: (unique, 0x100003e6, 8) |
| global_write | addr: (unique, 0x100003ee, 8) |
| global_write | addr: (unique, 0x100003f6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32be80, 8) |
| call_arg | callee: (ram, 0x3531c0, 8) |
| call_arg | callee: (ram, 0x353368, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003fe, 8) |

## Call Graph

```mermaid
flowchart LR
    AssignShader["AssignShader"]
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> AssignShader
    OS_MutexObtain_callee["OS_MutexObtain"]
    AssignShader -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    AssignShader -->|"call"| None_callee
    None_callee[""]
    AssignShader -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    AssignShader -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    AssignShader -->|"call"| Process_callee
    Flush_callee["Flush"]
    AssignShader -->|"call"| Flush_callee
    memset_callee["memset"]
    AssignShader -->|"call"| memset_callee
    InitShaderCache_callee["InitShaderCache"]
    AssignShader -->|"call"| InitShaderCache_callee
    ReevaluateLightingFlags_callee["ReevaluateLightingFlags"]
    AssignShader -->|"call"| ReevaluateLightingFlags_callee
    EvaluateRenderFlags_callee["EvaluateRenderFlags"]
    AssignShader -->|"call"| EvaluateRenderFlags_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    AssignShader -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    AssignShader -->|"call"| None_callee
    None_callee[""]
    AssignShader -->|"call"| None_callee
    GetAlphaModulate_callee["GetAlphaModulate"]
    AssignShader -->|"call"| GetAlphaModulate_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    AssignShader -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    AssignShader -->|"call"| None_callee
    None_callee[""]
    AssignShader -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    AssignShader -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    AssignShader -->|"call"| Process_callee
    Flush_callee["Flush"]
    AssignShader -->|"call"| Flush_callee
    Select_callee["Select"]
    AssignShader -->|"call"| Select_callee
    operator_new_callee["operator.new"]
    AssignShader -->|"call"| operator_new_callee
    BuildSource_callee["BuildSource"]
    AssignShader -->|"call"| BuildSource_callee
    HashString_callee["HashString"]
    AssignShader -->|"call"| HashString_callee
    HashString_callee["HashString"]
    AssignShader -->|"call"| HashString_callee
    strdup_callee["strdup"]
    AssignShader -->|"call"| strdup_callee
    strdup_callee["strdup"]
    AssignShader -->|"call"| strdup_callee
    RQCreateShader_callee["RQCreateShader"]
    AssignShader -->|"call"| RQCreateShader_callee
    RegisterShader_callee["RegisterShader"]
    AssignShader -->|"call"| RegisterShader_callee
    Select_callee["Select"]
    AssignShader -->|"call"| Select_callee
    Select_callee["Select"]
    AssignShader -->|"call"| Select_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssignShader` | `EmuShader` | `0x32bb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x352e04` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x352e20` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x352e20` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x352e34` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x352e44` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x352e74` | No | Yes | Flush |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x352e98` | No | Yes | memset |
| `InitShaderCache` | `—` | `0x32be80` | `0x352eb0` | No | Yes | InitShaderCache |
| `ReevaluateLightingFlags` | `EmuShader` | `0x3531c0` | `0x352ecc` | No | No |  |
| `EvaluateRenderFlags` | `EmuShader` | `0x353368` | `0x352edc` | No | No |  |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x352f64` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x352f80` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x352f80` | No | No |  |
| `GetAlphaModulate` | `—` | `0x31c4a0` | `0x352fa4` | No | Yes | GetAlphaModulate |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x353034` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x353050` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x353050` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x353064` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x353074` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x353090` | No | Yes | Flush |
| `Select` | `EmuShader` | `0x353578` | `0x3530c8` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x3530f8` | No | Yes | operator.new |
| `BuildSource` | `RQShader` | `0x3251e0` | `0x353114` | No | Yes | BuildSource |
| `HashString` | `—` | `0x31d100` | `0x35311c` | No | Yes | HashString |
| `HashString` | `—` | `0x31d100` | `0x35312c` | No | Yes | HashString |
| `strdup` | `—` | `0x31a9a0` | `0x35313c` | No | Yes | strdup |
| `strdup` | `—` | `0x31a9a0` | `0x35314c` | No | Yes | strdup |
| `RQCreateShader` | `—` | `0x31e760` | `0x35315c` | No | Yes | RQCreateShader |
| `RegisterShader` | `—` | `0x322e10` | `0x353170` | No | Yes | RegisterShader |
| `Select` | `EmuShader` | `0x353578` | `0x353190` | No | No |  |
| `Select` | `EmuShader` | `0x353578` | `0x3531a0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e68` | — | — | DATA | No | Yes |
| `0x32bb7c` | EmuShader::AssignShader | EmuShader | COMPUTED_CALL | Yes | Yes |
| `0x867920` | — | — | INDIRECTION | No | Yes |
| `0x88b020` | — | — | DATA | No | Yes |

## Class Context: `EmuShader`

```mermaid
classDiagram
    class EmuShader {
        RQShader * shader
        bool ownsShader
        uint programFlags
        uint pCodeHash
        uint vCodeHash
        EmuShader()
        RecompileShaders()
        ~EmuShader()
        AssignShader()
        AssignShader()
    }
    note "No inheritance relations found"
```

