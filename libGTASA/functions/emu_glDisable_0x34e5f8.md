# Function: `emu_glDisable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34e5f8` |
| **Signature** | `void emu_glDisable(GLenum cap)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 166 |
| **Body Range** | `0x34e5f8` .. `0x34e88f` |

## Function Metadata

**Comment:**

EmuRenderState.cpp:55
DWARF DIE: 4d8ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34e5f8
 * Signature: void emu_glDisable(GLenum cap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLight @ 0x31e0f0 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: char * * | char
 * TYPE: uint | uint
 * TYPE: EmuLight * | EmuLight
 * TYPE: typedef GLenum uint | typedef GLenum uint
 */

/* EmuRenderState.cpp:55
   DWARF DIE: 4d8ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glDisable(GLenum cap)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  EmuLight *pEVar5;
  uint *puVar6;
  uint uVar7;
  char *pcVar8;
  
  pRVar4 = renderQueue;
  if ((int)cap < 0xbe2) {
    if ((int)cap < 0xb71) {
      if (cap == 0xb50) {
        curShaderStateFlags = curShaderStateFlags & 0xfffffffd;
        curEmulatorStateFlags = curEmulatorStateFlags | 0x10000000;
        return;
      }
      if (cap != 0xb57) {
        return;
      }
      puVar6 = &curEmulatorStateFlags;
      uVar7 = curEmulatorStateFlags & 0xf7ffffff;
    }
    else if (cap == 0xb71) {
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
      pcVar8[0] = '\0';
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
      puVar6 = &curEmulatorStateFlags;
      uVar7 = curEmulatorStateFlags & 0xfeffffff;
    }
    else {
      if (cap != 0xbc0) {
        return;
      }
      puVar6 = &curShaderStateFlags;
      uVar7 = curShaderStateFlags & 0xfffffffe;
    }
  }
  else if (cap - 0x4000 < 8) {
    pEVar5 = GetLight(cap - 0x4000);
                    /* Begin: inline void SetActive(EmuLight * this, bool withValue) */
    if (pEVar5->active != false) {
      pEVar5->dirty = true;
    }
    pEVar5->active = false;
    puVar6 = &curEmulatorStateFlags;
    uVar7 = curEmulatorStateFlags | 0x10000000;
  }
  else if (cap == 0xbe2) {
                    /* Begin: inline void emu_InternalDisableBlend(void) */
    if (emu_InternalBlendEnabled) {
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
      pcVar8[0] = '\0';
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
      emu_InternalBlendEnabled = false;
    }
    puVar6 = &curEmulatorStateFlags;
    uVar7 = curEmulatorStateFlags & 0xfbffffff;
  }
  else {
    if (cap != 0xde1) {
      return;
    }
    puVar6 = &curShaderStateFlags;
    uVar7 = curShaderStateFlags & 0xffffffdf;
  }
  *puVar6 = uVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34e5f8` | **COPY** | `(unique, 0x10000249, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x34e608` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000271, 4), (const, 0xbe2, 4)` | Signed integer less-than (<) |
| 2 | `0x34e608` | **CBRANCH** | `` | `(ram, 0x34e654, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x34e608` | **CAST** | `(unique, 0x10000271, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4 | `0x34e60c` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4000, 4), (const, 0x4000, 4)` | Integer subtraction |
| 5 | `0x34e610` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79000, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 6 | `0x34e614` | **CBRANCH** | `` | `(ram, 0x34e6a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x34e61c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e0f0, 8), (unique, 0x79000, 4)` | Direct function call |
| 8 | `0x34e61c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x34e61c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x34e61c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x34e61c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x34e620` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 13 | `0x34e620` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x34e624` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x34e624` | **CBRANCH** | `` | `(ram, 0x34e630, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x34e62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x34e62c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x34e62c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x34e62c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x34e62c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x34e62c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x34e630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x34e630` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x34e630` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x34e630` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x34e630` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x34e630` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x34e630` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x34e630` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34e630` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x34e630` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x34e638` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9944ac, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x34e640` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944ac, 4), (const, 0x10000000, 4)` | Bitwise OR |
| 34 | `0x34e644` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4)` | Store value to memory address |
| 35 | `0x34e644` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x34e644` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x59b00, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x34e644` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34e644` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x34e644` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34e644` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x34e644` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34e644` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x34e644` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34e644` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x34e648` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 46 | `0x34e648` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 47 | `0x34e648` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 48 | `0x34e648` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 49 | `0x34e650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x34e650` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 51 | `0x34e650` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 52 | `0x34e650` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 53 | `0x34e650` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 54 | `0x34e650` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 55 | `0x34e650` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 56 | `0x34e650` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 57 | `0x34e650` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 58 | `0x34e650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x34e650` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 60 | `0x34e650` | **COPY** | `(ram, 0x9944a8, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 61 | `0x34e650` | **COPY** | `(ram, 0x9944ac, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 62 | `0x34e650` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 63 | `0x34e650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x34e650` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 65 | `0x34e650` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 66 | `0x34e650` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 67 | `0x34e650` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 68 | `0x34e650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x34e650` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 70 | `0x34e650` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 71 | `0x34e650` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 72 | `0x34e650` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 73 | `0x34e650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x34e658` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000275, 4), (const, 0xb71, 4)` | Signed integer less-than (<) |
| 75 | `0x34e658` | **CBRANCH** | `` | `(ram, 0x34e680, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 76 | `0x34e658` | **CAST** | `(unique, 0x10000275, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 77 | `0x34e65c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb50, 4)` | Integer equality comparison (==) |
| 78 | `0x34e660` | **CBRANCH** | `` | `(ram, 0x34e6c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x34e664` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb57, 4)` | Integer inequality comparison (!=) |
| 80 | `0x34e668` | **CBRANCH** | `` | `(ram, 0x34e648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x34e670` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9944ac, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x34e678` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944ac, 4), (const, 0xf7ffffff, 4)` | Bitwise AND |
| 83 | `0x34e67c` | **BRANCH** | `` | `(ram, 0x34e644, 1)` | Unconditional jump to target address |
| 84 | `0x34e680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xb71, 4)` | Integer equality comparison (==) |
| 85 | `0x34e684` | **CBRANCH** | `` | `(ram, 0x34e6f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x34e688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xbc0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x34e68c` | **CBRANCH** | `` | `(ram, 0x34e648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x34e694` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9944a8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x34e69c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 90 | `0x34e6a0` | **BRANCH** | `` | `(ram, 0x34e644, 1)` | Unconditional jump to target address |
| 91 | `0x34e6a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xbe2, 4)` | Integer equality comparison (==) |
| 92 | `0x34e6a8` | **CBRANCH** | `` | `(ram, 0x34e7b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x34e6ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xde1, 4)` | Integer inequality comparison (!=) |
| 94 | `0x34e6b0` | **CBRANCH** | `` | `(ram, 0x34e648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x34e6b8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9944a8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x34e6c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xffffffdf, 4)` | Bitwise AND |
| 97 | `0x34e6c4` | **BRANCH** | `` | `(ram, 0x34e644, 1)` | Unconditional jump to target address |
| 98 | `0x34e6e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 99 | `0x34e6e4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0x9944ac, 4), (const, 0x10000000, 4)` | Bitwise OR |
| 100 | `0x34e704` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x34e704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x34e708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4)` | Store value to memory address |
| 103 | `0x34e708` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x34e708` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x34e708` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x34e708` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x34e708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x34e70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x20, 1)` | Store value to memory address |
| 109 | `0x34e70c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x34e70c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x34e70c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x34e70c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x34e70c` | **PTRADD** | `(unique, 0x100001c9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x34e70c` | **PTRADD** | `(unique, 0x100001d1, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x34e70c` | **PTRADD** | `(unique, 0x100001d9, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x34e70c` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x34e70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 1)` | Store value to memory address |
| 118 | `0x34e70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 1)` | Store value to memory address |
| 119 | `0x34e70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x0, 1)` | Store value to memory address |
| 120 | `0x34e710` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x34e710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000249, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x34e714` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x34e718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 124 | `0x34e718` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x34e718` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x34e718` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x34e718` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x34e718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000249, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x34e718` | **COPY** | `(unique, 0x10000251, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 130 | `0x34e720` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x34e720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x34e724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1)` | Store value to memory address |
| 133 | `0x34e724` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x34e724` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x34e724` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x34e724` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x34e724` | **PTRADD** | `(unique, 0x100001e9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x34e724` | **PTRADD** | `(unique, 0x100001f1, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x34e724` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x34e724` | **PTRADD** | `(unique, 0x10000201, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x34e724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 1)` | Store value to memory address |
| 142 | `0x34e724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 1)` | Store value to memory address |
| 143 | `0x34e724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 1)` | Store value to memory address |
| 144 | `0x34e728` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x34e728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000251, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x34e72c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x34e730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 148 | `0x34e730` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x34e730` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x34e730` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x34e730` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x34e730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000251, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x34e730` | **COPY** | `(unique, 0x10000259, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 154 | `0x34e738` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x34e738` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x34e73c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 157 | `0x34e73c` | **CBRANCH** | `` | `(ram, 0x34e748, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 158 | `0x34e740` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x34e740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x34e744` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 161 | `0x34e744` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x34e744` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x34e744` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x34e744` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x34e748` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x34e748` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x34e748` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x34e748` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x34e748` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x34e748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000259, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x34e74c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x34e74c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000259, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x34e750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000259, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x34e754` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000279, 8), (unique, 0x10000281, 8)` | Integer subtraction |
| 175 | `0x34e754` | **CAST** | `(unique, 0x10000279, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 176 | `0x34e754` | **CAST** | `(unique, 0x10000281, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 177 | `0x34e758` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 178 | `0x34e758` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x34e758` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x34e758` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x34e758` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x34e75c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x34e760` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 184 | `0x34e760` | **CALLOTHER** | `(unique, 0x10000289, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 185 | `0x34e760` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x34e760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 187 | `0x34e760` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 188 | `0x34e760` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x34e760` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x34e760` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x34e760` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x34e760` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x34e760` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x34e760` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x34e760` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x34e760` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x34e760` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000289, 1)` | Type cast without changing bit representation |
| 198 | `0x34e764` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 199 | `0x34e764` | **CBRANCH** | `` | `(ram, 0x34e758, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 200 | `0x34e768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x34e768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000259, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x34e76c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 203 | `0x34e76c` | **CBRANCH** | `` | `(ram, 0x34e778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x34e770` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x34e770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000259, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x34e774` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 207 | `0x34e774` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x34e774` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x34e774` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x34e774` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x34e778` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x34e778` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x34e778` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x34e778` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x34e778` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x34e778` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000259, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x34e77c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 218 | `0x34e77c` | **CBRANCH** | `` | `(ram, 0x34e788, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 219 | `0x34e784` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000259, 8)` | Direct function call |
| 220 | `0x34e784` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x34e784` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x34e784` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x34e784` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x34e788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x34e788` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x34e788` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x34e788` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x34e788` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x34e788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000259, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x34e78c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x34e78c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000259, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x34e790` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x34e798` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 234 | `0x34e798` | **CBRANCH** | `` | `(ram, 0x34e7a4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 235 | `0x34e7a0` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000259, 8)` | Direct function call |
| 236 | `0x34e7a0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x34e7a0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x34e7a0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x34e7a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x34e7a4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x34e7a4` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x34e7a4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x34e7a4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x34e7a8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9944ac, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x34e7b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944ac, 4), (const, 0xfeffffff, 4)` | Bitwise AND |
| 246 | `0x34e7b4` | **BRANCH** | `` | `(ram, 0x34e644, 1)` | Unconditional jump to target address |
| 247 | `0x34e7c4` | **CBRANCH** | `` | `(ram, 0x34e87c, 1), (ram, 0x991178, 1)` | Conditional branch based on boolean condition |
| 248 | `0x34e7d8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x34e7d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x34e7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 251 | `0x34e7dc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x34e7dc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x34e7dc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x34e7dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x34e7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x34e7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x22, 1)` | Store value to memory address |
| 257 | `0x34e7e0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x34e7e0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x34e7e0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x34e7e0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x34e7e0` | **PTRADD** | `(unique, 0x10000209, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x34e7e0` | **PTRADD** | `(unique, 0x10000211, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x34e7e0` | **PTRADD** | `(unique, 0x10000219, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x34e7e0` | **PTRADD** | `(unique, 0x10000221, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x34e7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 1)` | Store value to memory address |
| 266 | `0x34e7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1)` | Store value to memory address |
| 267 | `0x34e7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 1)` | Store value to memory address |
| 268 | `0x34e7e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x34e7e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000249, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x34e7e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x34e7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 272 | `0x34e7ec` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x34e7ec` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x34e7ec` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x34e7ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x34e7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000249, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x34e7ec` | **COPY** | `(unique, 0x10000261, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 278 | `0x34e7f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x34e7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x34e7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 1)` | Store value to memory address |
| 281 | `0x34e7f8` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x34e7f8` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x34e7f8` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x34e7f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x34e7f8` | **PTRADD** | `(unique, 0x10000229, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x34e7f8` | **PTRADD** | `(unique, 0x10000231, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x34e7f8` | **PTRADD** | `(unique, 0x10000239, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x34e7f8` | **PTRADD** | `(unique, 0x10000241, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x34e7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x0, 1)` | Store value to memory address |
| 290 | `0x34e7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x0, 1)` | Store value to memory address |
| 291 | `0x34e7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x0, 1)` | Store value to memory address |
| 292 | `0x34e7fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x34e7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x34e800` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x34e804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 296 | `0x34e804` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x34e804` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x34e804` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x34e804` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x34e804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x34e804` | **COPY** | `(unique, 0x10000269, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 302 | `0x34e80c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 303 | `0x34e80c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x34e810` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 305 | `0x34e810` | **CBRANCH** | `` | `(ram, 0x34e81c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 306 | `0x34e814` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x34e814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x34e818` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 309 | `0x34e818` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x34e818` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x34e818` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x34e818` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x34e81c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x34e81c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x34e81c` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x34e81c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x34e81c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x34e81c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000269, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x34e820` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x34e820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000269, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x34e824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000269, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x34e828` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000028a, 8), (unique, 0x10000292, 8)` | Integer subtraction |
| 323 | `0x34e828` | **CAST** | `(unique, 0x1000028a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 324 | `0x34e828` | **CAST** | `(unique, 0x10000292, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 325 | `0x34e82c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 326 | `0x34e82c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x34e82c` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x34e82c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x34e82c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x34e830` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x34e834` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 332 | `0x34e834` | **CALLOTHER** | `(unique, 0x1000029a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 333 | `0x34e834` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 334 | `0x34e834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 335 | `0x34e834` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 336 | `0x34e834` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x34e834` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x34e834` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x34e834` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x34e834` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x34e834` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x34e834` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x34e834` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x34e834` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x34e834` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000029a, 1)` | Type cast without changing bit representation |
| 346 | `0x34e838` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 347 | `0x34e838` | **CBRANCH** | `` | `(ram, 0x34e82c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 348 | `0x34e83c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 349 | `0x34e83c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000269, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x34e840` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 351 | `0x34e840` | **CBRANCH** | `` | `(ram, 0x34e84c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 352 | `0x34e844` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x34e844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000269, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x34e848` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 355 | `0x34e848` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x34e848` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x34e848` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x34e848` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x34e84c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 360 | `0x34e84c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x34e84c` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x34e84c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x34e84c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x34e84c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000269, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x34e850` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 366 | `0x34e850` | **CBRANCH** | `` | `(ram, 0x34e85c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 367 | `0x34e858` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000269, 8)` | Direct function call |
| 368 | `0x34e858` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x34e858` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x34e858` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x34e858` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x34e85c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x34e85c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x34e85c` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x34e85c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x34e85c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x34e85c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000269, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x34e860` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x34e860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000269, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x34e864` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x34e86c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 382 | `0x34e86c` | **CBRANCH** | `` | `(ram, 0x34e878, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 383 | `0x34e874` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000269, 8)` | Direct function call |
| 384 | `0x34e874` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x34e874` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x34e874` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x34e874` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x34e878` | **COPY** | `(ram, 0x991178, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 389 | `0x34e878` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x34e878` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x34e878` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x34e87c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x34e87c` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x34e87c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x34e87c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x34e880` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9944ac, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x34e888` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944ac, 4), (const, 0xfbffffff, 4)` | Bitwise AND |
| 398 | `0x34e88c` | **BRANCH** | `` | `(ram, 0x34e644, 1)` | Unconditional jump to target address |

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
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 438 | 1397 | 959 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 202 | 1400 | 1198 |
| pRVar4 | (unique, 0x10000249, 8) | ? | — | 1328 | 1388 | 60 |
| pRVar4 | (unique, 0x10000251, 8) | ? | — | 1331 | 1389 | 58 |
| pRVar4 | (unique, 0x10000259, 8) | ? | — | 460 | 1390 | 930 |
| pRVar4 | (unique, 0x10000261, 8) | ? | — | 1348 | 1391 | 43 |
| pRVar4 | (unique, 0x10000269, 8) | ? | — | 224 | 1392 | 1168 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 427 | 1337 | 910 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 191 | 1354 | 1163 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 442 | 602 | 160 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 435 | 602 | 167 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 440 | 602 | 162 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 206 | 599 | 393 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 199 | 599 | 400 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 204 | 599 | 395 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 116 | 1005 | 889 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 261 | 1005 | 744 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 307 | 1005 | 698 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 360 | 1005 | 645 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 493 | 1005 | 512 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 68 | 1005 | 937 |
| uVar7 | (register, 0x4048, 4) | ? | — | 71 | 1005 | 934 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 370 | 1363 | 993 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 389 | 1370 | 981 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 418 | 1396 | 978 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 134 | 1377 | 1243 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 153 | 1384 | 1231 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 182 | 1399 | 1217 |
| pEVar5 | (register, 0x4000, 8) | ? | — | 48 | 1325 | 1277 |
| puVar6 | (register, 0x4040, 8) | ? | — | 71 | 891 | 820 |
| puVar6 | (register, 0x4040, 8) | ? | — | 64 | 891 | 827 |
| puVar6 | (register, 0x4040, 8) | ? | — | 112 | 891 | 779 |
| puVar6 | (register, 0x4040, 8) | ? | — | 257 | 891 | 634 |
| puVar6 | (register, 0x4040, 8) | ? | — | 303 | 891 | 588 |
| puVar6 | (register, 0x4040, 8) | ? | — | 356 | 891 | 535 |
| puVar6 | (register, 0x4040, 8) | ? | — | 489 | 891 | 402 |
| cap | (register, 0x4000, 4) | ? | — | 33 | 1394 | 1361 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cap | typedef GLenum uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x34e760 | INT_NOTEQUAL@0x34e764 |
| cVar2 | (unique, 0x71800, 1) | 0x34e834 | INT_NOTEQUAL@0x34e838 |
| uVar7 | (register, 0x4048, 4) | 0x34e644 | STORE@0x34e644 |
| puVar6 | (register, 0x4040, 8) | 0x34e644 | STORE@0x34e644 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 122

## Decompiler AST

Nodes: 847 | Edges: 846

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34e5f8 | — |
| block_1 | BlockNode | B1 | 0x34e654 | — |
| block_2 | BlockNode | B2 | 0x34e680 | — |
| block_3 | BlockNode | B3 | 0x34e6f4 | — |
| block_4 | BlockNode | B4 | 0x34e740 | — |
| block_5 | BlockNode | B5 | 0x34e748 | — |
| block_6 | BlockNode | B6 | 0x34e758 | — |
| block_7 | BlockNode | B7 | 0x34e760 | — |
| block_8 | BlockNode | B8 | 0x34e760 | — |
| block_9 | BlockNode | B9 | 0x34e768 | — |
| block_10 | BlockNode | B10 | 0x34e770 | — |
| block_11 | BlockNode | B11 | 0x34e778 | — |
| block_12 | BlockNode | B12 | 0x34e780 | — |
| block_13 | BlockNode | B13 | 0x34e788 | — |
| block_14 | BlockNode | B14 | 0x34e79c | — |
| block_15 | BlockNode | B15 | 0x34e7a4 | — |
| block_16 | BlockNode | B16 | 0x34e688 | — |
| block_17 | BlockNode | B17 | 0x34e648 | — |
| block_18 | BlockNode | B18 | 0x34e690 | — |
| block_19 | BlockNode | B19 | 0x34e65c | — |
| block_20 | BlockNode | B20 | 0x34e648 | — |
| block_21 | BlockNode | B21 | 0x34e664 | — |
| block_22 | BlockNode | B22 | 0x34e648 | — |
| block_23 | BlockNode | B23 | 0x34e66c | — |
| block_24 | BlockNode | B24 | 0x34e60c | — |
| block_25 | BlockNode | B25 | 0x34e6a4 | — |
| block_26 | BlockNode | B26 | 0x34e7b8 | — |
| block_27 | BlockNode | B27 | 0x34e7c8 | — |
| block_28 | BlockNode | B28 | 0x34e814 | — |
| block_29 | BlockNode | B29 | 0x34e81c | — |
| block_30 | BlockNode | B30 | 0x34e82c | — |
| block_31 | BlockNode | B31 | 0x34e834 | — |
| block_32 | BlockNode | B32 | 0x34e834 | — |
| block_33 | BlockNode | B33 | 0x34e83c | — |
| block_34 | BlockNode | B34 | 0x34e844 | — |
| block_35 | BlockNode | B35 | 0x34e84c | — |
| block_36 | BlockNode | B36 | 0x34e854 | — |
| block_37 | BlockNode | B37 | 0x34e85c | — |
| block_38 | BlockNode | B38 | 0x34e870 | — |
| block_39 | BlockNode | B39 | 0x34e878 | — |
| block_40 | BlockNode | B40 | 0x34e87c | — |
| block_41 | BlockNode | B41 | 0x34e6ac | — |
| block_42 | BlockNode | B42 | 0x34e648 | — |
| block_43 | BlockNode | B43 | 0x34e6b4 | — |
| block_44 | BlockNode | B44 | 0x34e618 | — |
| block_45 | BlockNode | B45 | 0x34e628 | — |
| block_46 | BlockNode | B46 | 0x34e630 | — |
| block_47 | BlockNode | B47 | 0x34e644 | — |
| stmt_0 | StmtNode | assignment | 0x34e5f8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000249, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x34e608 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000271, 4), (const, 0xbe2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x34e608 | 2 |
| expr_5 | ExprNode | None (ram, 0x34e654, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x34e608 | 3 |
| expr_7 | ExprNode | (unique, 0x10000271, 4) (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x34e60c | 4 |
| expr_9 | ExprNode | (unique, 0x79000, 4) (register, 0x4000, 4), (const, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34e610 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x79000, 4), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x34e614 | 6 |
| expr_13 | ExprNode | None (ram, 0x34e6a4, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | call | 0x34e61c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31e0f0, 8), (unique, 0x79000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34e61c | 8 |
| expr_17 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34e61c | 9 |
| expr_19 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34e61c | 10 |
| expr_21 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34e61c | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | load | 0x34e620 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34e620 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34e624 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x34e624 | 15 |
| expr_31 | ExprNode | None (ram, 0x34e630, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | store | 0x34e62c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x34e62c | 17 |
| expr_35 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34e62c | 18 |
| expr_37 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34e62c | 19 |
| expr_39 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34e62c | 20 |
| expr_41 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34e62c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x34e630 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x34e630 | 23 |
| expr_47 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34e630 | 24 |
| expr_49 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x34e630 | 25 |
| expr_51 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34e630 | 26 |
| expr_53 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34e630 | 27 |
| expr_55 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34e630 | 28 |
| expr_57 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34e630 | 29 |
| expr_59 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34e630 | 30 |
| expr_61 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34e630 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34e638 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9944ac, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34e640 | 33 |
| expr_67 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944ac, 4), (const, 0x10000000, 4) | — | — |
| stmt_68 | StmtNode | store | 0x34e644 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34e644 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_72 | StmtNode | assignment | 0x34e644 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 4) (unique, 0x59b00, 4), (unique, 0x24300, 4), (unique, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x34e644 | 37 |
| expr_75 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34e644 | 38 |
| expr_77 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)... | — | — |
| stmt_78 | StmtNode | assignment | 0x34e644 | 39 |
| expr_79 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x47, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34e644 | 40 |
| expr_81 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4)... | — | — |
| stmt_82 | StmtNode | assignment | 0x34e644 | 41 |
| expr_83 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x47, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34e644 | 42 |
| expr_85 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)... | — | — |
| stmt_86 | StmtNode | assignment | 0x34e644 | 43 |
| expr_87 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x47, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34e644 | 44 |
| expr_89 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)... | — | — |
| stmt_90 | StmtNode | assignment | 0x34e648 | 45 |
| expr_91 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x34e648 | 46 |
| expr_93 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34e648 | 47 |
| expr_95 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34e648 | 48 |
| expr_97 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_98 | StmtNode | return | 0x34e650 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x34e650 | 50 |
| expr_101 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x34e650 | 51 |
| expr_103 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34e650 | 52 |
| expr_105 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34e650 | 53 |
| expr_107 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34e650 | 54 |
| expr_109 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x34e650 | 55 |
| expr_111 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34e650 | 56 |
| expr_113 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34e650 | 57 |
| expr_115 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_116 | StmtNode | return | 0x34e650 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34e650 | 59 |
| expr_119 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x34e650 | 60 |
| expr_121 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x24300, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34e650 | 61 |
| expr_123 | ExprNode | (ram, 0x9944ac, 4) (unique, 0x59b00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34e650 | 62 |
| expr_125 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_126 | StmtNode | return | 0x34e650 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34e650 | 64 |
| expr_129 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x34e650 | 65 |
| expr_131 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34e650 | 66 |
| expr_133 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34e650 | 67 |
| expr_135 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_136 | StmtNode | return | 0x34e650 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34e650 | 69 |
| expr_139 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x34e650 | 70 |
| expr_141 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34e650 | 71 |
| expr_143 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34e650 | 72 |
| expr_145 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_146 | StmtNode | return | 0x34e650 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x34e658 | 74 |
| expr_149 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000275, 4), (const, 0xb71, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x34e658 | 75 |
| expr_151 | ExprNode | None (ram, 0x34e680, 1), (unique, 0x2800, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x34e658 | 76 |
| expr_153 | ExprNode | (unique, 0x10000275, 4) (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34e65c | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb50, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x34e660 | 78 |
| expr_157 | ExprNode | None (ram, 0x34e6c8, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x34e664 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb57, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x34e668 | 80 |
| expr_161 | ExprNode | None (ram, 0x34e648, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x34e670 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9944ac, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x34e678 | 82 |
| expr_165 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944ac, 4), (const, 0xf7ffffff, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x34e67c | 83 |
| expr_167 | ExprNode | None (ram, 0x34e644, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x34e680 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xb71, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x34e684 | 85 |
| expr_171 | ExprNode | None (ram, 0x34e6f4, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x34e688 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xbc0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x34e68c | 87 |
| expr_175 | ExprNode | None (ram, 0x34e648, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x34e694 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9944a8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34e69c | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x34e6a0 | 90 |
| expr_181 | ExprNode | None (ram, 0x34e644, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x34e6a4 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xbe2, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x34e6a8 | 92 |
| expr_185 | ExprNode | None (ram, 0x34e7b8, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x34e6ac | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xde1, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x34e6b0 | 94 |
| expr_189 | ExprNode | None (ram, 0x34e648, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x34e6b8 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9944a8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x34e6c0 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xffffffdf, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x34e6c4 | 97 |
| expr_195 | ExprNode | None (ram, 0x34e644, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x34e6e0 | 98 |
| expr_197 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34e6e4 | 99 |
| expr_199 | ExprNode | (unique, 0x59b00, 4) (ram, 0x9944ac, 4), (const, 0x10000000, 4) | — | — |
| stmt_200 | StmtNode | load | 0x34e704 | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34e704 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_204 | StmtNode | store | 0x34e708 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x34e708 | 103 |
| expr_207 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x174, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x34e708 | 104 |
| expr_209 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x174, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x34e708 | 105 |
| expr_211 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x174, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x34e708 | 106 |
| expr_213 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x174, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x34e708 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_216 | StmtNode | store | 0x34e70c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x20, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x34e70c | 109 |
| expr_219 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x176, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x34e70c | 110 |
| expr_221 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x176, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x34e70c | 111 |
| expr_223 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x176, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x34e70c | 112 |
| expr_225 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x176, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x34e70c | 113 |
| expr_227 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x34e70c | 114 |
| expr_229 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x34e70c | 115 |
| expr_231 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x34e70c | 116 |
| expr_233 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | store | 0x34e70c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | store | 0x34e70c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | store | 0x34e70c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | load | 0x34e710 | 120 |
| expr_241 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x34e710 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000249, 8), (const, 0x420, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x34e714 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | store | 0x34e718 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x34e718 | 124 |
| expr_249 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x181, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x34e718 | 125 |
| expr_251 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x181, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x34e718 | 126 |
| expr_253 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x181, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x34e718 | 127 |
| expr_255 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x181, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x34e718 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000249, 8), (const, 0x420, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x34e718 | 129 |
| expr_259 | ExprNode | (unique, 0x10000251, 8) (ram, 0x99a238, 8) | — | — |
| stmt_260 | StmtNode | load | 0x34e720 | 130 |
| expr_261 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x34e720 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_264 | StmtNode | store | 0x34e724 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x34e724 | 133 |
| expr_267 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x188, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x34e724 | 134 |
| expr_269 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x188, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x34e724 | 135 |
| expr_271 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x188, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x34e724 | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x188, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x34e724 | 137 |
| expr_275 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x34e724 | 138 |
| expr_277 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x34e724 | 139 |
| expr_279 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x34e724 | 140 |
| expr_281 | ExprNode | (unique, 0x10000201, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | store | 0x34e724 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | store | 0x34e724 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | store | 0x34e724 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | load | 0x34e728 | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x34e728 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000251, 8), (const, 0x420, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x34e72c | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | store | 0x34e730 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x34e730 | 148 |
| expr_297 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x193, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x34e730 | 149 |
| expr_299 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x193, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x34e730 | 150 |
| expr_301 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x193, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x34e730 | 151 |
| expr_303 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x193, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x34e730 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000251, 8), (const, 0x420, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x34e730 | 153 |
| expr_307 | ExprNode | (unique, 0x10000259, 8) (ram, 0x99a238, 8) | — | — |
| stmt_308 | StmtNode | load | 0x34e738 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x34e738 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x34e73c | 156 |
| expr_313 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x34e73c | 157 |
| expr_315 | ExprNode | None (ram, 0x34e748, 1), (unique, 0x31500, 1) | — | — |
| stmt_316 | StmtNode | load | 0x34e740 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x34e740 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_320 | StmtNode | call | 0x34e744 | 160 |
| expr_321 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x34e744 | 161 |
| expr_323 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x19e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x34e744 | 162 |
| expr_325 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x19e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x34e744 | 163 |
| expr_327 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x19e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x34e744 | 164 |
| expr_329 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x19e, 4) | — | — |
| stmt_330 | StmtNode | load | 0x34e748 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x34e748 | 166 |
| expr_333 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x34e748 | 167 |
| expr_335 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x34e748 | 168 |
| expr_337 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x34e748 | 169 |
| expr_339 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x34e748 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000259, 8), (const, 0x420, 8) | — | — |
| stmt_342 | StmtNode | load | 0x34e74c | 171 |
| expr_343 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x34e74c | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000259, 8), (const, 0x418, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x34e750 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000259, 8), (const, 0x418, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x34e754 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (unique, 0x10000279, 8), (unique, 0x10000281, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x34e754 | 175 |
| expr_351 | ExprNode | (unique, 0x10000279, 8) (register, 0x4048, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x34e754 | 176 |
| expr_353 | ExprNode | (unique, 0x10000281, 8) (register, 0x4050, 8) | — | — |
| stmt_354 | StmtNode | load | 0x34e758 | 177 |
| expr_355 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x34e758 | 178 |
| expr_357 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x34e758 | 179 |
| expr_359 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x34e758 | 180 |
| expr_361 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x34e758 | 181 |
| expr_363 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x34e75c | 182 |
| expr_365 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_366 | StmtNode | assignment | 0x34e760 | 183 |
| expr_367 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_368 | StmtNode | call | 0x34e760 | 184 |
| expr_369 | ExprNode | (unique, 0x10000289, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x34e760 | 185 |
| expr_371 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_372 | StmtNode | store | 0x34e760 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_374 | StmtNode | call | 0x34e760 | 187 |
| expr_375 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x34e760 | 188 |
| expr_377 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x34e760 | 189 |
| expr_379 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x1b7, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x34e760 | 190 |
| expr_381 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x34e760 | 191 |
| expr_383 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x1b7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x34e760 | 192 |
| expr_385 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x34e760 | 193 |
| expr_387 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x1b7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x34e760 | 194 |
| expr_389 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x34e760 | 195 |
| expr_391 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1b7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x34e760 | 196 |
| expr_393 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x34e760 | 197 |
| expr_395 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000289, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x34e764 | 198 |
| expr_397 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | branch | 0x34e764 | 199 |
| expr_399 | ExprNode | None (ram, 0x34e758, 1), (unique, 0x31300, 1) | — | — |
| stmt_400 | StmtNode | load | 0x34e768 | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x34e768 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000259, 8), (const, 0x3e9, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x34e76c | 202 |
| expr_405 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x34e76c | 203 |
| expr_407 | ExprNode | None (ram, 0x34e778, 1), (unique, 0x31500, 1) | — | — |
| stmt_408 | StmtNode | load | 0x34e770 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x34e770 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000259, 8), (const, 0x3f0, 8) | — | — |
| stmt_412 | StmtNode | call | 0x34e774 | 206 |
| expr_413 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x34e774 | 207 |
| expr_415 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x1c4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x34e774 | 208 |
| expr_417 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x1c4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x34e774 | 209 |
| expr_419 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x1c4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x34e774 | 210 |
| expr_421 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1c4, 4) | — | — |
| stmt_422 | StmtNode | load | 0x34e778 | 211 |
| expr_423 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x34e778 | 212 |
| expr_425 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x34e778 | 213 |
| expr_427 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x34e778 | 214 |
| expr_429 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x34e778 | 215 |
| expr_431 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x34e778 | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000259, 8), (const, 0x3e8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x34e77c | 217 |
| expr_435 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x34e77c | 218 |
| expr_437 | ExprNode | None (ram, 0x34e788, 1), (unique, 0x31300, 1) | — | — |
| stmt_438 | StmtNode | call | 0x34e784 | 219 |
| expr_439 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000259, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x34e784 | 220 |
| expr_441 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x1cc, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x34e784 | 221 |
| expr_443 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x1cc, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x34e784 | 222 |
| expr_445 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x1cc, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x34e784 | 223 |
| expr_447 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1cc, 4) | — | — |
| stmt_448 | StmtNode | load | 0x34e788 | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x34e788 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34e5f8 | (unique, 0x10000249, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000249, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x34e608 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000271, 4), (const, 0xbe2, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000271, 4), (const, 0xbe2, 4) | inferred |
| 2 | 0x34e608 | if ((unique, 0x2b00, 1)) goto (ram, 0x34e654, 1) |  | (ram, 0x34e654, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x34e608 | (unique, 0x10000271, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000271, 4) | (register, 0x4000, 4) | inferred |
| 4 | 0x34e60c | (unique, 0x79000, 4) = (register, 0x4000, 4) - (const, 0x4000, 4) | (unique, 0x79000, 4) | (register, 0x4000, 4), (const, 0x4000, 4) | exact |
| 5 | 0x34e610 | (register, 0x105, 1) = int_less((unique, 0x79000, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x79000, 4), (const, 0x8, 4) | inferred |
| 6 | 0x34e614 | if ((register, 0x105, 1)) goto (ram, 0x34e6a4, 1) |  | (ram, 0x34e6a4, 1), (register, 0x105, 1) | inferred |
| 7 | 0x34e61c | (register, 0x4000, 8) = (ram, 0x31e0f0, 8)((unique, 0x79000, 4)) | (register, 0x4000, 8) | (ram, 0x31e0f0, 8), (unique, 0x79000, 4) | inferred |
| 8 | 0x34e61c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x30, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x30, 4) | inferred |
| 9 | 0x34e61c | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x30, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x30, 4) | inferred |
| 10 | 0x34e61c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x30, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x30, 4) | inferred |
| 11 | 0x34e61c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x30, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x30, 4) | inferred |
| 12 | 0x34e620 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 13 | 0x34e620 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x34e624 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x34e624 | if ((unique, 0x31500, 1)) goto (ram, 0x34e630, 1) |  | (ram, 0x34e630, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x34e62c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 17 | 0x34e62c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x39, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x39, 4) | inferred |
| 18 | 0x34e62c | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x39, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x39, 4) | inferred |
| 19 | 0x34e62c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x39, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x39, 4) | inferred |
| 20 | 0x34e62c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x39, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x39, 4) | inferred |
| 21 | 0x34e62c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 22 | 0x34e630 | *((unique, 0x100000b1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1) | exact |
| 23 | 0x34e630 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x3d, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x3d, 4) | inferred |
| 24 | 0x34e630 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 25 | 0x34e630 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x3d, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x34e630 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 27 | 0x34e630 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x3d, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x3d, 4) | inferred |
| 28 | 0x34e630 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 29 | 0x34e630 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3d, 4) | inferred |
| 30 | 0x34e630 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 31 | 0x34e630 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x34e638 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9944ac, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9944ac, 8) | inferred |
| 33 | 0x34e640 | (unique, 0x59b00, 4) = int_or((ram, 0x9944ac, 4), (const, 0x10000000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944ac, 4), (const, 0x10000000, 4) | inferred |
| 34 | 0x34e644 | *((register, 0x4040, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4) | exact |
| 35 | 0x34e644 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 36 | 0x34e644 | (register, 0x4048, 4) = phi((unique, 0x59b00, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (unique, 0x24300, 4)) | (register, 0x4048, 4) | (unique, 0x59b00, 4), (unique, 0x24300, 4), (unique, 0x24300, 4), (... | inferred |
| 37 | 0x34e644 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x47, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x47, 4) | inferred |
| 38 | 0x34e644 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0... | inferred |
| 39 | 0x34e644 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x47, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x47, 4) | inferred |
| 40 | 0x34e644 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0... | inferred |
| 41 | 0x34e644 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x47, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x47, 4) | inferred |
| 42 | 0x34e644 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0... | inferred |
| 43 | 0x34e644 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x47, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x47, 4) | inferred |
| 44 | 0x34e644 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0... | inferred |
| 45 | 0x34e648 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 46 | 0x34e648 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 47 | 0x34e648 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 48 | 0x34e648 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 49 | 0x34e650 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x34e650 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 51 | 0x34e650 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 52 | 0x34e650 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 53 | 0x34e650 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 54 | 0x34e650 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 55 | 0x34e650 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 56 | 0x34e650 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 57 | 0x34e650 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 58 | 0x34e650 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x34e650 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 60 | 0x34e650 | (ram, 0x9944a8, 4) = copy((unique, 0x24300, 4)) | (ram, 0x9944a8, 4) | (unique, 0x24300, 4) | inferred |
| 61 | 0x34e650 | (ram, 0x9944ac, 4) = copy((unique, 0x59b00, 4)) | (ram, 0x9944ac, 4) | (unique, 0x59b00, 4) | inferred |
| 62 | 0x34e650 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 63 | 0x34e650 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x34e650 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 65 | 0x34e650 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 66 | 0x34e650 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 67 | 0x34e650 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 68 | 0x34e650 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x34e650 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 70 | 0x34e650 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 71 | 0x34e650 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 72 | 0x34e650 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 73 | 0x34e650 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x34e658 | (unique, 0x2800, 1) = int_sless((unique, 0x10000275, 4), (const, 0xb71, 4)) | (unique, 0x2800, 1) | (unique, 0x10000275, 4), (const, 0xb71, 4) | inferred |
| 75 | 0x34e658 | if ((unique, 0x2800, 1)) goto (ram, 0x34e680, 1) |  | (ram, 0x34e680, 1), (unique, 0x2800, 1) | inferred |
| 76 | 0x34e658 | (unique, 0x10000275, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000275, 4) | (register, 0x4000, 4) | inferred |
| 77 | 0x34e65c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xb50, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb50, 4) | inferred |
| 78 | 0x34e660 | if ((register, 0x108, 1)) goto (ram, 0x34e6c8, 1) |  | (ram, 0x34e6c8, 1), (register, 0x108, 1) | inferred |
| 79 | 0x34e664 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xb57, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb57, 4) | inferred |
| 80 | 0x34e668 | if ((register, 0x108, 1)) goto (ram, 0x34e648, 1) |  | (ram, 0x34e648, 1), (register, 0x108, 1) | inferred |
| 81 | 0x34e670 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9944ac, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9944ac, 8) | inferred |
| 82 | 0x34e678 | (unique, 0x24300, 4) = int_and((ram, 0x9944ac, 4), (const, 0xf7ffffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944ac, 4), (const, 0xf7ffffff, 4) | inferred |
| 83 | 0x34e67c | branch((ram, 0x34e644, 1)) |  | (ram, 0x34e644, 1) | inferred |
| 84 | 0x34e680 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xb71, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xb71, 4) | inferred |
| 85 | 0x34e684 | if ((register, 0x108, 1)) goto (ram, 0x34e6f4, 1) |  | (ram, 0x34e6f4, 1), (register, 0x108, 1) | inferred |
| 86 | 0x34e688 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xbc0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xbc0, 4) | inferred |
| 87 | 0x34e68c | if ((register, 0x108, 1)) goto (ram, 0x34e648, 1) |  | (ram, 0x34e648, 1), (register, 0x108, 1) | inferred |
| 88 | 0x34e694 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9944a8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9944a8, 8) | inferred |
| 89 | 0x34e69c | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xfffffffe, 4) | inferred |
| 90 | 0x34e6a0 | branch((ram, 0x34e644, 1)) |  | (ram, 0x34e644, 1) | inferred |
| 91 | 0x34e6a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xbe2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xbe2, 4) | inferred |
| 92 | 0x34e6a8 | if ((register, 0x108, 1)) goto (ram, 0x34e7b8, 1) |  | (ram, 0x34e7b8, 1), (register, 0x108, 1) | inferred |
| 93 | 0x34e6ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xde1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xde1, 4) | inferred |
| 94 | 0x34e6b0 | if ((register, 0x108, 1)) goto (ram, 0x34e648, 1) |  | (ram, 0x34e648, 1), (register, 0x108, 1) | inferred |
| 95 | 0x34e6b8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9944a8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9944a8, 8) | inferred |
| 96 | 0x34e6c0 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xffffffdf, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xffffffdf, 4) | inferred |
| 97 | 0x34e6c4 | branch((ram, 0x34e644, 1)) |  | (ram, 0x34e644, 1) | inferred |
| 98 | 0x34e6e0 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xfffffffd, 4) | inferred |
| 99 | 0x34e6e4 | (unique, 0x59b00, 4) = int_or((ram, 0x9944ac, 4), (const, 0x10000000, 4)) | (unique, 0x59b00, 4) | (ram, 0x9944ac, 4), (const, 0x10000000, 4) | inferred |
| 100 | 0x34e704 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x34e704 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 102 | 0x34e708 | *((unique, 0xc000, 8)) = (const, 0x20, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x20, 4) | exact |
| 103 | 0x34e708 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x174, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x174, 4) | inferred |
| 104 | 0x34e708 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x174, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x174, 4) | inferred |
| 105 | 0x34e708 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x174, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x174, 4) | inferred |
| 106 | 0x34e708 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x174, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x174, 4) | inferred |
| 107 | 0x34e708 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 108 | 0x34e70c | *((unique, 0x100001c9, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x20, 1) | exact |
| 109 | 0x34e70c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x176, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x176, 4) | inferred |
| 110 | 0x34e70c | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x176, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x176, 4) | inferred |
| 111 | 0x34e70c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x176, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x176, 4) | inferred |
| 112 | 0x34e70c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x176, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x176, 4) | inferred |
| 113 | 0x34e70c | (unique, 0x100001c9, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001c9, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 114 | 0x34e70c | (unique, 0x100001d1, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001d1, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 115 | 0x34e70c | (unique, 0x100001d9, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001d9, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 116 | 0x34e70c | (unique, 0x100001e1, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001e1, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 117 | 0x34e70c | *((unique, 0x100001d1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 1) | exact |
| 118 | 0x34e70c | *((unique, 0x100001d9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 1) | exact |
| 119 | 0x34e70c | *((unique, 0x100001e1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e1, 8), (const, 0x0, 1) | exact |
| 120 | 0x34e710 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x34e710 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000249, 8), (const, 0x420, 8) | inferred |
| 122 | 0x34e714 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 123 | 0x34e718 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 124 | 0x34e718 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x181, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x181, 4) | inferred |
| 125 | 0x34e718 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x181, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x181, 4) | inferred |
| 126 | 0x34e718 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x181, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x181, 4) | inferred |
| 127 | 0x34e718 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x181, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x181, 4) | inferred |
| 128 | 0x34e718 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000249, 8), (const, 0x420, 8) | inferred |
| 129 | 0x34e718 | (unique, 0x10000251, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000251, 8) | (ram, 0x99a238, 8) | inferred |
| 130 | 0x34e720 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x34e720 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 132 | 0x34e724 | *((unique, 0x100001e9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1) | exact |
| 133 | 0x34e724 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x188, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x188, 4) | inferred |
| 134 | 0x34e724 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x188, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x188, 4) | inferred |
| 135 | 0x34e724 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x188, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x188, 4) | inferred |
| 136 | 0x34e724 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x188, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x188, 4) | inferred |
| 137 | 0x34e724 | (unique, 0x100001e9, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100001e9, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 138 | 0x34e724 | (unique, 0x100001f1, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001f1, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 139 | 0x34e724 | (unique, 0x100001f9, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001f9, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 140 | 0x34e724 | (unique, 0x10000201, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000201, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 141 | 0x34e724 | *((unique, 0x100001f1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f1, 8), (const, 0x0, 1) | exact |
| 142 | 0x34e724 | *((unique, 0x100001f9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 1) | exact |
| 143 | 0x34e724 | *((unique, 0x10000201, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000201, 8), (const, 0x0, 1) | exact |
| 144 | 0x34e728 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x34e728 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000251, 8), (const, 0x420, 8) | inferred |
| 146 | 0x34e72c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 147 | 0x34e730 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 148 | 0x34e730 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x193, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x193, 4) | inferred |
| 149 | 0x34e730 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x193, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x193, 4) | inferred |
| 150 | 0x34e730 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x193, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x193, 4) | inferred |
| 151 | 0x34e730 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x193, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x193, 4) | inferred |
| 152 | 0x34e730 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000251, 8), (const, 0x420, 8) | inferred |
| 153 | 0x34e730 | (unique, 0x10000259, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000259, 8) | (ram, 0x99a238, 8) | inferred |
| 154 | 0x34e738 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x34e738 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 156 | 0x34e73c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 157 | 0x34e73c | if ((unique, 0x31500, 1)) goto (ram, 0x34e748, 1) |  | (ram, 0x34e748, 1), (unique, 0x31500, 1) | inferred |
| 158 | 0x34e740 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x34e740 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 160 | 0x34e744 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x34e744 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x19e, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x19e, 4) | inferred |
| 162 | 0x34e744 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x19e, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x19e, 4) | inferred |
| 163 | 0x34e744 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x19e, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x19e, 4) | inferred |
| 164 | 0x34e744 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x19e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x19e, 4) | inferred |
| 165 | 0x34e748 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x34e748 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 167 | 0x34e748 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 168 | 0x34e748 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 169 | 0x34e748 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 170 | 0x34e748 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000259, 8), (const, 0x420, 8) | inferred |
| 171 | 0x34e74c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x34e74c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000259, 8), (const, 0x418, 8) | inferred |
| 173 | 0x34e750 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000259, 8), (const, 0x418, 8) | inferred |
| 174 | 0x34e754 | (register, 0x4048, 8) = (unique, 0x10000279, 8) - (unique, 0x10000281, 8) | (register, 0x4048, 8) | (unique, 0x10000279, 8), (unique, 0x10000281, 8) | exact |
| 175 | 0x34e754 | (unique, 0x10000279, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000279, 8) | (register, 0x4048, 8) | inferred |
| 176 | 0x34e754 | (unique, 0x10000281, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000281, 8) | (register, 0x4050, 8) | inferred |
| 177 | 0x34e758 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 178 | 0x34e758 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 179 | 0x34e758 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 180 | 0x34e758 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 181 | 0x34e758 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 182 | 0x34e75c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 183 | 0x34e760 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 184 | 0x34e760 | (unique, 0x10000289, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000289, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 185 | 0x34e760 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 186 | 0x34e760 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 187 | 0x34e760 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 188 | 0x34e760 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 189 | 0x34e760 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x1b7, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x1b7, 4) | inferred |
| 190 | 0x34e760 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 191 | 0x34e760 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x1b7, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x1b7, 4) | inferred |
| 192 | 0x34e760 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 193 | 0x34e760 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x1b7, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x1b7, 4) | inferred |
| 194 | 0x34e760 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 195 | 0x34e760 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1b7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1b7, 4) | inferred |
| 196 | 0x34e760 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 197 | 0x34e760 | (unique, 0x71b00, 1) = cast((unique, 0x10000289, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000289, 1) | inferred |
| 198 | 0x34e764 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 199 | 0x34e764 | if ((unique, 0x31300, 1)) goto (ram, 0x34e758, 1) |  | (ram, 0x34e758, 1), (unique, 0x31300, 1) | inferred |
| 200 | 0x34e768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x34e768 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000259, 8), (const, 0x3e9, 8) | inferred |
| 202 | 0x34e76c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 203 | 0x34e76c | if ((unique, 0x31500, 1)) goto (ram, 0x34e778, 1) |  | (ram, 0x34e778, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x34e770 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x34e770 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000259, 8), (const, 0x3f0, 8) | inferred |
| 206 | 0x34e774 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x34e774 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x1c4, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x1c4, 4) | inferred |
| 208 | 0x34e774 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x1c4, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x1c4, 4) | inferred |
| 209 | 0x34e774 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x1c4, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x1c4, 4) | inferred |
| 210 | 0x34e774 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1c4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1c4, 4) | inferred |
| 211 | 0x34e778 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x34e778 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 213 | 0x34e778 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 214 | 0x34e778 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 215 | 0x34e778 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 216 | 0x34e778 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000259, 8), (const, 0x3e8, 8) | inferred |
| 217 | 0x34e77c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 218 | 0x34e77c | if ((unique, 0x31300, 1)) goto (ram, 0x34e788, 1) |  | (ram, 0x34e788, 1), (unique, 0x31300, 1) | inferred |
| 219 | 0x34e784 | (ram, 0x32a5a0, 8)((unique, 0x10000259, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000259, 8) | inferred |
| 220 | 0x34e784 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x1cc, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x1cc, 4) | inferred |
| 221 | 0x34e784 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x1cc, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x1cc, 4) | inferred |
| 222 | 0x34e784 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x1cc, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x1cc, 4) | inferred |
| 223 | 0x34e784 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1cc, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1cc, 4) | inferred |
| 224 | 0x34e788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x34e788 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 226 | 0x34e788 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 227 | 0x34e788 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 228 | 0x34e788 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 229 | 0x34e788 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000259, 8), (const, 0x418, 8) | inferred |
| 230 | 0x34e78c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x34e78c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000259, 8), (const, 0x400, 8) | inferred |
| 232 | 0x34e790 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 233 | 0x34e798 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 234 | 0x34e798 | if ((unique, 0x2000, 1)) goto (ram, 0x34e7a4, 1) |  | (ram, 0x34e7a4, 1), (unique, 0x2000, 1) | inferred |
| 235 | 0x34e7a0 | (ram, 0x331790, 8)((unique, 0x10000259, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000259, 8) | inferred |
| 236 | 0x34e7a0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x1e6, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x1e6, 4) | inferred |
| 237 | 0x34e7a0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x1e6, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x1e6, 4) | inferred |
| 238 | 0x34e7a0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x1e6, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x1e6, 4) | inferred |
| 239 | 0x34e7a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1e6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1e6, 4) | inferred |
| 240 | 0x34e7a4 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 241 | 0x34e7a4 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 242 | 0x34e7a4 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 243 | 0x34e7a4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 244 | 0x34e7a8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9944ac, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9944ac, 8) | inferred |
| 245 | 0x34e7b0 | (unique, 0x24300, 4) = int_and((ram, 0x9944ac, 4), (const, 0xfeffffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944ac, 4), (const, 0xfeffffff, 4) | inferred |
| 246 | 0x34e7b4 | branch((ram, 0x34e644, 1)) |  | (ram, 0x34e644, 1) | inferred |
| 247 | 0x34e7c4 | if ((ram, 0x991178, 1)) goto (ram, 0x34e87c, 1) |  | (ram, 0x34e87c, 1), (ram, 0x991178, 1) | inferred |
| 248 | 0x34e7d8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x34e7d8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 250 | 0x34e7dc | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 251 | 0x34e7dc | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x88, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x88, 4) | inferred |
| 252 | 0x34e7dc | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x88, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x88, 4) | inferred |
| 253 | 0x34e7dc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x88, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x88, 4) | inferred |
| 254 | 0x34e7dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x88, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x88, 4) | inferred |
| 255 | 0x34e7dc | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 256 | 0x34e7e0 | *((unique, 0x10000209, 8)) = (const, 0x22, 1) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x22, 1) | exact |
| 257 | 0x34e7e0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x8a, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x8a, 4) | inferred |
| 258 | 0x34e7e0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x8a, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x8a, 4) | inferred |
| 259 | 0x34e7e0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x8a, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x8a, 4) | inferred |
| 260 | 0x34e7e0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8a, 4) | inferred |
| 261 | 0x34e7e0 | (unique, 0x10000209, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000209, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 262 | 0x34e7e0 | (unique, 0x10000211, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000211, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 263 | 0x34e7e0 | (unique, 0x10000219, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000219, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 264 | 0x34e7e0 | (unique, 0x10000221, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000221, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 265 | 0x34e7e0 | *((unique, 0x10000211, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 1) | exact |
| 266 | 0x34e7e0 | *((unique, 0x10000219, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1) | exact |
| 267 | 0x34e7e0 | *((unique, 0x10000221, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 1) | exact |
| 268 | 0x34e7e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x34e7e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000249, 8), (const, 0x420, 8) | inferred |
| 270 | 0x34e7e8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 271 | 0x34e7ec | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 272 | 0x34e7ec | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x95, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x95, 4) | inferred |
| 273 | 0x34e7ec | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x95, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x95, 4) | inferred |
| 274 | 0x34e7ec | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x95, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x95, 4) | inferred |
| 275 | 0x34e7ec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x95, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x95, 4) | inferred |
| 276 | 0x34e7ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000249, 8), (const, 0x420, 8) | inferred |
| 277 | 0x34e7ec | (unique, 0x10000261, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000261, 8) | (ram, 0x99a238, 8) | inferred |
| 278 | 0x34e7f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x34e7f4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 280 | 0x34e7f8 | *((unique, 0x10000229, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 1) | exact |
| 281 | 0x34e7f8 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x9c, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x9c, 4) | inferred |
| 282 | 0x34e7f8 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x9c, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x9c, 4) | inferred |
| 283 | 0x34e7f8 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x9c, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x9c, 4) | inferred |
| 284 | 0x34e7f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9c, 4) | inferred |
| 285 | 0x34e7f8 | (unique, 0x10000229, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000229, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 286 | 0x34e7f8 | (unique, 0x10000231, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000231, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 287 | 0x34e7f8 | (unique, 0x10000239, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000239, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 288 | 0x34e7f8 | (unique, 0x10000241, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000241, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 289 | 0x34e7f8 | *((unique, 0x10000231, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x0, 1) | exact |
| 290 | 0x34e7f8 | *((unique, 0x10000239, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x0, 1) | exact |
| 291 | 0x34e7f8 | *((unique, 0x10000241, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x0, 1) | exact |
| 292 | 0x34e7fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x34e7fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8), (const, 0x420, 8) | inferred |
| 294 | 0x34e800 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 295 | 0x34e804 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 296 | 0x34e804 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xa7, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xa7, 4) | inferred |
| 297 | 0x34e804 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xa7, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xa7, 4) | inferred |
| 298 | 0x34e804 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xa7, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xa7, 4) | inferred |
| 299 | 0x34e804 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa7, 4) | inferred |
| 300 | 0x34e804 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8), (const, 0x420, 8) | inferred |
| 301 | 0x34e804 | (unique, 0x10000269, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000269, 8) | (ram, 0x99a238, 8) | inferred |
| 302 | 0x34e80c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 303 | 0x34e80c | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 304 | 0x34e810 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 305 | 0x34e810 | if ((unique, 0x31500, 1)) goto (ram, 0x34e81c, 1) |  | (ram, 0x34e81c, 1), (unique, 0x31500, 1) | inferred |
| 306 | 0x34e814 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x34e814 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 308 | 0x34e818 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 309 | 0x34e818 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xb2, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xb2, 4) | inferred |
| 310 | 0x34e818 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xb2, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xb2, 4) | inferred |
| 311 | 0x34e818 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xb2, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xb2, 4) | inferred |
| 312 | 0x34e818 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb2, 4) | inferred |
| 313 | 0x34e81c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x34e81c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 315 | 0x34e81c | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 316 | 0x34e81c | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 317 | 0x34e81c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 318 | 0x34e81c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000269, 8), (const, 0x420, 8) | inferred |
| 319 | 0x34e820 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x34e820 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000269, 8), (const, 0x418, 8) | inferred |
| 321 | 0x34e824 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000269, 8), (const, 0x418, 8) | inferred |
| 322 | 0x34e828 | (register, 0x4048, 8) = (unique, 0x1000028a, 8) - (unique, 0x10000292, 8) | (register, 0x4048, 8) | (unique, 0x1000028a, 8), (unique, 0x10000292, 8) | exact |
| 323 | 0x34e828 | (unique, 0x1000028a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000028a, 8) | (register, 0x4048, 8) | inferred |
| 324 | 0x34e828 | (unique, 0x10000292, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000292, 8) | (register, 0x4050, 8) | inferred |
| 325 | 0x34e82c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 326 | 0x34e82c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 327 | 0x34e82c | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 328 | 0x34e82c | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 329 | 0x34e82c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 330 | 0x34e830 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 331 | 0x34e834 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 332 | 0x34e834 | (unique, 0x1000029a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000029a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 333 | 0x34e834 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 334 | 0x34e834 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 335 | 0x34e834 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 336 | 0x34e834 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 337 | 0x34e834 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xcb, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xcb, 4) | inferred |
| 338 | 0x34e834 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 339 | 0x34e834 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xcb, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xcb, 4) | inferred |
| 340 | 0x34e834 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 341 | 0x34e834 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xcb, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xcb, 4) | inferred |
| 342 | 0x34e834 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 343 | 0x34e834 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xcb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xcb, 4) | inferred |
| 344 | 0x34e834 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 345 | 0x34e834 | (unique, 0x71b00, 1) = cast((unique, 0x1000029a, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000029a, 1) | inferred |
| 346 | 0x34e838 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 347 | 0x34e838 | if ((unique, 0x31300, 1)) goto (ram, 0x34e82c, 1) |  | (ram, 0x34e82c, 1), (unique, 0x31300, 1) | inferred |
| 348 | 0x34e83c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 349 | 0x34e83c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000269, 8), (const, 0x3e9, 8) | inferred |
| 350 | 0x34e840 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 351 | 0x34e840 | if ((unique, 0x31500, 1)) goto (ram, 0x34e84c, 1) |  | (ram, 0x34e84c, 1), (unique, 0x31500, 1) | inferred |
| 352 | 0x34e844 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x34e844 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000269, 8), (const, 0x3f0, 8) | inferred |
| 354 | 0x34e848 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 355 | 0x34e848 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xd8, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xd8, 4) | inferred |
| 356 | 0x34e848 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xd8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xd8, 4) | inferred |
| 357 | 0x34e848 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xd8, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xd8, 4) | inferred |
| 358 | 0x34e848 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd8, 4) | inferred |
| 359 | 0x34e84c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 360 | 0x34e84c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 361 | 0x34e84c | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 362 | 0x34e84c | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 363 | 0x34e84c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 364 | 0x34e84c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000269, 8), (const, 0x3e8, 8) | inferred |
| 365 | 0x34e850 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 366 | 0x34e850 | if ((unique, 0x31300, 1)) goto (ram, 0x34e85c, 1) |  | (ram, 0x34e85c, 1), (unique, 0x31300, 1) | inferred |
| 367 | 0x34e858 | (ram, 0x32a5a0, 8)((unique, 0x10000269, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000269, 8) | inferred |
| 368 | 0x34e858 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xe0, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xe0, 4) | inferred |
| 369 | 0x34e858 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xe0, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xe0, 4) | inferred |
| 370 | 0x34e858 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xe0, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xe0, 4) | inferred |
| 371 | 0x34e858 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe0, 4) | inferred |
| 372 | 0x34e85c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x34e85c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 374 | 0x34e85c | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 375 | 0x34e85c | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 376 | 0x34e85c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 377 | 0x34e85c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000269, 8), (const, 0x418, 8) | inferred |
| 378 | 0x34e860 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x34e860 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000269, 8), (const, 0x400, 8) | inferred |
| 380 | 0x34e864 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 381 | 0x34e86c | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 382 | 0x34e86c | if ((unique, 0x2000, 1)) goto (ram, 0x34e878, 1) |  | (ram, 0x34e878, 1), (unique, 0x2000, 1) | inferred |
| 383 | 0x34e874 | (ram, 0x331790, 8)((unique, 0x10000269, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000269, 8) | inferred |
| 384 | 0x34e874 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0xfa, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0xfa, 4) | inferred |
| 385 | 0x34e874 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0xfa, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0xfa, 4) | inferred |
| 386 | 0x34e874 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0xfa, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0xfa, 4) | inferred |
| 387 | 0x34e874 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xfa, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xfa, 4) | inferred |
| 388 | 0x34e878 | (ram, 0x991178, 1) = copy((const, 0x0, 1)) | (ram, 0x991178, 1) | (const, 0x0, 1) | inferred |
| 389 | 0x34e878 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 390 | 0x34e878 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 391 | 0x34e878 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 392 | 0x34e87c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 393 | 0x34e87c | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 394 | 0x34e87c | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 395 | 0x34e87c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 396 | 0x34e880 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9944ac, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9944ac, 8) | inferred |
| 397 | 0x34e888 | (unique, 0x24300, 4) = int_and((ram, 0x9944ac, 4), (const, 0xfbffffff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944ac, 4), (const, 0xfbffffff, 4) | inferred |
| 398 | 0x34e88c | branch((ram, 0x34e644, 1)) |  | (ram, 0x34e644, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x34e5f8\n0x34e608"]
    BB1["Block 1\n0x34e654\n0x34e658"]
    BB2["Block 2\n0x34e680\n0x34e684"]
    BB3["Block 3\n0x34e6f4\n0x34e73c"]
    BB4["Block 4\n0x34e740\n0x34e744"]
    BB5["Block 5\n0x34e748\n0x34e754"]
    BB6["Block 6\n0x34e758\n0x34e760"]
    BB7["Block 7\n0x34e760\n0x34e760"]
    BB8["Block 8\n0x34e760\n0x34e764"]
    BB9["Block 9\n0x34e768\n0x34e76c"]
    BB10["Block 10\n0x34e770\n0x34e774"]
    BB11["Block 11\n0x34e778\n0x34e77c"]
    BB12["Block 12\n0x34e780\n0x34e784"]
    BB13["Block 13\n0x34e788\n0x34e798"]
    BB14["Block 14\n0x34e79c\n0x34e7a0"]
    BB15["Block 15\n0x34e7a4\n0x34e7b4"]
    BB16["Block 16\n0x34e688\n0x34e68c"]
    BB17["Block 17\n0x34e648\n0x34e650"]
    BB18["Block 18\n0x34e690\n0x34e6a0"]
    BB19["Block 19\n0x34e65c\n0x34e660"]
    BB20["Block 20\n0x34e648\n0x34e6f0"]
    BB21["Block 21\n0x34e664\n0x34e668"]
    BB22["Block 22\n0x34e648\n0x34e650"]
    BB23["Block 23\n0x34e66c\n0x34e67c"]
    BB24["Block 24\n0x34e60c\n0x34e614"]
    BB25["Block 25\n0x34e6a4\n0x34e6a8"]
    BB26["Block 26\n0x34e7b8\n0x34e7c4"]
    BB27["Block 27\n0x34e7c8\n0x34e810"]
    BB28["Block 28\n0x34e814\n0x34e818"]
    BB29["Block 29\n0x34e81c\n0x34e828"]
    BB30["Block 30\n0x34e82c\n0x34e834"]
    BB31["Block 31\n0x34e834\n0x34e834"]
    BB32["Block 32\n0x34e834\n0x34e838"]
    BB33["Block 33\n0x34e83c\n0x34e840"]
    BB34["Block 34\n0x34e844\n0x34e848"]
    BB35["Block 35\n0x34e84c\n0x34e850"]
    BB36["Block 36\n0x34e854\n0x34e858"]
    BB37["Block 37\n0x34e85c\n0x34e86c"]
    BB38["Block 38\n0x34e870\n0x34e874"]
    BB39["Block 39\n0x34e878\n0x34e878"]
    BB40["Block 40\n0x34e87c\n0x34e88c"]
    BB41["Block 41\n0x34e6ac\n0x34e6b0"]
    BB42["Block 42\n0x34e648\n0x34e650"]
    BB43["Block 43\n0x34e6b4\n0x34e6c4"]
    BB44["Block 44\n0x34e618\n0x34e624"]
    BB45["Block 45\n0x34e628\n0x34e62c"]
    BB46["Block 46\n0x34e630\n0x34e640"]
    BB47["Block 47\n0x34e644\n0x34e650"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB19
    BB2 -->|"branch false"| BB16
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
    BB15 -->|"fallthrough"| BB47
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB42
    BB18 -->|"fallthrough"| BB47
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB42
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB42
    BB23 -->|"fallthrough"| BB47
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB44
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB40
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB47
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34e5f8 | 0x34e608 | 0 | 2 |
| 1 | 0x34e654 | 0x34e658 | 1 | 2 |
| 2 | 0x34e680 | 0x34e684 | 1 | 2 |
| 3 | 0x34e6f4 | 0x34e73c | 1 | 2 |
| 4 | 0x34e740 | 0x34e744 | 1 | 1 |
| 5 | 0x34e748 | 0x34e754 | 2 | 1 |
| 6 | 0x34e758 | 0x34e760 | 2 | 2 |
| 7 | 0x34e760 | 0x34e760 | 1 | 1 |
| 8 | 0x34e760 | 0x34e764 | 2 | 2 |
| 9 | 0x34e768 | 0x34e76c | 1 | 2 |
| 10 | 0x34e770 | 0x34e774 | 1 | 1 |
| 11 | 0x34e778 | 0x34e77c | 2 | 2 |
| 12 | 0x34e780 | 0x34e784 | 1 | 1 |
| 13 | 0x34e788 | 0x34e798 | 2 | 2 |
| 14 | 0x34e79c | 0x34e7a0 | 1 | 1 |
| 15 | 0x34e7a4 | 0x34e7b4 | 2 | 1 |
| 16 | 0x34e688 | 0x34e68c | 1 | 2 |
| 17 | 0x34e648 | 0x34e650 | 1 | 0 |
| 18 | 0x34e690 | 0x34e6a0 | 1 | 1 |
| 19 | 0x34e65c | 0x34e660 | 1 | 2 |
| 20 | 0x34e648 | 0x34e6f0 | 1 | 0 |
| 21 | 0x34e664 | 0x34e668 | 1 | 2 |
| 22 | 0x34e648 | 0x34e650 | 1 | 0 |
| 23 | 0x34e66c | 0x34e67c | 1 | 1 |
| 24 | 0x34e60c | 0x34e614 | 1 | 2 |
| 25 | 0x34e6a4 | 0x34e6a8 | 1 | 2 |
| 26 | 0x34e7b8 | 0x34e7c4 | 1 | 2 |
| 27 | 0x34e7c8 | 0x34e810 | 1 | 2 |
| 28 | 0x34e814 | 0x34e818 | 1 | 1 |
| 29 | 0x34e81c | 0x34e828 | 2 | 1 |
| 30 | 0x34e82c | 0x34e834 | 2 | 2 |
| 31 | 0x34e834 | 0x34e834 | 1 | 1 |
| 32 | 0x34e834 | 0x34e838 | 2 | 2 |
| 33 | 0x34e83c | 0x34e840 | 1 | 2 |
| 34 | 0x34e844 | 0x34e848 | 1 | 1 |
| 35 | 0x34e84c | 0x34e850 | 2 | 2 |
| 36 | 0x34e854 | 0x34e858 | 1 | 1 |
| 37 | 0x34e85c | 0x34e86c | 2 | 2 |
| 38 | 0x34e870 | 0x34e874 | 1 | 1 |
| 39 | 0x34e878 | 0x34e878 | 2 | 1 |
| 40 | 0x34e87c | 0x34e88c | 2 | 1 |
| 41 | 0x34e6ac | 0x34e6b0 | 1 | 2 |
| 42 | 0x34e648 | 0x34e650 | 1 | 0 |
| 43 | 0x34e6b4 | 0x34e6c4 | 1 | 1 |
| 44 | 0x34e618 | 0x34e624 | 1 | 2 |
| 45 | 0x34e628 | 0x34e62c | 1 | 1 |
| 46 | 0x34e630 | 0x34e640 | 2 | 1 |
| 47 | 0x34e644 | 0x34e650 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x34e5f8\n0x34e60b"]
    BB1["Block 1\n0x34e60c\n0x34e617"]
    BB2["Block 2\n0x34e618\n0x34e627"]
    BB3["Block 3\n0x34e628\n0x34e62f"]
    BB4["Block 4\n0x34e630\n0x34e643"]
    BB5["Block 5\n0x34e644\n0x34e647"]
    BB6["Block 6\n0x34e648\n0x34e653"]
    BB7["Block 7\n0x34e654\n0x34e65b"]
    BB8["Block 8\n0x34e65c\n0x34e663"]
    BB9["Block 9\n0x34e664\n0x34e66b"]
    BB10["Block 10\n0x34e66c\n0x34e67f"]
    BB11["Block 11\n0x34e680\n0x34e687"]
    BB12["Block 12\n0x34e688\n0x34e68f"]
    BB13["Block 13\n0x34e690\n0x34e6a3"]
    BB14["Block 14\n0x34e6a4\n0x34e6ab"]
    BB15["Block 15\n0x34e6ac\n0x34e6b3"]
    BB16["Block 16\n0x34e6b4\n0x34e6c7"]
    BB17["Block 17\n0x34e6c8\n0x34e6f3"]
    BB18["Block 18\n0x34e6f4\n0x34e73f"]
    BB19["Block 19\n0x34e740\n0x34e747"]
    BB20["Block 20\n0x34e748\n0x34e757"]
    BB21["Block 21\n0x34e758\n0x34e767"]
    BB22["Block 22\n0x34e768\n0x34e76f"]
    BB23["Block 23\n0x34e770\n0x34e777"]
    BB24["Block 24\n0x34e778\n0x34e77f"]
    BB25["Block 25\n0x34e780\n0x34e787"]
    BB26["Block 26\n0x34e788\n0x34e79b"]
    BB27["Block 27\n0x34e79c\n0x34e7a3"]
    BB28["Block 28\n0x34e7a4\n0x34e7b7"]
    BB29["Block 29\n0x34e7b8\n0x34e7c7"]
    BB30["Block 30\n0x34e7c8\n0x34e813"]
    BB31["Block 31\n0x34e814\n0x34e81b"]
    BB32["Block 32\n0x34e81c\n0x34e82b"]
    BB33["Block 33\n0x34e82c\n0x34e83b"]
    BB34["Block 34\n0x34e83c\n0x34e843"]
    BB35["Block 35\n0x34e844\n0x34e84b"]
    BB36["Block 36\n0x34e84c\n0x34e853"]
    BB37["Block 37\n0x34e854\n0x34e85b"]
    BB38["Block 38\n0x34e85c\n0x34e86f"]
    BB39["Block 39\n0x34e870\n0x34e877"]
    BB40["Block 40\n0x34e878\n0x34e87b"]
    BB41["Block 41\n0x34e87c\n0x34e88f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB5
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB5
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB6
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB5
    BB17 -->|"UNCONDITIONAL JUMP"| BB6
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB5
    BB29 -->|"CONDITIONAL JUMP"| BB41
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
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34e5f8 | 0x34e60b | 5 |
| 1 | 0x34e60c | 0x34e617 | 3 |
| 2 | 0x34e618 | 0x34e627 | 4 |
| 3 | 0x34e628 | 0x34e62f | 2 |
| 4 | 0x34e630 | 0x34e643 | 5 |
| 5 | 0x34e644 | 0x34e647 | 1 |
| 6 | 0x34e648 | 0x34e653 | 3 |
| 7 | 0x34e654 | 0x34e65b | 2 |
| 8 | 0x34e65c | 0x34e663 | 2 |
| 9 | 0x34e664 | 0x34e66b | 2 |
| 10 | 0x34e66c | 0x34e67f | 5 |
| 11 | 0x34e680 | 0x34e687 | 2 |
| 12 | 0x34e688 | 0x34e68f | 2 |
| 13 | 0x34e690 | 0x34e6a3 | 5 |
| 14 | 0x34e6a4 | 0x34e6ab | 2 |
| 15 | 0x34e6ac | 0x34e6b3 | 2 |
| 16 | 0x34e6b4 | 0x34e6c7 | 5 |
| 17 | 0x34e6c8 | 0x34e6f3 | 11 |
| 18 | 0x34e6f4 | 0x34e73f | 19 |
| 19 | 0x34e740 | 0x34e747 | 2 |
| 20 | 0x34e748 | 0x34e757 | 4 |
| 21 | 0x34e758 | 0x34e767 | 4 |
| 22 | 0x34e768 | 0x34e76f | 2 |
| 23 | 0x34e770 | 0x34e777 | 2 |
| 24 | 0x34e778 | 0x34e77f | 2 |
| 25 | 0x34e780 | 0x34e787 | 2 |
| 26 | 0x34e788 | 0x34e79b | 5 |
| 27 | 0x34e79c | 0x34e7a3 | 2 |
| 28 | 0x34e7a4 | 0x34e7b7 | 5 |
| 29 | 0x34e7b8 | 0x34e7c7 | 4 |
| 30 | 0x34e7c8 | 0x34e813 | 19 |
| 31 | 0x34e814 | 0x34e81b | 2 |
| 32 | 0x34e81c | 0x34e82b | 4 |
| 33 | 0x34e82c | 0x34e83b | 4 |
| 34 | 0x34e83c | 0x34e843 | 2 |
| 35 | 0x34e844 | 0x34e84b | 2 |
| 36 | 0x34e84c | 0x34e853 | 2 |
| 37 | 0x34e854 | 0x34e85b | 2 |
| 38 | 0x34e85c | 0x34e86f | 5 |
| 39 | 0x34e870 | 0x34e877 | 2 |
| 40 | 0x34e878 | 0x34e87b | 1 |
| 41 | 0x34e87c | 0x34e88f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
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
| 2 | 16 |
| 16 | 18 |
| 1 | 19 |
| 19 | 21 |
| 21 | 23 |
| 0 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 25 | 41 |
| 0 | 42 |
| 41 | 43 |
| 24 | 44 |
| 44 | 45 |
| 44 | 46 |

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
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x100001d1, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x100001e1, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x100001f1, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| global_write | addr: (unique, 0x10000201, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x10000211, 8) |

## Call Graph

```mermaid
flowchart LR
    emu_glDisable["emu_glDisable"]
    emu_glDisable_caller["emu_glDisable"]
    emu_glDisable_caller --> emu_glDisable
    GetLight_callee["GetLight"]
    emu_glDisable -->|"call"| GetLight_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_glDisable -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_glDisable -->|"call"| None_callee
    None_callee[""]
    emu_glDisable -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_glDisable -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_glDisable -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_glDisable -->|"call"| Flush_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    emu_glDisable -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    emu_glDisable -->|"call"| None_callee
    None_callee[""]
    emu_glDisable -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    emu_glDisable -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    emu_glDisable -->|"call"| Process_callee
    Flush_callee["Flush"]
    emu_glDisable -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glDisable` | `—` | `0x3286d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLight` | `—` | `0x31e0f0` | `0x34e61c` | No | Yes | GetLight |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34e744` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34e760` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34e760` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34e774` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34e784` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34e7a0` | No | Yes | Flush |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x34e818` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x34e834` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x34e834` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x34e848` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x34e858` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x34e874` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945418` | — | — | DATA | No | Yes |
| `0x3286dc` | emu_glDisable | — | COMPUTED_CALL | Yes | Yes |
| `0x867680` | — | — | INDIRECTION | No | Yes |
| `0x88a6a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_glDisable | — | WRITE | Yes | Yes |
