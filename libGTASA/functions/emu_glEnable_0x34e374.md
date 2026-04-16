# Function: `emu_glEnable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34e374` |
| **Signature** | `void emu_glEnable(GLenum cap)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x34e374` .. `0x34e5f7` |

## Function Metadata

**Comment:**

EmuRenderState.cpp:16
DWARF DIE: 4d782
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34e374
 * Signature: void emu_glEnable(GLenum cap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLight @ 0x31e0f0 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: uint | uint
 * TYPE: EmuLight * | EmuLight
 * TYPE: char * | char
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 */

/* EmuRenderState.cpp:16
   DWARF DIE: 4d782
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glEnable(GLenum cap)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  EmuLight *pEVar5;
  uint uVar6;
  uint *puVar7;
  char *pcVar8;
  
  pRVar4 = renderQueue;
  if ((int)cap < 0xbe2) {
    if ((int)cap < 0xb71) {
      if (cap == 0xb50) {
        uVar6 = 0x10000000;
        curShaderStateFlags = curShaderStateFlags | 2;
      }
      else {
        if (cap != 0xb57) {
          return;
        }
        uVar6 = 0x8000000;
      }
    }
    else {
      if (cap != 0xb71) {
        if (cap != 0xbc0) {
          return;
        }
        puVar7 = &curShaderStateFlags;
        uVar6 = 1;
        goto LAB_0034e3c4;
      }
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar8 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqEnableDepthRead;
      pcVar8[0] = ' ';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
      pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar8 = renderQueue->mainWorkPointer;
      pcVar8[0] = '\x01';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
      pRVar4 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar8 = pRVar4->mainPointer;
      ppcVar1 = &pRVar4->mainPointer;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar3) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar4->mainWorkPointer - (long)pcVar8);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (pRVar4->useMutex != false) {
        OS_MutexRelease(pRVar4->commandMutex);
      }
      if (pRVar4->multiThread == false) {
        RenderQueue::Process(pRVar4);
      }
      if (pRVar4->queueEnd < pRVar4->mainPointer + 0x400) {
        RenderQueue::Flush(pRVar4);
        uVar6 = 0x1000000;
      }
      else {
        uVar6 = 0x1000000;
      }
    }
  }
  else if (cap - 0x4000 < 8) {
    pEVar5 = GetLight(cap - 0x4000);
                    /* Begin: inline void SetActive(EmuLight * this, bool withValue) */
    if (pEVar5->active != true) {
      pEVar5->dirty = true;
    }
    uVar6 = 0x10000000;
    pEVar5->active = true;
  }
  else {
    if (cap != 0xbe2) {
      if (cap != 0xde1) {
        return;
      }
      puVar7 = &curShaderStateFlags;
      uVar6 = 0x20;
      goto LAB_0034e3c4;
    }
                    /* Begin: inline void emu_InternalEnableBlend(void) */
    if (emu_InternalBlendEnabled) {
      uVar6 = 0x4000000;
    }
    else {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar8 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqEnableBlend;
      pcVar8[0] = '\"';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
      pRVar4 = renderQueue;
                    /* Begin: lexical_block_4_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar8 = renderQueue->mainWorkPointer;
      pcVar8[0] = '\x01';
      pcVar8[1] = '\0';
      pcVar8[2] = '\0';
      pcVar8[3] = '\0';
      pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
      pRVar4 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar8 = pRVar4->mainPointer;
      ppcVar1 = &pRVar4->mainPointer;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar3) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar4->mainWorkPointer - (long)pcVar8);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (pRVar4->useMutex != false) {
        OS_MutexRelease(pRVar4->commandMutex);
      }
      if (pRVar4->multiThread == false) {
        RenderQueue::Process(pRVar4);
      }
      if (pRVar4->queueEnd < pRVar4->mainPointer + 0x400) {
        RenderQueue::Flush(pRVar4);
      }
      uVar6 = 0x4000000;
      emu_InternalBlendEnabled = true;
    }
  }
  puVar7 = &curEmulatorStateFlags;
LAB_0034e3c4:
  *puVar7 = *puVar7 | uVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34e374` | **COPY** | `(unique, 0x1000024e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x34e384` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000276, 4), (const, 0xbe2, 4)` | Signed integer less-than (<) |
| 2 | `0x34e384` | **CBRANCH** | `` | `(ram, 0x34e3dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x34e384` | **CAST** | `(unique, 0x10000276, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4 | `0x34e388` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4000, 4), (const, 0x4000, 4)` | Integer subtraction |
| 5 | `0x34e38c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79000, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 6 | `0x34e390` | **CBRANCH** | `` | `(ram, 0x34e41c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x34e398` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e0f0, 8), (unique, 0x79000, 4)` | Direct function call |
| 8 | `0x34e398` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x34e398` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x34e398` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x34e39c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 12 | `0x34e39c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x34e3a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 14 | `0x34e3a4` | **CBRANCH** | `` | `(ram, 0x34e3b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x34e3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x34e3ac` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x34e3ac` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x34e3ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x34e3ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x34e3b0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x34e3b0` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x34e3b0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x34e3b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10000000, 4)` | Direct copy/assignment of a value |
| 24 | `0x34e3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x34e3b8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x34e3b8` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x34e3b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x34e3b8` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x34e3bc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x34e3bc` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x34e3bc` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x34e3bc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x34e3c0` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x9944ac, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x34e3c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 35 | `0x34e3c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x34e3c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x34e3c4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x34e3c4` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x34e3c4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x34e3c8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Bitwise OR |
| 41 | `0x34e3cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 42 | `0x34e3cc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34e3cc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34e3cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34e3d0` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 46 | `0x34e3d0` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 47 | `0x34e3d0` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 48 | `0x34e3d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x34e3d8` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 50 | `0x34e3d8` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 51 | `0x34e3d8` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 52 | `0x34e3d8` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 53 | `0x34e3d8` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 54 | `0x34e3d8` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 55 | `0x34e3d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x34e3d8` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 57 | `0x34e3d8` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 58 | `0x34e3d8` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 59 | `0x34e3d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x34e3d8` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 61 | `0x34e3d8` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 62 | `0x34e3d8` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 63 | `0x34e3d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x34e3e0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000027a, 4), (const, 0xb71, 4)` | Signed integer less-than (<) |
| 65 | `0x34e3e0` | **CBRANCH** | `` | `(ram, 0x34e3fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 66 | `0x34e3e0` | **CAST** | `(unique, 0x1000027a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 67 | `0x34e3e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb50, 4)` | Integer equality comparison (==) |
| 68 | `0x34e3e8` | **CBRANCH** | `` | `(ram, 0x34e43c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x34e3ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb57, 4)` | Integer inequality comparison (!=) |
| 70 | `0x34e3f0` | **CBRANCH** | `` | `(ram, 0x34e3d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x34e3f4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8000000, 4)` | Direct copy/assignment of a value |
| 72 | `0x34e3f8` | **BRANCH** | `` | `(ram, 0x34e3bc, 1)` | Unconditional jump to target address |
| 73 | `0x34e3fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb71, 4)` | Integer inequality comparison (!=) |
| 74 | `0x34e400` | **CBRANCH** | `` | `(ram, 0x34e458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x34e404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xbc0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x34e408` | **CBRANCH** | `` | `(ram, 0x34e3d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x34e410` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x9944a8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x34e414` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 79 | `0x34e418` | **BRANCH** | `` | `(ram, 0x34e3c4, 1)` | Unconditional jump to target address |
| 80 | `0x34e41c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xbe2, 4)` | Integer inequality comparison (!=) |
| 81 | `0x34e420` | **CBRANCH** | `` | `(ram, 0x34e514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x34e424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xde1, 4)` | Integer inequality comparison (!=) |
| 83 | `0x34e428` | **CBRANCH** | `` | `(ram, 0x34e3d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x34e430` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x9944a8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x34e434` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 86 | `0x34e438` | **BRANCH** | `` | `(ram, 0x34e3c4, 1)` | Unconditional jump to target address |
| 87 | `0x34e444` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10000000, 4)` | Direct copy/assignment of a value |
| 88 | `0x34e44c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944a8, 4), (const, 0x2, 4)` | Bitwise OR |
| 89 | `0x34e454` | **BRANCH** | `` | `(ram, 0x34e3bc, 1)` | Unconditional jump to target address |
| 90 | `0x34e468` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x34e468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x34e46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4)` | Store value to memory address |
| 93 | `0x34e46c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x34e46c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x34e46c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x34e46c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x34e470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x20, 1)` | Store value to memory address |
| 98 | `0x34e470` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x34e470` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x34e470` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x34e470` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x34e470` | **PTRADD** | `(unique, 0x100001d6, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x34e470` | **PTRADD** | `(unique, 0x100001de, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x34e470` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x34e470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x34e470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x34e470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x34e474` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x34e474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x34e47c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x34e480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 112 | `0x34e480` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x34e480` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x34e480` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x34e480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x34e480` | **COPY** | `(unique, 0x10000256, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 117 | `0x34e488` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x34e488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x34e48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x1, 1)` | Store value to memory address |
| 120 | `0x34e48c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x34e48c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x34e48c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x34e48c` | **PTRADD** | `(unique, 0x100001ee, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x34e48c` | **PTRADD** | `(unique, 0x100001f6, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x34e48c` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x34e48c` | **PTRADD** | `(unique, 0x10000206, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x34e48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x34e48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x34e48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x34e490` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x34e490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000256, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x34e494` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x34e498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 134 | `0x34e498` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x34e498` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x34e498` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x34e498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000256, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x34e498` | **COPY** | `(unique, 0x1000025e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 139 | `0x34e4a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x34e4a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x34e4a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 142 | `0x34e4a4` | **CBRANCH** | `` | `(ram, 0x34e4b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x34e4a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x34e4a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x34e4ac` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x34e4ac` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x34e4ac` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x34e4ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x34e4b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x34e4b0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x34e4b0` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x34e4b0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x34e4b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x34e4b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x34e4b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x34e4b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000025e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x34e4bc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000027e, 8), (unique, 0x10000286, 8)` | Integer subtraction |
| 158 | `0x34e4bc` | **CAST** | `(unique, 0x1000027e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 159 | `0x34e4bc` | **CAST** | `(unique, 0x10000286, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 160 | `0x34e4c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 161 | `0x34e4c0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x34e4c0` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x34e4c0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x34e4c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x34e4c8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 166 | `0x34e4c8` | **CALLOTHER** | `(unique, 0x1000028e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 167 | `0x34e4c8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x34e4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 169 | `0x34e4c8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 170 | `0x34e4c8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x34e4c8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x34e4c8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x34e4c8` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x34e4c8` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x34e4c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x34e4c8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x34e4c8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000028e, 1)` | Type cast without changing bit representation |
| 178 | `0x34e4cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 179 | `0x34e4cc` | **CBRANCH** | `` | `(ram, 0x34e4c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 180 | `0x34e4d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 181 | `0x34e4d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025e, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x34e4d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 183 | `0x34e4d4` | **CBRANCH** | `` | `(ram, 0x34e4e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 184 | `0x34e4d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x34e4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x34e4dc` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 187 | `0x34e4dc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x34e4dc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x34e4dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x34e4e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 191 | `0x34e4e0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x34e4e0` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x34e4e0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x34e4e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025e, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x34e4e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 196 | `0x34e4e4` | **CBRANCH** | `` | `(ram, 0x34e4f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 197 | `0x34e4ec` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000025e, 8)` | Direct function call |
| 198 | `0x34e4ec` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x34e4ec` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x34e4ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x34e4f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x34e4f0` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x34e4f0` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x34e4f0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x34e4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x34e4f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x34e4f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x34e4f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x34e500` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 210 | `0x34e500` | **CBRANCH** | `` | `(ram, 0x34e52c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 211 | `0x34e508` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000025e, 8)` | Direct function call |
| 212 | `0x34e508` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x34e508` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x34e508` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x34e50c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| 216 | `0x34e510` | **BRANCH** | `` | `(ram, 0x34e3bc, 1)` | Unconditional jump to target address |
| 217 | `0x34e520` | **CBRANCH** | `` | `(ram, 0x34e534, 1), (ram, 0x991178, 1)` | Conditional branch based on boolean condition |
| 218 | `0x34e524` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| 219 | `0x34e528` | **BRANCH** | `` | `(ram, 0x34e3bc, 1)` | Unconditional jump to target address |
| 220 | `0x34e52c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| 221 | `0x34e530` | **BRANCH** | `` | `(ram, 0x34e3bc, 1)` | Unconditional jump to target address |
| 222 | `0x34e544` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x34e544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x34e548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 225 | `0x34e548` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x34e548` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x34e548` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x34e548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x34e54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x22, 1)` | Store value to memory address |
| 230 | `0x34e54c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x34e54c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x34e54c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x34e54c` | **PTRADD** | `(unique, 0x1000020e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x34e54c` | **PTRADD** | `(unique, 0x10000216, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x34e54c` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x34e54c` | **PTRADD** | `(unique, 0x10000226, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x34e54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 1)` | Store value to memory address |
| 238 | `0x34e54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 1)` | Store value to memory address |
| 239 | `0x34e54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1)` | Store value to memory address |
| 240 | `0x34e550` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x34e550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x34e558` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x34e55c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 244 | `0x34e55c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x34e55c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x34e55c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x34e55c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x34e55c` | **COPY** | `(unique, 0x10000266, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 249 | `0x34e564` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x34e564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x34e568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8), (const, 0x1, 1)` | Store value to memory address |
| 252 | `0x34e568` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x34e568` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x34e568` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x34e568` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x34e568` | **PTRADD** | `(unique, 0x10000236, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x34e568` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x34e568` | **PTRADD** | `(unique, 0x10000246, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x34e568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 1)` | Store value to memory address |
| 260 | `0x34e568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1)` | Store value to memory address |
| 261 | `0x34e568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x0, 1)` | Store value to memory address |
| 262 | `0x34e56c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x34e56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x34e570` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x34e574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 266 | `0x34e574` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x34e574` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x34e574` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x34e574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x34e574` | **COPY** | `(unique, 0x1000026e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 271 | `0x34e57c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 272 | `0x34e57c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x34e580` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 274 | `0x34e580` | **CBRANCH** | `` | `(ram, 0x34e58c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 275 | `0x34e584` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x34e584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x34e588` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 278 | `0x34e588` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x34e588` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x34e588` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x34e58c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x34e58c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x34e58c` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x34e58c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x34e58c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x34e590` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x34e590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x34e594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000026e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x34e598` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000028f, 8), (unique, 0x10000297, 8)` | Integer subtraction |
| 290 | `0x34e598` | **CAST** | `(unique, 0x1000028f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 291 | `0x34e598` | **CAST** | `(unique, 0x10000297, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 292 | `0x34e59c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 293 | `0x34e59c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x34e59c` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x34e59c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x34e5a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x34e5a4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 298 | `0x34e5a4` | **CALLOTHER** | `(unique, 0x1000029f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 299 | `0x34e5a4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 300 | `0x34e5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 301 | `0x34e5a4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 302 | `0x34e5a4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x34e5a4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x34e5a4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x34e5a4` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x34e5a4` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x34e5a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x34e5a4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x34e5a4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000029f, 1)` | Type cast without changing bit representation |
| 310 | `0x34e5a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 311 | `0x34e5a8` | **CBRANCH** | `` | `(ram, 0x34e59c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 312 | `0x34e5ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 313 | `0x34e5ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026e, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x34e5b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 315 | `0x34e5b0` | **CBRANCH** | `` | `(ram, 0x34e5bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 316 | `0x34e5b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x34e5b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x34e5b8` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 319 | `0x34e5b8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x34e5b8` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x34e5b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x34e5bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 323 | `0x34e5bc` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x34e5bc` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x34e5bc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x34e5bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026e, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x34e5c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 328 | `0x34e5c0` | **CBRANCH** | `` | `(ram, 0x34e5cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 329 | `0x34e5c8` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000026e, 8)` | Direct function call |
| 330 | `0x34e5c8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x34e5c8` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x34e5c8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x34e5cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x34e5cc` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x34e5cc` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x34e5cc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x34e5cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x34e5d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x34e5d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026e, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x34e5d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x34e5dc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 342 | `0x34e5dc` | **CBRANCH** | `` | `(ram, 0x34e5e8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 343 | `0x34e5e4` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000026e, 8)` | Direct function call |
| 344 | `0x34e5e4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x34e5e4` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x34e5e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x34e5e8` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x34e5e8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x34e5ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| 350 | `0x34e5f0` | **COPY** | `(ram, 0x991178, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 351 | `0x34e5f4` | **BRANCH** | `` | `(ram, 0x34e3bc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x4040, 4) | ? | — | 78 | 980 | 902 |
| uVar6 | (register, 0x4040, 4) | ? | — | 980 | 997 | 17 |
| uVar6 | (register, 0x4040, 4) | ? | — | 978 | 980 | 2 |
| uVar6 | (register, 0x4040, 4) | ? | — | 979 | 980 | 1 |
| uVar6 | (register, 0x4040, 4) | ? | — | 997 | 1007 | 10 |
| uVar6 | (register, 0x4040, 4) | ? | — | 997 | 1006 | 9 |
| uVar6 | (register, 0x4040, 4) | ? | — | 997 | 1005 | 8 |
| uVar6 | (register, 0x4040, 4) | ? | — | 997 | 1004 | 7 |
| uVar6 | (register, 0x4040, 4) | ? | — | 997 | 1003 | 6 |
| uVar6 | (register, 0x4040, 4) | ? | — | 997 | 1002 | 5 |
| uVar6 | (register, 0x4040, 4) | ? | — | 997 | 1001 | 4 |
| pEVar5 | (register, 0x4000, 8) | ? | — | 48 | 1239 | 1191 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 351 | 1278 | 927 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 371 | 1285 | 914 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 399 | 1311 | 912 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 142 | 1292 | 1150 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 162 | 1299 | 1137 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 190 | 1314 | 1124 |
| puVar7 | (register, 0x4048, 8) | ? | — | 76 | 893 | 817 |
| puVar7 | (register, 0x4048, 8) | ? | — | 74 | 893 | 819 |
| puVar7 | (register, 0x4048, 8) | ? | — | 122 | 893 | 771 |
| puVar7 | (register, 0x4048, 8) | ? | — | 341 | 893 | 552 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 423 | 583 | 160 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 416 | 583 | 167 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 421 | 583 | 162 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 214 | 580 | 366 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 207 | 580 | 373 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 212 | 580 | 368 |
| cap | (register, 0x4000, 4) | ? | — | 33 | 1309 | 1276 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 408 | 1251 | 843 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 199 | 1268 | 1069 |
| pRVar4 | (unique, 0x1000024e, 8) | ? | — | 1242 | 1303 | 61 |
| pRVar4 | (unique, 0x10000256, 8) | ? | — | 1245 | 1304 | 59 |
| pRVar4 | (unique, 0x1000025e, 8) | ? | — | 441 | 1305 | 864 |
| pRVar4 | (unique, 0x10000266, 8) | ? | — | 1262 | 1306 | 44 |
| pRVar4 | (unique, 0x1000026e, 8) | ? | — | 232 | 1307 | 1075 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 419 | 1312 | 893 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 210 | 1315 | 1105 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cap | typedef GLenum uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4040, 4) | 0x34e3c4 | INT_OR@0x34e3c8 |
| uVar6 | (register, 0x4040, 4) | 0x34e3bc | MULTIEQUAL@0x34e3c4 |
| puVar7 | (register, 0x4048, 8) | 0x34e3c4 | LOAD@0x34e3c4, STORE@0x34e3cc |
| cVar2 | (unique, 0x71800, 1) | 0x34e4c8 | INT_NOTEQUAL@0x34e4cc |
| cVar2 | (unique, 0x71800, 1) | 0x34e5a4 | INT_NOTEQUAL@0x34e5a8 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 125

## Decompiler AST

Nodes: 754 | Edges: 753

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34e374 | — |
| block_1 | BlockNode | B1 | 0x34e3dc | — |
| block_2 | BlockNode | B2 | 0x34e3fc | — |
| block_3 | BlockNode | B3 | 0x34e404 | — |
| block_4 | BlockNode | B4 | 0x34e3d0 | — |
| block_5 | BlockNode | B5 | 0x34e40c | — |
| block_6 | BlockNode | B6 | 0x34e458 | — |
| block_7 | BlockNode | B7 | 0x34e4a8 | — |
| block_8 | BlockNode | B8 | 0x34e4b0 | — |
| block_9 | BlockNode | B9 | 0x34e4c0 | — |
| block_10 | BlockNode | B10 | 0x34e4c8 | — |
| block_11 | BlockNode | B11 | 0x34e4c8 | — |
| block_12 | BlockNode | B12 | 0x34e4d0 | — |
| block_13 | BlockNode | B13 | 0x34e4d8 | — |
| block_14 | BlockNode | B14 | 0x34e4e0 | — |
| block_15 | BlockNode | B15 | 0x34e4e8 | — |
| block_16 | BlockNode | B16 | 0x34e4f0 | — |
| block_17 | BlockNode | B17 | 0x34e52c | — |
| block_18 | BlockNode | B18 | 0x34e504 | — |
| block_19 | BlockNode | B19 | 0x34e3e4 | — |
| block_20 | BlockNode | B20 | 0x34e43c | — |
| block_21 | BlockNode | B21 | 0x34e3ec | — |
| block_22 | BlockNode | B22 | 0x34e3d0 | — |
| block_23 | BlockNode | B23 | 0x34e3f4 | — |
| block_24 | BlockNode | B24 | 0x34e388 | — |
| block_25 | BlockNode | B25 | 0x34e394 | — |
| block_26 | BlockNode | B26 | 0x34e3a8 | — |
| block_27 | BlockNode | B27 | 0x34e3b0 | — |
| block_28 | BlockNode | B28 | 0x34e41c | — |
| block_29 | BlockNode | B29 | 0x34e514 | — |
| block_30 | BlockNode | B30 | 0x34e534 | — |
| block_31 | BlockNode | B31 | 0x34e584 | — |
| block_32 | BlockNode | B32 | 0x34e58c | — |
| block_33 | BlockNode | B33 | 0x34e59c | — |
| block_34 | BlockNode | B34 | 0x34e5a4 | — |
| block_35 | BlockNode | B35 | 0x34e5a4 | — |
| block_36 | BlockNode | B36 | 0x34e5ac | — |
| block_37 | BlockNode | B37 | 0x34e5b4 | — |
| block_38 | BlockNode | B38 | 0x34e5bc | — |
| block_39 | BlockNode | B39 | 0x34e5c4 | — |
| block_40 | BlockNode | B40 | 0x34e5cc | — |
| block_41 | BlockNode | B41 | 0x34e5e0 | — |
| block_42 | BlockNode | B42 | 0x34e5e8 | — |
| block_43 | BlockNode | B43 | 0x34e524 | — |
| block_44 | BlockNode | B44 | 0x34e3bc | — |
| block_45 | BlockNode | B45 | 0x34e424 | — |
| block_46 | BlockNode | B46 | 0x34e3d0 | — |
| block_47 | BlockNode | B47 | 0x34e42c | — |
| block_48 | BlockNode | B48 | 0x34e3c4 | — |
| stmt_0 | StmtNode | assignment | 0x34e374 | 0 |
| expr_1 | ExprNode | (unique, 0x1000024e, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34e384 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000276, 4), (const, 0xbe2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x34e384 | 2 |
| expr_5 | ExprNode | None (ram, 0x34e3dc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34e384 | 3 |
| expr_7 | ExprNode | (unique, 0x10000276, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34e388 | 4 |
| expr_9 | ExprNode | (unique, 0x79000, 4) (register, 0x4000, 4), (const, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34e38c | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x79000, 4), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x34e390 | 6 |
| expr_13 | ExprNode | None (ram, 0x34e41c, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | call | 0x34e398 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31e0f0, 8), (unique, 0x79000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34e398 | 8 |
| expr_17 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34e398 | 9 |
| expr_19 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34e398 | 10 |
| expr_21 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | load | 0x34e39c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34e39c | 12 |
| expr_25 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34e3a0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x34e3a4 | 14 |
| expr_29 | ExprNode | None (ram, 0x34e3b0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x34e3ac | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x34e3ac | 16 |
| expr_33 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34e3ac | 17 |
| expr_35 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34e3ac | 18 |
| expr_37 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34e3ac | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34e3b0 | 20 |
| expr_41 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x34e3b0 | 21 |
| expr_43 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34e3b0 | 22 |
| expr_45 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34e3b4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (const, 0x10000000, 4) | — | — |
| stmt_48 | StmtNode | store | 0x34e3b8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x34e3b8 | 25 |
| expr_51 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34e3b8 | 26 |
| expr_53 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34e3b8 | 27 |
| expr_55 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34e3b8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34e3bc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x34e3bc | 30 |
| expr_61 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)... | — | — |
| stmt_62 | StmtNode | assignment | 0x34e3bc | 31 |
| expr_63 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4)... | — | — |
| stmt_64 | StmtNode | assignment | 0x34e3bc | 32 |
| expr_65 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)... | — | — |
| stmt_66 | StmtNode | assignment | 0x34e3c0 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x9944ac, 8) | — | — |
| stmt_68 | StmtNode | load | 0x34e3c4 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x34e3c4 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_72 | StmtNode | assignment | 0x34e3c4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x34e3c4 | 37 |
| expr_75 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x34e3c4 | 38 |
| expr_77 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34e3c4 | 39 |
| expr_79 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x34e3c8 | 40 |
| expr_81 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | store | 0x34e3cc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x5a100, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34e3cc | 42 |
| expr_85 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x51, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34e3cc | 43 |
| expr_87 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x51, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34e3cc | 44 |
| expr_89 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x51, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34e3d0 | 45 |
| expr_91 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x34e3d0 | 46 |
| expr_93 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34e3d0 | 47 |
| expr_95 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_96 | StmtNode | return | 0x34e3d8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34e3d8 | 49 |
| expr_99 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x34e3d8 | 50 |
| expr_101 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34e3d8 | 51 |
| expr_103 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34e3d8 | 52 |
| expr_105 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x34e3d8 | 53 |
| expr_107 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34e3d8 | 54 |
| expr_109 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_110 | StmtNode | return | 0x34e3d8 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34e3d8 | 56 |
| expr_113 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x34e3d8 | 57 |
| expr_115 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34e3d8 | 58 |
| expr_117 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_118 | StmtNode | return | 0x34e3d8 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34e3d8 | 60 |
| expr_121 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x34e3d8 | 61 |
| expr_123 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34e3d8 | 62 |
| expr_125 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_126 | StmtNode | return | 0x34e3d8 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34e3e0 | 64 |
| expr_129 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000027a, 4), (const, 0xb71, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x34e3e0 | 65 |
| expr_131 | ExprNode | None (ram, 0x34e3fc, 1), (unique, 0x2800, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x34e3e0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000027a, 4) (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34e3e4 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb50, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x34e3e8 | 68 |
| expr_137 | ExprNode | None (ram, 0x34e43c, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x34e3ec | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb57, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x34e3f0 | 70 |
| expr_141 | ExprNode | None (ram, 0x34e3d0, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x34e3f4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (const, 0x8000000, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x34e3f8 | 72 |
| expr_145 | ExprNode | None (ram, 0x34e3bc, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x34e3fc | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb71, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x34e400 | 74 |
| expr_149 | ExprNode | None (ram, 0x34e458, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x34e404 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xbc0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x34e408 | 76 |
| expr_153 | ExprNode | None (ram, 0x34e3d0, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x34e410 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x9944a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x34e414 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x34e418 | 79 |
| expr_159 | ExprNode | None (ram, 0x34e3c4, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x34e41c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xbe2, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x34e420 | 81 |
| expr_163 | ExprNode | None (ram, 0x34e514, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x34e424 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xde1, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x34e428 | 83 |
| expr_167 | ExprNode | None (ram, 0x34e3d0, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x34e430 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x9944a8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x34e434 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (const, 0x20, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x34e438 | 86 |
| expr_173 | ExprNode | None (ram, 0x34e3c4, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x34e444 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 4) (const, 0x10000000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34e44c | 88 |
| expr_177 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944a8, 4), (const, 0x2, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x34e454 | 89 |
| expr_179 | ExprNode | None (ram, 0x34e3bc, 1) | — | — |
| stmt_180 | StmtNode | load | 0x34e468 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x34e468 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_184 | StmtNode | store | 0x34e46c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34e46c | 93 |
| expr_187 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x161, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34e46c | 94 |
| expr_189 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x161, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34e46c | 95 |
| expr_191 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x161, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34e46c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_194 | StmtNode | store | 0x34e470 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x20, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x34e470 | 98 |
| expr_197 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x163, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34e470 | 99 |
| expr_199 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x163, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34e470 | 100 |
| expr_201 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x163, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x34e470 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x34e470 | 102 |
| expr_205 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x34e470 | 103 |
| expr_207 | ExprNode | (unique, 0x100001de, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x34e470 | 104 |
| expr_209 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | store | 0x34e470 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | store | 0x34e470 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | store | 0x34e470 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | load | 0x34e474 | 108 |
| expr_217 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x34e474 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x420, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x34e47c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | store | 0x34e480 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x34e480 | 112 |
| expr_225 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x16f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x34e480 | 113 |
| expr_227 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x16f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x34e480 | 114 |
| expr_229 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x16f, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x34e480 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x420, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x34e480 | 116 |
| expr_233 | ExprNode | (unique, 0x10000256, 8) (ram, 0x99a238, 8) | — | — |
| stmt_234 | StmtNode | load | 0x34e488 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x34e488 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_238 | StmtNode | store | 0x34e48c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x34e48c | 120 |
| expr_241 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x175, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x34e48c | 121 |
| expr_243 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x175, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x34e48c | 122 |
| expr_245 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x175, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x34e48c | 123 |
| expr_247 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x34e48c | 124 |
| expr_249 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x34e48c | 125 |
| expr_251 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x34e48c | 126 |
| expr_253 | ExprNode | (unique, 0x10000206, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | store | 0x34e48c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | store | 0x34e48c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | store | 0x34e48c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | load | 0x34e490 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x34e490 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000256, 8), (const, 0x420, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x34e494 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | store | 0x34e498 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x34e498 | 134 |
| expr_269 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x180, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x34e498 | 135 |
| expr_271 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x180, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x34e498 | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x180, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x34e498 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000256, 8), (const, 0x420, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x34e498 | 138 |
| expr_277 | ExprNode | (unique, 0x1000025e, 8) (ram, 0x99a238, 8) | — | — |
| stmt_278 | StmtNode | load | 0x34e4a0 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x34e4a0 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x34e4a4 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x34e4a4 | 142 |
| expr_285 | ExprNode | None (ram, 0x34e4b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | load | 0x34e4a8 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x34e4a8 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_290 | StmtNode | call | 0x34e4ac | 145 |
| expr_291 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x34e4ac | 146 |
| expr_293 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x18b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x34e4ac | 147 |
| expr_295 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x18b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x34e4ac | 148 |
| expr_297 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x18b, 4) | — | — |
| stmt_298 | StmtNode | load | 0x34e4b0 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x34e4b0 | 150 |
| expr_301 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x34e4b0 | 151 |
| expr_303 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34e4b0 | 152 |
| expr_305 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x34e4b0 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x420, 8) | — | — |
| stmt_308 | StmtNode | load | 0x34e4b4 | 154 |
| expr_309 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x34e4b4 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x418, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x34e4b8 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025e, 8), (const, 0x418, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x34e4bc | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (unique, 0x1000027e, 8), (unique, 0x10000286, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x34e4bc | 158 |
| expr_317 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4048, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x34e4bc | 159 |
| expr_319 | ExprNode | (unique, 0x10000286, 8) (register, 0x4050, 8) | — | — |
| stmt_320 | StmtNode | load | 0x34e4c0 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x34e4c0 | 161 |
| expr_323 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x34e4c0 | 162 |
| expr_325 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x34e4c0 | 163 |
| expr_327 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x34e4c4 | 164 |
| expr_329 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_330 | StmtNode | assignment | 0x34e4c8 | 165 |
| expr_331 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | call | 0x34e4c8 | 166 |
| expr_333 | ExprNode | (unique, 0x1000028e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x34e4c8 | 167 |
| expr_335 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_336 | StmtNode | store | 0x34e4c8 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_338 | StmtNode | call | 0x34e4c8 | 169 |
| expr_339 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x34e4c8 | 170 |
| expr_341 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x34e4c8 | 171 |
| expr_343 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x1a4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x34e4c8 | 172 |
| expr_345 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x34e4c8 | 173 |
| expr_347 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x1a4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x34e4c8 | 174 |
| expr_349 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x34e4c8 | 175 |
| expr_351 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1a4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x34e4c8 | 176 |
| expr_353 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x34e4c8 | 177 |
| expr_355 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000028e, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x34e4cc | 178 |
| expr_357 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x34e4cc | 179 |
| expr_359 | ExprNode | None (ram, 0x34e4c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_360 | StmtNode | load | 0x34e4d0 | 180 |
| expr_361 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x34e4d0 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025e, 8), (const, 0x3e9, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x34e4d4 | 182 |
| expr_365 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x34e4d4 | 183 |
| expr_367 | ExprNode | None (ram, 0x34e4e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | load | 0x34e4d8 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x34e4d8 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x3f0, 8) | — | — |
| stmt_372 | StmtNode | call | 0x34e4dc | 186 |
| expr_373 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x34e4dc | 187 |
| expr_375 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x1b1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x34e4dc | 188 |
| expr_377 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x1b1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x34e4dc | 189 |
| expr_379 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1b1, 4) | — | — |
| stmt_380 | StmtNode | load | 0x34e4e0 | 190 |
| expr_381 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x34e4e0 | 191 |
| expr_383 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x34e4e0 | 192 |
| expr_385 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x34e4e0 | 193 |
| expr_387 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x34e4e0 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025e, 8), (const, 0x3e8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x34e4e4 | 195 |
| expr_391 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x34e4e4 | 196 |
| expr_393 | ExprNode | None (ram, 0x34e4f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_394 | StmtNode | call | 0x34e4ec | 197 |
| expr_395 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x1000025e, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x34e4ec | 198 |
| expr_397 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x1b9, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x34e4ec | 199 |
| expr_399 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x1b9, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x34e4ec | 200 |
| expr_401 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1b9, 4) | — | — |
| stmt_402 | StmtNode | load | 0x34e4f0 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x34e4f0 | 202 |
| expr_405 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x34e4f0 | 203 |
| expr_407 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x34e4f0 | 204 |
| expr_409 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x34e4f0 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x418, 8) | — | — |
| stmt_412 | StmtNode | load | 0x34e4f4 | 206 |
| expr_413 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x34e4f4 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x400, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x34e4f8 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x34e500 | 209 |
| expr_419 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x34e500 | 210 |
| expr_421 | ExprNode | None (ram, 0x34e52c, 1), (unique, 0x2000, 1) | — | — |
| stmt_422 | StmtNode | call | 0x34e508 | 211 |
| expr_423 | ExprNode | None (ram, 0x331790, 8), (unique, 0x1000025e, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x34e508 | 212 |
| expr_425 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x1d3, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x34e508 | 213 |
| expr_427 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x1d3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x34e508 | 214 |
| expr_429 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1d3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x34e50c | 215 |
| expr_431 | ExprNode | (register, 0x4040, 4) (const, 0x1000000, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x34e510 | 216 |
| expr_433 | ExprNode | None (ram, 0x34e3bc, 1) | — | — |
| stmt_434 | StmtNode | branch | 0x34e520 | 217 |
| expr_435 | ExprNode | None (ram, 0x34e534, 1), (ram, 0x991178, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x34e524 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 4) (const, 0x4000000, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x34e528 | 219 |
| expr_439 | ExprNode | None (ram, 0x34e3bc, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x34e52c | 220 |
| expr_441 | ExprNode | (register, 0x4040, 4) (const, 0x1000000, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x34e530 | 221 |
| expr_443 | ExprNode | None (ram, 0x34e3bc, 1) | — | — |
| stmt_444 | StmtNode | load | 0x34e544 | 222 |
| expr_445 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x34e544 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_448 | StmtNode | store | 0x34e548 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34e374 | (unique, 0x1000024e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000024e, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x34e384 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000276, 4), (const, 0xbe2, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000276, 4), (const, 0xbe2, 4) | inferred |
| 2 | 0x34e384 | if ((unique, 0x2b00, 1)) goto (ram, 0x34e3dc, 1) |  | (ram, 0x34e3dc, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x34e384 | (unique, 0x10000276, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000276, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x34e388 | (unique, 0x79000, 4) = (register, 0x4000, 4) - (const, 0x4000, 4) | (unique, 0x79000, 4) | (register, 0x4000, 4), (const, 0x4000, 4) | exact |
| 5 | 0x34e38c | (register, 0x105, 1) = int_less((unique, 0x79000, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x79000, 4), (const, 0x8, 4) | inferred |
| 6 | 0x34e390 | if ((register, 0x105, 1)) goto (ram, 0x34e41c, 1) |  | (ram, 0x34e41c, 1), (register, 0x105, 1) | inferred |
| 7 | 0x34e398 | (register, 0x4000, 8) = (ram, 0x31e0f0, 8)((unique, 0x79000, 4)) | (register, 0x4000, 8) | (ram, 0x31e0f0, 8), (unique, 0x79000, 4) | inferred |
| 8 | 0x34e398 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x30, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x30, 4) | inferred |
| 9 | 0x34e398 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x30, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x30, 4) | inferred |
| 10 | 0x34e398 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x30, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x30, 4) | inferred |
| 11 | 0x34e39c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 12 | 0x34e39c | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x34e3a0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 14 | 0x34e3a4 | if ((register, 0x108, 1)) goto (ram, 0x34e3b0, 1) |  | (ram, 0x34e3b0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x34e3ac | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 16 | 0x34e3ac | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x42, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x42, 4) | inferred |
| 17 | 0x34e3ac | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x42, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x42, 4) | inferred |
| 18 | 0x34e3ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x42, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x42, 4) | inferred |
| 19 | 0x34e3ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 20 | 0x34e3b0 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 21 | 0x34e3b0 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 22 | 0x34e3b0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 23 | 0x34e3b4 | (register, 0x4040, 4) = copy((const, 0x10000000, 4)) | (register, 0x4040, 4) | (const, 0x10000000, 4) | inferred |
| 24 | 0x34e3b8 | *((unique, 0x100000b5, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x1, 1) | exact |
| 25 | 0x34e3b8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x47, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x47, 4) | inferred |
| 26 | 0x34e3b8 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x47, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x47, 4) | inferred |
| 27 | 0x34e3b8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x47, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x47, 4) | inferred |
| 28 | 0x34e3b8 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x34e3bc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 30 | 0x34e3bc | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0... | inferred |
| 31 | 0x34e3bc | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (unique, 0x59b00, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0... | inferred |
| 32 | 0x34e3bc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0... | inferred |
| 33 | 0x34e3c0 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x9944ac, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x9944ac, 8) | inferred |
| 34 | 0x34e3c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 35 | 0x34e3c4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 36 | 0x34e3c4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 37 | 0x34e3c4 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 38 | 0x34e3c4 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 39 | 0x34e3c4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 40 | 0x34e3c8 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 41 | 0x34e3cc | *((register, 0x4048, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x5a100, 4) | exact |
| 42 | 0x34e3cc | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x51, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x51, 4) | inferred |
| 43 | 0x34e3cc | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x51, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x51, 4) | inferred |
| 44 | 0x34e3cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x51, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x51, 4) | inferred |
| 45 | 0x34e3d0 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 46 | 0x34e3d0 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 47 | 0x34e3d0 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 48 | 0x34e3d8 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x34e3d8 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 50 | 0x34e3d8 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 51 | 0x34e3d8 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 52 | 0x34e3d8 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 53 | 0x34e3d8 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 54 | 0x34e3d8 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 55 | 0x34e3d8 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x34e3d8 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 57 | 0x34e3d8 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 58 | 0x34e3d8 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 59 | 0x34e3d8 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x34e3d8 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 61 | 0x34e3d8 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 62 | 0x34e3d8 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 63 | 0x34e3d8 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x34e3e0 | (unique, 0x2800, 1) = int_sless((unique, 0x1000027a, 4), (const, 0xb71, 4)) | (unique, 0x2800, 1) | (unique, 0x1000027a, 4), (const, 0xb71, 4) | inferred |
| 65 | 0x34e3e0 | if ((unique, 0x2800, 1)) goto (ram, 0x34e3fc, 1) |  | (ram, 0x34e3fc, 1), (unique, 0x2800, 1) | inferred |
| 66 | 0x34e3e0 | (unique, 0x1000027a, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000027a, 4) | (register, 0x4000, 4) | inferred |
| 67 | 0x34e3e4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xb50, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb50, 4) | inferred |
| 68 | 0x34e3e8 | if ((register, 0x108, 1)) goto (ram, 0x34e43c, 1) |  | (ram, 0x34e43c, 1), (register, 0x108, 1) | inferred |
| 69 | 0x34e3ec | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xb57, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb57, 4) | inferred |
| 70 | 0x34e3f0 | if ((register, 0x108, 1)) goto (ram, 0x34e3d0, 1) |  | (ram, 0x34e3d0, 1), (register, 0x108, 1) | inferred |
| 71 | 0x34e3f4 | (register, 0x4040, 4) = copy((const, 0x8000000, 4)) | (register, 0x4040, 4) | (const, 0x8000000, 4) | inferred |
| 72 | 0x34e3f8 | branch((ram, 0x34e3bc, 1)) |  | (ram, 0x34e3bc, 1) | inferred |
| 73 | 0x34e3fc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xb71, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb71, 4) | inferred |
| 74 | 0x34e400 | if ((register, 0x108, 1)) goto (ram, 0x34e458, 1) |  | (ram, 0x34e458, 1), (register, 0x108, 1) | inferred |
| 75 | 0x34e404 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xbc0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xbc0, 4) | inferred |
| 76 | 0x34e408 | if ((register, 0x108, 1)) goto (ram, 0x34e3d0, 1) |  | (ram, 0x34e3d0, 1), (register, 0x108, 1) | inferred |
| 77 | 0x34e410 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x9944a8, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x9944a8, 8) | inferred |
| 78 | 0x34e414 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 79 | 0x34e418 | branch((ram, 0x34e3c4, 1)) |  | (ram, 0x34e3c4, 1) | inferred |
| 80 | 0x34e41c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xbe2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xbe2, 4) | inferred |
| 81 | 0x34e420 | if ((register, 0x108, 1)) goto (ram, 0x34e514, 1) |  | (ram, 0x34e514, 1), (register, 0x108, 1) | inferred |
| 82 | 0x34e424 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xde1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xde1, 4) | inferred |
| 83 | 0x34e428 | if ((register, 0x108, 1)) goto (ram, 0x34e3d0, 1) |  | (ram, 0x34e3d0, 1), (register, 0x108, 1) | inferred |
| 84 | 0x34e430 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x9944a8, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x9944a8, 8) | inferred |
| 85 | 0x34e434 | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 86 | 0x34e438 | branch((ram, 0x34e3c4, 1)) |  | (ram, 0x34e3c4, 1) | inferred |
| 87 | 0x34e444 | (register, 0x4040, 4) = copy((const, 0x10000000, 4)) | (register, 0x4040, 4) | (const, 0x10000000, 4) | inferred |
| 88 | 0x34e44c | (unique, 0x59b00, 4) = int_or((ram, 0x9944a8, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944a8, 4), (const, 0x2, 4) | inferred |
| 89 | 0x34e454 | branch((ram, 0x34e3bc, 1)) |  | (ram, 0x34e3bc, 1) | inferred |
| 90 | 0x34e468 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x34e468 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 92 | 0x34e46c | *((unique, 0xc000, 8)) = (const, 0x20, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4) | exact |
| 93 | 0x34e46c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x161, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x161, 4) | inferred |
| 94 | 0x34e46c | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x161, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x161, 4) | inferred |
| 95 | 0x34e46c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x161, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x161, 4) | inferred |
| 96 | 0x34e46c | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 97 | 0x34e470 | *((unique, 0x100001ce, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x20, 1) | exact |
| 98 | 0x34e470 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x163, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x163, 4) | inferred |
| 99 | 0x34e470 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x163, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x163, 4) | inferred |
| 100 | 0x34e470 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x163, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x163, 4) | inferred |
| 101 | 0x34e470 | (unique, 0x100001ce, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001ce, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 102 | 0x34e470 | (unique, 0x100001d6, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001d6, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 103 | 0x34e470 | (unique, 0x100001de, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001de, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 104 | 0x34e470 | (unique, 0x100001e6, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001e6, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 105 | 0x34e470 | *((unique, 0x100001d6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0x0, 1) | exact |
| 106 | 0x34e470 | *((unique, 0x100001de, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0x0, 1) | exact |
| 107 | 0x34e470 | *((unique, 0x100001e6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (const, 0x0, 1) | exact |
| 108 | 0x34e474 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x34e474 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x420, 8) | inferred |
| 110 | 0x34e47c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 111 | 0x34e480 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 112 | 0x34e480 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x16f, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x16f, 4) | inferred |
| 113 | 0x34e480 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x16f, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x16f, 4) | inferred |
| 114 | 0x34e480 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x16f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x16f, 4) | inferred |
| 115 | 0x34e480 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x420, 8) | inferred |
| 116 | 0x34e480 | (unique, 0x10000256, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000256, 8) | (ram, 0x99a238, 8) | inferred |
| 117 | 0x34e488 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x34e488 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 119 | 0x34e48c | *((unique, 0x100001ee, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x1, 1) | exact |
| 120 | 0x34e48c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x175, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x175, 4) | inferred |
| 121 | 0x34e48c | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x175, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x175, 4) | inferred |
| 122 | 0x34e48c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x175, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x175, 4) | inferred |
| 123 | 0x34e48c | (unique, 0x100001ee, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001ee, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 124 | 0x34e48c | (unique, 0x100001f6, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001f6, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 125 | 0x34e48c | (unique, 0x100001fe, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001fe, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 126 | 0x34e48c | (unique, 0x10000206, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000206, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 127 | 0x34e48c | *((unique, 0x100001f6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f6, 8), (const, 0x0, 1) | exact |
| 128 | 0x34e48c | *((unique, 0x100001fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1) | exact |
| 129 | 0x34e48c | *((unique, 0x10000206, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000206, 8), (const, 0x0, 1) | exact |
| 130 | 0x34e490 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x34e490 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000256, 8), (const, 0x420, 8) | inferred |
| 132 | 0x34e494 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 133 | 0x34e498 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 134 | 0x34e498 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x180, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x180, 4) | inferred |
| 135 | 0x34e498 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x180, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x180, 4) | inferred |
| 136 | 0x34e498 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x180, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x180, 4) | inferred |
| 137 | 0x34e498 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000256, 8), (const, 0x420, 8) | inferred |
| 138 | 0x34e498 | (unique, 0x1000025e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000025e, 8) | (ram, 0x99a238, 8) | inferred |
| 139 | 0x34e4a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x34e4a0 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 141 | 0x34e4a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 142 | 0x34e4a4 | if ((unique, 0x31500, 1)) goto (ram, 0x34e4b0, 1) |  | (ram, 0x34e4b0, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x34e4a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x34e4a8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 145 | 0x34e4ac | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x34e4ac | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x18b, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x18b, 4) | inferred |
| 147 | 0x34e4ac | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x18b, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x18b, 4) | inferred |
| 148 | 0x34e4ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x18b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x18b, 4) | inferred |
| 149 | 0x34e4b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x34e4b0 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 151 | 0x34e4b0 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 152 | 0x34e4b0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 153 | 0x34e4b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x420, 8) | inferred |
| 154 | 0x34e4b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x34e4b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x418, 8) | inferred |
| 156 | 0x34e4b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025e, 8), (const, 0x418, 8) | inferred |
| 157 | 0x34e4bc | (register, 0x4048, 8) = (unique, 0x1000027e, 8) - (unique, 0x10000286, 8) | (register, 0x4048, 8) | (unique, 0x1000027e, 8), (unique, 0x10000286, 8) | exact |
| 158 | 0x34e4bc | (unique, 0x1000027e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000027e, 8) | (register, 0x4048, 8) | inferred |
| 159 | 0x34e4bc | (unique, 0x10000286, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000286, 8) | (register, 0x4050, 8) | inferred |
| 160 | 0x34e4c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 161 | 0x34e4c0 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 162 | 0x34e4c0 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 163 | 0x34e4c0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 164 | 0x34e4c4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 165 | 0x34e4c8 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 166 | 0x34e4c8 | (unique, 0x1000028e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000028e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 167 | 0x34e4c8 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 168 | 0x34e4c8 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 169 | 0x34e4c8 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 170 | 0x34e4c8 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 171 | 0x34e4c8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x1a4, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x1a4, 4) | inferred |
| 172 | 0x34e4c8 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 173 | 0x34e4c8 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x1a4, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x1a4, 4) | inferred |
| 174 | 0x34e4c8 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 175 | 0x34e4c8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1a4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1a4, 4) | inferred |
| 176 | 0x34e4c8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 177 | 0x34e4c8 | (unique, 0x71b00, 1) = cast((unique, 0x1000028e, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000028e, 1) | inferred |
| 178 | 0x34e4cc | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 179 | 0x34e4cc | if ((unique, 0x31300, 1)) goto (ram, 0x34e4c0, 1) |  | (ram, 0x34e4c0, 1), (unique, 0x31300, 1) | inferred |
| 180 | 0x34e4d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 181 | 0x34e4d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025e, 8), (const, 0x3e9, 8) | inferred |
| 182 | 0x34e4d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 183 | 0x34e4d4 | if ((unique, 0x31500, 1)) goto (ram, 0x34e4e0, 1) |  | (ram, 0x34e4e0, 1), (unique, 0x31500, 1) | inferred |
| 184 | 0x34e4d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x34e4d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x3f0, 8) | inferred |
| 186 | 0x34e4dc | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 187 | 0x34e4dc | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x1b1, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x1b1, 4) | inferred |
| 188 | 0x34e4dc | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x1b1, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x1b1, 4) | inferred |
| 189 | 0x34e4dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1b1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1b1, 4) | inferred |
| 190 | 0x34e4e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 191 | 0x34e4e0 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 192 | 0x34e4e0 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 193 | 0x34e4e0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 194 | 0x34e4e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025e, 8), (const, 0x3e8, 8) | inferred |
| 195 | 0x34e4e4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 196 | 0x34e4e4 | if ((unique, 0x31300, 1)) goto (ram, 0x34e4f0, 1) |  | (ram, 0x34e4f0, 1), (unique, 0x31300, 1) | inferred |
| 197 | 0x34e4ec | (ram, 0x32a5a0, 8)((unique, 0x1000025e, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000025e, 8) | inferred |
| 198 | 0x34e4ec | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x1b9, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x1b9, 4) | inferred |
| 199 | 0x34e4ec | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x1b9, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x1b9, 4) | inferred |
| 200 | 0x34e4ec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1b9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1b9, 4) | inferred |
| 201 | 0x34e4f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x34e4f0 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 203 | 0x34e4f0 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 204 | 0x34e4f0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 205 | 0x34e4f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x418, 8) | inferred |
| 206 | 0x34e4f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x34e4f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x400, 8) | inferred |
| 208 | 0x34e4f8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 209 | 0x34e500 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 210 | 0x34e500 | if ((unique, 0x2000, 1)) goto (ram, 0x34e52c, 1) |  | (ram, 0x34e52c, 1), (unique, 0x2000, 1) | inferred |
| 211 | 0x34e508 | (ram, 0x331790, 8)((unique, 0x1000025e, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000025e, 8) | inferred |
| 212 | 0x34e508 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x1d3, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x1d3, 4) | inferred |
| 213 | 0x34e508 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x1d3, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x1d3, 4) | inferred |
| 214 | 0x34e508 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1d3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1d3, 4) | inferred |
| 215 | 0x34e50c | (register, 0x4040, 4) = copy((const, 0x1000000, 4)) | (register, 0x4040, 4) | (const, 0x1000000, 4) | inferred |
| 216 | 0x34e510 | branch((ram, 0x34e3bc, 1)) |  | (ram, 0x34e3bc, 1) | inferred |
| 217 | 0x34e520 | if ((ram, 0x991178, 1)) goto (ram, 0x34e534, 1) |  | (ram, 0x34e534, 1), (ram, 0x991178, 1) | inferred |
| 218 | 0x34e524 | (register, 0x4040, 4) = copy((const, 0x4000000, 4)) | (register, 0x4040, 4) | (const, 0x4000000, 4) | inferred |
| 219 | 0x34e528 | branch((ram, 0x34e3bc, 1)) |  | (ram, 0x34e3bc, 1) | inferred |
| 220 | 0x34e52c | (register, 0x4040, 4) = copy((const, 0x1000000, 4)) | (register, 0x4040, 4) | (const, 0x1000000, 4) | inferred |
| 221 | 0x34e530 | branch((ram, 0x34e3bc, 1)) |  | (ram, 0x34e3bc, 1) | inferred |
| 222 | 0x34e544 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x34e544 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 224 | 0x34e548 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 225 | 0x34e548 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x90, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x90, 4) | inferred |
| 226 | 0x34e548 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x90, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x90, 4) | inferred |
| 227 | 0x34e548 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x90, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x90, 4) | inferred |
| 228 | 0x34e548 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 229 | 0x34e54c | *((unique, 0x1000020e, 8)) = (const, 0x22, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x22, 1) | exact |
| 230 | 0x34e54c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x92, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x92, 4) | inferred |
| 231 | 0x34e54c | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x92, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x92, 4) | inferred |
| 232 | 0x34e54c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x92, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x92, 4) | inferred |
| 233 | 0x34e54c | (unique, 0x1000020e, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000020e, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 234 | 0x34e54c | (unique, 0x10000216, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000216, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 235 | 0x34e54c | (unique, 0x1000021e, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000021e, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 236 | 0x34e54c | (unique, 0x10000226, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000226, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 237 | 0x34e54c | *((unique, 0x10000216, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 1) | exact |
| 238 | 0x34e54c | *((unique, 0x1000021e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 1) | exact |
| 239 | 0x34e54c | *((unique, 0x10000226, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1) | exact |
| 240 | 0x34e550 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x34e550 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x420, 8) | inferred |
| 242 | 0x34e558 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 243 | 0x34e55c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 244 | 0x34e55c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x9e, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x9e, 4) | inferred |
| 245 | 0x34e55c | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x9e, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x9e, 4) | inferred |
| 246 | 0x34e55c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9e, 4) | inferred |
| 247 | 0x34e55c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x420, 8) | inferred |
| 248 | 0x34e55c | (unique, 0x10000266, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000266, 8) | (ram, 0x99a238, 8) | inferred |
| 249 | 0x34e564 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x34e564 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 251 | 0x34e568 | *((unique, 0x1000022e, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022e, 8), (const, 0x1, 1) | exact |
| 252 | 0x34e568 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xa4, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xa4, 4) | inferred |
| 253 | 0x34e568 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xa4, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xa4, 4) | inferred |
| 254 | 0x34e568 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa4, 4) | inferred |
| 255 | 0x34e568 | (unique, 0x1000022e, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000022e, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 256 | 0x34e568 | (unique, 0x10000236, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000236, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 257 | 0x34e568 | (unique, 0x1000023e, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000023e, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 258 | 0x34e568 | (unique, 0x10000246, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000246, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 259 | 0x34e568 | *((unique, 0x10000236, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 1) | exact |
| 260 | 0x34e568 | *((unique, 0x1000023e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1) | exact |
| 261 | 0x34e568 | *((unique, 0x10000246, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000246, 8), (const, 0x0, 1) | exact |
| 262 | 0x34e56c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x34e56c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000266, 8), (const, 0x420, 8) | inferred |
| 264 | 0x34e570 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 265 | 0x34e574 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 266 | 0x34e574 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xaf, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xaf, 4) | inferred |
| 267 | 0x34e574 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xaf, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xaf, 4) | inferred |
| 268 | 0x34e574 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xaf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xaf, 4) | inferred |
| 269 | 0x34e574 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000266, 8), (const, 0x420, 8) | inferred |
| 270 | 0x34e574 | (unique, 0x1000026e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000026e, 8) | (ram, 0x99a238, 8) | inferred |
| 271 | 0x34e57c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 272 | 0x34e57c | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 273 | 0x34e580 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 274 | 0x34e580 | if ((unique, 0x31500, 1)) goto (ram, 0x34e58c, 1) |  | (ram, 0x34e58c, 1), (unique, 0x31500, 1) | inferred |
| 275 | 0x34e584 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x34e584 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 277 | 0x34e588 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 278 | 0x34e588 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xba, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xba, 4) | inferred |
| 279 | 0x34e588 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xba, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xba, 4) | inferred |
| 280 | 0x34e588 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xba, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xba, 4) | inferred |
| 281 | 0x34e58c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x34e58c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 283 | 0x34e58c | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 284 | 0x34e58c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 285 | 0x34e58c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x420, 8) | inferred |
| 286 | 0x34e590 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x34e590 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x418, 8) | inferred |
| 288 | 0x34e594 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026e, 8), (const, 0x418, 8) | inferred |
| 289 | 0x34e598 | (register, 0x4048, 8) = (unique, 0x1000028f, 8) - (unique, 0x10000297, 8) | (register, 0x4048, 8) | (unique, 0x1000028f, 8), (unique, 0x10000297, 8) | exact |
| 290 | 0x34e598 | (unique, 0x1000028f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000028f, 8) | (register, 0x4048, 8) | inferred |
| 291 | 0x34e598 | (unique, 0x10000297, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000297, 8) | (register, 0x4050, 8) | inferred |
| 292 | 0x34e59c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 293 | 0x34e59c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 294 | 0x34e59c | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 295 | 0x34e59c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 296 | 0x34e5a0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 297 | 0x34e5a4 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 298 | 0x34e5a4 | (unique, 0x1000029f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000029f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 299 | 0x34e5a4 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 300 | 0x34e5a4 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 301 | 0x34e5a4 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 302 | 0x34e5a4 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 303 | 0x34e5a4 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xd3, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xd3, 4) | inferred |
| 304 | 0x34e5a4 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 305 | 0x34e5a4 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xd3, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xd3, 4) | inferred |
| 306 | 0x34e5a4 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 307 | 0x34e5a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd3, 4) | inferred |
| 308 | 0x34e5a4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 309 | 0x34e5a4 | (unique, 0x71b00, 1) = cast((unique, 0x1000029f, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000029f, 1) | inferred |
| 310 | 0x34e5a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 311 | 0x34e5a8 | if ((unique, 0x31300, 1)) goto (ram, 0x34e59c, 1) |  | (ram, 0x34e59c, 1), (unique, 0x31300, 1) | inferred |
| 312 | 0x34e5ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 313 | 0x34e5ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026e, 8), (const, 0x3e9, 8) | inferred |
| 314 | 0x34e5b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 315 | 0x34e5b0 | if ((unique, 0x31500, 1)) goto (ram, 0x34e5bc, 1) |  | (ram, 0x34e5bc, 1), (unique, 0x31500, 1) | inferred |
| 316 | 0x34e5b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x34e5b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x3f0, 8) | inferred |
| 318 | 0x34e5b8 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 319 | 0x34e5b8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xe0, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xe0, 4) | inferred |
| 320 | 0x34e5b8 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xe0, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xe0, 4) | inferred |
| 321 | 0x34e5b8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe0, 4) | inferred |
| 322 | 0x34e5bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 323 | 0x34e5bc | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 324 | 0x34e5bc | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 325 | 0x34e5bc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 326 | 0x34e5bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026e, 8), (const, 0x3e8, 8) | inferred |
| 327 | 0x34e5c0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 328 | 0x34e5c0 | if ((unique, 0x31300, 1)) goto (ram, 0x34e5cc, 1) |  | (ram, 0x34e5cc, 1), (unique, 0x31300, 1) | inferred |
| 329 | 0x34e5c8 | (ram, 0x32a5a0, 8)((unique, 0x1000026e, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000026e, 8) | inferred |
| 330 | 0x34e5c8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xe8, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xe8, 4) | inferred |
| 331 | 0x34e5c8 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xe8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xe8, 4) | inferred |
| 332 | 0x34e5c8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe8, 4) | inferred |
| 333 | 0x34e5cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x34e5cc | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 335 | 0x34e5cc | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 336 | 0x34e5cc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 337 | 0x34e5cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x418, 8) | inferred |
| 338 | 0x34e5d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x34e5d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026e, 8), (const, 0x400, 8) | inferred |
| 340 | 0x34e5d4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 341 | 0x34e5dc | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 342 | 0x34e5dc | if ((unique, 0x2000, 1)) goto (ram, 0x34e5e8, 1) |  | (ram, 0x34e5e8, 1), (unique, 0x2000, 1) | inferred |
| 343 | 0x34e5e4 | (ram, 0x331790, 8)((unique, 0x1000026e, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000026e, 8) | inferred |
| 344 | 0x34e5e4 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x102, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x102, 4) | inferred |
| 345 | 0x34e5e4 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x102, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x102, 4) | inferred |
| 346 | 0x34e5e4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x102, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x102, 4) | inferred |
| 347 | 0x34e5e8 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 348 | 0x34e5e8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 349 | 0x34e5ec | (register, 0x4040, 4) = copy((const, 0x4000000, 4)) | (register, 0x4040, 4) | (const, 0x4000000, 4) | inferred |
| 350 | 0x34e5f0 | (ram, 0x991178, 1) = copy((const, 0x1, 1)) | (ram, 0x991178, 1) | (const, 0x1, 1) | inferred |
| 351 | 0x34e5f4 | branch((ram, 0x34e3bc, 1)) |  | (ram, 0x34e3bc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x34e374\n0x34e384"]
    BB1["Block 1\n0x34e3dc\n0x34e3e0"]
    BB2["Block 2\n0x34e3fc\n0x34e400"]
    BB3["Block 3\n0x34e404\n0x34e408"]
    BB4["Block 4\n0x34e3d0\n0x34e3d8"]
    BB5["Block 5\n0x34e40c\n0x34e418"]
    BB6["Block 6\n0x34e458\n0x34e4a4"]
    BB7["Block 7\n0x34e4a8\n0x34e4ac"]
    BB8["Block 8\n0x34e4b0\n0x34e4bc"]
    BB9["Block 9\n0x34e4c0\n0x34e4c8"]
    BB10["Block 10\n0x34e4c8\n0x34e4c8"]
    BB11["Block 11\n0x34e4c8\n0x34e4cc"]
    BB12["Block 12\n0x34e4d0\n0x34e4d4"]
    BB13["Block 13\n0x34e4d8\n0x34e4dc"]
    BB14["Block 14\n0x34e4e0\n0x34e4e4"]
    BB15["Block 15\n0x34e4e8\n0x34e4ec"]
    BB16["Block 16\n0x34e4f0\n0x34e500"]
    BB17["Block 17\n0x34e52c\n0x34e530"]
    BB18["Block 18\n0x34e504\n0x34e510"]
    BB19["Block 19\n0x34e3e4\n0x34e3e8"]
    BB20["Block 20\n0x34e43c\n0x34e454"]
    BB21["Block 21\n0x34e3ec\n0x34e3f0"]
    BB22["Block 22\n0x34e3d0\n0x34e3d8"]
    BB23["Block 23\n0x34e3f4\n0x34e3f8"]
    BB24["Block 24\n0x34e388\n0x34e390"]
    BB25["Block 25\n0x34e394\n0x34e3a4"]
    BB26["Block 26\n0x34e3a8\n0x34e3ac"]
    BB27["Block 27\n0x34e3b0\n0x34e3b8"]
    BB28["Block 28\n0x34e41c\n0x34e420"]
    BB29["Block 29\n0x34e514\n0x34e520"]
    BB30["Block 30\n0x34e534\n0x34e580"]
    BB31["Block 31\n0x34e584\n0x34e588"]
    BB32["Block 32\n0x34e58c\n0x34e598"]
    BB33["Block 33\n0x34e59c\n0x34e5a4"]
    BB34["Block 34\n0x34e5a4\n0x34e5a4"]
    BB35["Block 35\n0x34e5a4\n0x34e5a8"]
    BB36["Block 36\n0x34e5ac\n0x34e5b0"]
    BB37["Block 37\n0x34e5b4\n0x34e5b8"]
    BB38["Block 38\n0x34e5bc\n0x34e5c0"]
    BB39["Block 39\n0x34e5c4\n0x34e5c8"]
    BB40["Block 40\n0x34e5cc\n0x34e5dc"]
    BB41["Block 41\n0x34e5e0\n0x34e5e4"]
    BB42["Block 42\n0x34e5e8\n0x34e5f4"]
    BB43["Block 43\n0x34e524\n0x34e528"]
    BB44["Block 44\n0x34e3bc\n0x34e3c0"]
    BB45["Block 45\n0x34e424\n0x34e428"]
    BB46["Block 46\n0x34e3d0\n0x34e3d8"]
    BB47["Block 47\n0x34e42c\n0x34e438"]
    BB48["Block 48\n0x34e3c4\n0x34e3d8"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB19
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB46
    BB5 -->|"fallthrough"| BB48
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB44
    BB18 -->|"fallthrough"| BB44
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB44
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB46
    BB23 -->|"fallthrough"| BB44
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB44
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB45
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB43
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB33
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB48
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34e374 | 0x34e384 | 0 | 2 |
| 1 | 0x34e3dc | 0x34e3e0 | 1 | 2 |
| 2 | 0x34e3fc | 0x34e400 | 1 | 2 |
| 3 | 0x34e404 | 0x34e408 | 1 | 2 |
| 4 | 0x34e3d0 | 0x34e3d8 | 1 | 0 |
| 5 | 0x34e40c | 0x34e418 | 1 | 1 |
| 6 | 0x34e458 | 0x34e4a4 | 1 | 2 |
| 7 | 0x34e4a8 | 0x34e4ac | 1 | 1 |
| 8 | 0x34e4b0 | 0x34e4bc | 2 | 1 |
| 9 | 0x34e4c0 | 0x34e4c8 | 2 | 2 |
| 10 | 0x34e4c8 | 0x34e4c8 | 1 | 1 |
| 11 | 0x34e4c8 | 0x34e4cc | 2 | 2 |
| 12 | 0x34e4d0 | 0x34e4d4 | 1 | 2 |
| 13 | 0x34e4d8 | 0x34e4dc | 1 | 1 |
| 14 | 0x34e4e0 | 0x34e4e4 | 2 | 2 |
| 15 | 0x34e4e8 | 0x34e4ec | 1 | 1 |
| 16 | 0x34e4f0 | 0x34e500 | 2 | 2 |
| 17 | 0x34e52c | 0x34e530 | 1 | 1 |
| 18 | 0x34e504 | 0x34e510 | 1 | 1 |
| 19 | 0x34e3e4 | 0x34e3e8 | 1 | 2 |
| 20 | 0x34e43c | 0x34e454 | 1 | 1 |
| 21 | 0x34e3ec | 0x34e3f0 | 1 | 2 |
| 22 | 0x34e3d0 | 0x34e3d8 | 1 | 0 |
| 23 | 0x34e3f4 | 0x34e3f8 | 1 | 1 |
| 24 | 0x34e388 | 0x34e390 | 1 | 2 |
| 25 | 0x34e394 | 0x34e3a4 | 1 | 2 |
| 26 | 0x34e3a8 | 0x34e3ac | 1 | 1 |
| 27 | 0x34e3b0 | 0x34e3b8 | 2 | 1 |
| 28 | 0x34e41c | 0x34e420 | 1 | 2 |
| 29 | 0x34e514 | 0x34e520 | 1 | 2 |
| 30 | 0x34e534 | 0x34e580 | 1 | 2 |
| 31 | 0x34e584 | 0x34e588 | 1 | 1 |
| 32 | 0x34e58c | 0x34e598 | 2 | 1 |
| 33 | 0x34e59c | 0x34e5a4 | 2 | 2 |
| 34 | 0x34e5a4 | 0x34e5a4 | 1 | 1 |
| 35 | 0x34e5a4 | 0x34e5a8 | 2 | 2 |
| 36 | 0x34e5ac | 0x34e5b0 | 1 | 2 |
| 37 | 0x34e5b4 | 0x34e5b8 | 1 | 1 |
| 38 | 0x34e5bc | 0x34e5c0 | 2 | 2 |
| 39 | 0x34e5c4 | 0x34e5c8 | 1 | 1 |
| 40 | 0x34e5cc | 0x34e5dc | 2 | 2 |
| 41 | 0x34e5e0 | 0x34e5e4 | 1 | 1 |
| 42 | 0x34e5e8 | 0x34e5f4 | 2 | 1 |
| 43 | 0x34e524 | 0x34e528 | 1 | 1 |
| 44 | 0x34e3bc | 0x34e3c0 | 7 | 1 |
| 45 | 0x34e424 | 0x34e428 | 1 | 2 |
| 46 | 0x34e3d0 | 0x34e3d8 | 1 | 0 |
| 47 | 0x34e42c | 0x34e438 | 1 | 1 |
| 48 | 0x34e3c4 | 0x34e3d8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x34e374\n0x34e387"]
    BB1["Block 1\n0x34e388\n0x34e393"]
    BB2["Block 2\n0x34e394\n0x34e3a7"]
    BB3["Block 3\n0x34e3a8\n0x34e3af"]
    BB4["Block 4\n0x34e3b0\n0x34e3bb"]
    BB5["Block 5\n0x34e3bc\n0x34e3c3"]
    BB6["Block 6\n0x34e3c4\n0x34e3cf"]
    BB7["Block 7\n0x34e3d0\n0x34e3db"]
    BB8["Block 8\n0x34e3dc\n0x34e3e3"]
    BB9["Block 9\n0x34e3e4\n0x34e3eb"]
    BB10["Block 10\n0x34e3ec\n0x34e3f3"]
    BB11["Block 11\n0x34e3f4\n0x34e3fb"]
    BB12["Block 12\n0x34e3fc\n0x34e403"]
    BB13["Block 13\n0x34e404\n0x34e40b"]
    BB14["Block 14\n0x34e40c\n0x34e41b"]
    BB15["Block 15\n0x34e41c\n0x34e423"]
    BB16["Block 16\n0x34e424\n0x34e42b"]
    BB17["Block 17\n0x34e42c\n0x34e43b"]
    BB18["Block 18\n0x34e43c\n0x34e457"]
    BB19["Block 19\n0x34e458\n0x34e4a7"]
    BB20["Block 20\n0x34e4a8\n0x34e4af"]
    BB21["Block 21\n0x34e4b0\n0x34e4bf"]
    BB22["Block 22\n0x34e4c0\n0x34e4cf"]
    BB23["Block 23\n0x34e4d0\n0x34e4d7"]
    BB24["Block 24\n0x34e4d8\n0x34e4df"]
    BB25["Block 25\n0x34e4e0\n0x34e4e7"]
    BB26["Block 26\n0x34e4e8\n0x34e4ef"]
    BB27["Block 27\n0x34e4f0\n0x34e503"]
    BB28["Block 28\n0x34e504\n0x34e513"]
    BB29["Block 29\n0x34e514\n0x34e523"]
    BB30["Block 30\n0x34e524\n0x34e52b"]
    BB31["Block 31\n0x34e52c\n0x34e533"]
    BB32["Block 32\n0x34e534\n0x34e583"]
    BB33["Block 33\n0x34e584\n0x34e58b"]
    BB34["Block 34\n0x34e58c\n0x34e59b"]
    BB35["Block 35\n0x34e59c\n0x34e5ab"]
    BB36["Block 36\n0x34e5ac\n0x34e5b3"]
    BB37["Block 37\n0x34e5b4\n0x34e5bb"]
    BB38["Block 38\n0x34e5bc\n0x34e5c3"]
    BB39["Block 39\n0x34e5c4\n0x34e5cb"]
    BB40["Block 40\n0x34e5cc\n0x34e5df"]
    BB41["Block 41\n0x34e5e0\n0x34e5e7"]
    BB42["Block 42\n0x34e5e8\n0x34e5f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB5
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB6
    BB15 -->|"CONDITIONAL JUMP"| BB29
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB7
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB6
    BB18 -->|"UNCONDITIONAL JUMP"| BB5
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB5
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB5
    BB31 -->|"UNCONDITIONAL JUMP"| BB5
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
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
    BB42 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34e374 | 0x34e387 | 5 |
| 1 | 0x34e388 | 0x34e393 | 3 |
| 2 | 0x34e394 | 0x34e3a7 | 5 |
| 3 | 0x34e3a8 | 0x34e3af | 2 |
| 4 | 0x34e3b0 | 0x34e3bb | 3 |
| 5 | 0x34e3bc | 0x34e3c3 | 2 |
| 6 | 0x34e3c4 | 0x34e3cf | 3 |
| 7 | 0x34e3d0 | 0x34e3db | 3 |
| 8 | 0x34e3dc | 0x34e3e3 | 2 |
| 9 | 0x34e3e4 | 0x34e3eb | 2 |
| 10 | 0x34e3ec | 0x34e3f3 | 2 |
| 11 | 0x34e3f4 | 0x34e3fb | 2 |
| 12 | 0x34e3fc | 0x34e403 | 2 |
| 13 | 0x34e404 | 0x34e40b | 2 |
| 14 | 0x34e40c | 0x34e41b | 4 |
| 15 | 0x34e41c | 0x34e423 | 2 |
| 16 | 0x34e424 | 0x34e42b | 2 |
| 17 | 0x34e42c | 0x34e43b | 4 |
| 18 | 0x34e43c | 0x34e457 | 7 |
| 19 | 0x34e458 | 0x34e4a7 | 20 |
| 20 | 0x34e4a8 | 0x34e4af | 2 |
| 21 | 0x34e4b0 | 0x34e4bf | 4 |
| 22 | 0x34e4c0 | 0x34e4cf | 4 |
| 23 | 0x34e4d0 | 0x34e4d7 | 2 |
| 24 | 0x34e4d8 | 0x34e4df | 2 |
| 25 | 0x34e4e0 | 0x34e4e7 | 2 |
| 26 | 0x34e4e8 | 0x34e4ef | 2 |
| 27 | 0x34e4f0 | 0x34e503 | 5 |
| 28 | 0x34e504 | 0x34e513 | 4 |
| 29 | 0x34e514 | 0x34e523 | 4 |
| 30 | 0x34e524 | 0x34e52b | 2 |
| 31 | 0x34e52c | 0x34e533 | 2 |
| 32 | 0x34e534 | 0x34e583 | 20 |
| 33 | 0x34e584 | 0x34e58b | 2 |
| 34 | 0x34e58c | 0x34e59b | 4 |
| 35 | 0x34e59c | 0x34e5ab | 4 |
| 36 | 0x34e5ac | 0x34e5b3 | 2 |
| 37 | 0x34e5b4 | 0x34e5bb | 2 |
| 38 | 0x34e5bc | 0x34e5c3 | 2 |
| 39 | 0x34e5c4 | 0x34e5cb | 2 |
| 40 | 0x34e5cc | 0x34e5df | 5 |
| 41 | 0x34e5e0 | 0x34e5e7 | 2 |
| 42 | 0x34e5e8 | 0x34e5f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 1 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 23 |
| 0 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 29 | 43 |
| 28 | 45 |
| 0 | 46 |
| 45 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cap | typedef GLenum uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e0f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (unique, 0x100001d6, 8) |
| global_write | addr: (unique, 0x100001de, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001ee, 8) |
| global_write | addr: (unique, 0x100001f6, 8) |
| global_write | addr: (unique, 0x100001fe, 8) |
| global_write | addr: (unique, 0x10000206, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000020e, 8) |
| global_write | addr: (unique, 0x10000216, 8) |
| global_write | addr: (unique, 0x1000021e, 8) |

## Call Graph

```mermaid
flowchart LR
    emu_glEnable["emu_glEnable"]
    emu_glEnable_caller["emu_glEnable"]
    emu_glEnable_caller --> emu_glEnable
    GetLight_callee["GetLight"]
    emu_glEnable -->|"call"| GetLight_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_glEnable -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_glEnable -->|"call"| None_callee
    None_callee[""]
    emu_glEnable -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_glEnable -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_glEnable -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_glEnable -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_glEnable -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_glEnable -->|"call"| None_callee
    None_callee[""]
    emu_glEnable -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_glEnable -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_glEnable -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_glEnable -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glEnable` | `—` | `0x331560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLight` | `—` | `0x31e0f0` | `0x34e398` | No | Yes | GetLight |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34e4ac` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34e4c8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34e4c8` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34e4dc` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34e4ec` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34e508` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34e588` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34e5a4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34e5a4` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34e5b8` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34e5c8` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34e5e4` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949b60` | — | — | DATA | No | Yes |
| `0x33156c` | emu_glEnable | — | COMPUTED_CALL | Yes | Yes |
| `0x867678` | — | — | INDIRECTION | No | Yes |
| `0x88a688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_glEnable | — | WRITE | Yes | Yes |
