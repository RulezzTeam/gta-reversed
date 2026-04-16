# Function: `EvaluateRenderFlags`

> **Qualified Name:** `EmuShader::EvaluateRenderFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x353368` |
| **Signature** | `void EvaluateRenderFlags(void)` |
| **Return Type** | `void` |
| **Namespace** | `EmuShader` |
| **Class** | `EmuShader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x353368` .. `0x353577` |

## Function Metadata

**Comment:**

ImplShader.cpp:149
DWARF DIE: 613cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x353368
 * Qualified namespace: EmuShader
 * Class / struct (namespace): EmuShader
 * Signature: void EvaluateRenderFlags(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rwIsDepthWriteOn @ 0x326640 | (global)
 * CALLEE: emu_IsAltRenderTarget @ 0x31c3e0 | (global)
 * CALLEE: emu_IsAltDrawing @ 0x31a330 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 * TYPE: int | int
 * TYPE: RenderQueue * | RenderQueue
 */

/* ImplShader.cpp:149
   DWARF DIE: 613cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void EmuShader::EvaluateRenderFlags(void)

{
  char **ppcVar1;
  char cVar2;
  RenderQueue *pRVar3;
  bool bVar4;
  GLboolean GVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  
  if ((curShaderStateFlags & 0x201) == 0x200) {
    curShaderStateFlags = curShaderStateFlags & 0xfffffdff;
  }
  bVar4 = rwIsDepthWriteOn();
  if (((!bVar4) ||
      ((iVar6 = emu_IsAltRenderTarget(), iVar6 != 0 && (GVar5 = emu_IsAltDrawing(), GVar5 == '\0')))
      ) && ((curShaderStateFlags & 0x201) == 1)) {
    curShaderStateFlags = curShaderStateFlags & 0xfffffffe;
  }
  pRVar3 = renderQueue;
  if ((curShaderStateFlags & 0x3000) == 0x1000) {
    curShaderStateFlags = curShaderStateFlags & 0xffffefff;
  }
  uVar8 = curShaderStateFlags & 0xfffcf7ff;
  if ((curShaderStateFlags & 0x20) != 0) {
    uVar8 = curShaderStateFlags;
  }
  uVar7 = uVar8;
  if ((uVar8 & 0x1000040) != 0) {
    uVar7 = uVar8 & 0xfffeffff;
  }
  if (((curShaderStateFlags >> 5 & 1) == 0) || ((uVar8 & 0x1000040) != 0)) {
    curShaderStateFlags = uVar7;
  }
                    /* Begin: inline bool emu_InternalGetBlend(void) */
  if ((uVar7 >> 2 & 1) == 0) {
    if (emu_InternalBlendEnabled != false) goto LAB_00353508;
  }
  else {
    if (emu_InternalBlendEnabled == false) {
                    /* Begin: inline void emu_InternalEnableBlend(void) */
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
      pcVar9 = renderQueue->mainWorkPointer;
      renderQueue->curQueueingCommand = rqEnableBlend;
      pcVar9[0] = '\"';
      pcVar9[1] = '\0';
      pcVar9[2] = '\0';
      pcVar9[3] = '\0';
      pRVar3->mainWorkPointer = pRVar3->mainWorkPointer + 4;
      pRVar3 = renderQueue;
                    /* Begin: lexical_block_0_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
      pcVar9 = renderQueue->mainWorkPointer;
      pcVar9[0] = '\x01';
      pcVar9[1] = '\0';
      pcVar9[2] = '\0';
      pcVar9[3] = '\0';
      pRVar3->mainWorkPointer = pRVar3->mainWorkPointer + 4;
      pRVar3 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
      if (renderQueue->useMutex != false) {
        OS_MutexObtain(renderQueue->commandMutex);
      }
      pcVar9 = pRVar3->mainPointer;
      ppcVar1 = &pRVar3->mainPointer;
      do {
        cVar2 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
        if (bVar4) {
          *ppcVar1 = *ppcVar1 + ((long)pRVar3->mainWorkPointer - (long)pcVar9);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (pRVar3->useMutex != false) {
        OS_MutexRelease(pRVar3->commandMutex);
      }
      if (pRVar3->multiThread == false) {
        RenderQueue::Process(pRVar3);
      }
      if (pRVar3->queueEnd < pRVar3->mainPointer + 0x400) {
        RenderQueue::Flush(pRVar3);
      }
      emu_InternalBlendEnabled = true;
    }
LAB_00353508:
    uVar7 = curShaderStateFlags;
    if ((curEmulatorStateFlags >> 0x17 & 1) != 0) goto LAB_00353524;
  }
  curShaderStateFlags = uVar7 & 0xfffffffb;
LAB_00353524:
  if ((curEmulatorStateFlags >> 0x1b & 1) == 0) {
    uVar7 = 0xfffffff7;
    uVar8 = 0x10;
  }
  else {
    uVar7 = (curShaderStateFlags << 2 ^ 0xffffffff) & 8;
    uVar8 = uVar7 + 8;
    uVar7 = uVar7 - 0x11;
  }
  uVar7 = (curShaderStateFlags | uVar8) & uVar7;
  if ((curShaderStateFlags & 0x800000) != 0) {
    uVar7 = uVar7 & 0xfefee5bb;
  }
  curShaderStateFlags = uVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x353388` | **INT_AND** | `(unique, 0x24900, 4)` | `(ram, 0x9944a8, 4), (const, 0x201, 4)` | Bitwise AND |
| 1 | `0x35338c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| 2 | `0x353390` | **CBRANCH** | `` | `(ram, 0x35339c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x353394` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xfffffdff, 4)` | Bitwise AND |
| 4 | `0x35339c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326640, 8)` | Direct function call |
| 5 | `0x35339c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35339c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35339c` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x35339c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x35339c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3533a0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 11 | `0x3533a0` | **CBRANCH** | `` | `(ram, 0x3533b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3533a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c3e0, 8)` | Direct function call |
| 13 | `0x3533a4` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3533a4` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3533a4` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3533a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3533a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x3533a8` | **CBRANCH** | `` | `(ram, 0x3533d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3533ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a330, 8)` | Direct function call |
| 20 | `0x3533ac` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3533ac` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3533ac` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3533ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3533b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x3533b4` | **CBRANCH** | `` | `(ram, 0x3533d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3533b8` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3533b8` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3533b8` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3533b8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3533c0` | **INT_AND** | `(unique, 0x24900, 4)` | `(ram, 0x9944a8, 4), (const, 0x201, 4)` | Bitwise AND |
| 31 | `0x3533c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 32 | `0x3533c8` | **CBRANCH** | `` | `(ram, 0x3533d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3533cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 34 | `0x3533d4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3533d4` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3533d4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3533d4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3533d4` | **COPY** | `(unique, 0x10000136, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 39 | `0x3533d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0x3000, 4)` | Bitwise AND |
| 40 | `0x3533dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1000, 4)` | Integer equality comparison (==) |
| 41 | `0x3533e0` | **CBRANCH** | `` | `(ram, 0x3533ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3533e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0x9944a8, 4), (const, 0xffffefff, 4)` | Bitwise AND |
| 43 | `0x3533ec` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3533f4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(ram, 0x9944a8, 4), (const, 0x20, 4)` | Bitwise AND |
| 45 | `0x3533f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x3533fc` | **INT_AND** | `(unique, 0x24900, 4)` | `(ram, 0x9944a8, 4), (const, 0xfffcf7ff, 4)` | Bitwise AND |
| 47 | `0x353404` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x353404` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x353404` | **COPY** | `(unique, 0x1000015e, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 50 | `0x353404` | **COPY** | `(unique, 0x10000162, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 51 | `0x353408` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffeffff, 4)` | Bitwise AND |
| 52 | `0x35340c` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x3b200, 4), (const, 0x1000040, 4)` | Bitwise AND |
| 53 | `0x35340c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x353410` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x353410` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000156, 4), (unique, 0x1000015a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x353410` | **COPY** | `(unique, 0x10000156, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 57 | `0x353410` | **COPY** | `(unique, 0x1000015a, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 58 | `0x353414` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(ram, 0x9944a8, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x353414` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 60 | `0x353414` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x353414` | **CBRANCH** | `` | `(ram, 0x353420, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x353418` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3b200, 4), (const, 0x1000040, 4)` | Bitwise AND |
| 63 | `0x35341c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x35341c` | **CBRANCH** | `` | `(ram, 0x353424, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x35341c` | **COPY** | `(unique, 0x1000016a, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 66 | `0x353420` | **COPY** | `(unique, 0x1000016e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 67 | `0x353424` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(unique, 0x1000016a, 4), (unique, 0x1000016e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x353430` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x353430` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 70 | `0x353430` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x353430` | **CBRANCH** | `` | `(ram, 0x353448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x353434` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x353434` | **CBRANCH** | `` | `(ram, 0x353508, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x353448` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x991178, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x353448` | **CBRANCH** | `` | `(ram, 0x353508, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x35345c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x35345c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x353460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 79 | `0x353460` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x353460` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x353460` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x353460` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x353460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x353464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x22, 1)` | Store value to memory address |
| 85 | `0x353464` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x353464` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x353464` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x353464` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x353464` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x353464` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x353464` | **PTRADD** | `(unique, 0x10000106, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x353464` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x353464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x353464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x353464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x353468` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x353468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000136, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x353470` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x353474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 100 | `0x353474` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x353474` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x353474` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x353474` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x353474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000136, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x353474` | **COPY** | `(unique, 0x1000013e, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 106 | `0x35347c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x35347c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x353480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x1, 1)` | Store value to memory address |
| 109 | `0x353480` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x353480` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x353480` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x353480` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x353480` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x353480` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x353480` | **PTRADD** | `(unique, 0x10000126, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x353480` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x353480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x0, 1)` | Store value to memory address |
| 118 | `0x353480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x0, 1)` | Store value to memory address |
| 119 | `0x353480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1)` | Store value to memory address |
| 120 | `0x353484` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x353484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x353488` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x35348c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 124 | `0x35348c` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x35348c` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x35348c` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x35348c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x35348c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013e, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x35348c` | **COPY** | `(unique, 0x10000146, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 130 | `0x353494` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x353494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x353498` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x353498` | **CBRANCH** | `` | `(ram, 0x3534a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 134 | `0x35349c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x35349c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3534a0` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 137 | `0x3534a0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3534a0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3534a0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3534a0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3534a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x3534a4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3534a4` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3534a4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3534a4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3534a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3534a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x3534a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3534ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000146, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3534b0` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000172, 8), (unique, 0x1000017a, 8)` | Integer subtraction |
| 151 | `0x3534b0` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 152 | `0x3534b0` | **CAST** | `(unique, 0x1000017a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 153 | `0x3534b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 154 | `0x3534b4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3534b4` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3534b4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3534b4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3534b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x3534bc` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 160 | `0x3534bc` | **CALLOTHER** | `(unique, 0x10000182, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 161 | `0x3534bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3534bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 163 | `0x3534bc` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 164 | `0x3534bc` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3534bc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3534bc` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3534bc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3534bc` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3534bc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3534bc` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3534bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3534bc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3534bc` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000182, 1)` | Type cast without changing bit representation |
| 174 | `0x3534c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x3534c0` | **CBRANCH** | `` | `(ram, 0x3534b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x3534c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x3534c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000146, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3534c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 179 | `0x3534c8` | **CBRANCH** | `` | `(ram, 0x3534d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 180 | `0x3534cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x3534cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3534d0` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 183 | `0x3534d0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3534d0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3534d0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3534d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3534d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x3534d4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3534d4` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3534d4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3534d4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3534d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000146, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3534d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 194 | `0x3534d8` | **CBRANCH** | `` | `(ram, 0x3534e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 195 | `0x3534e0` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000146, 8)` | Direct function call |
| 196 | `0x3534e0` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3534e0` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3534e0` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3534e0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3534e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x3534e4` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3534e4` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3534e4` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3534e4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3534e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3534e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x3534e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3534ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3534f4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 210 | `0x3534f4` | **CBRANCH** | `` | `(ram, 0x353500, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 211 | `0x3534fc` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000146, 8)` | Direct function call |
| 212 | `0x3534fc` | **INDIRECT** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3534fc` | **INDIRECT** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3534fc` | **INDIRECT** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3534fc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x353500` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x353500` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x353500` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x353504` | **COPY** | `(ram, 0x991178, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 220 | `0x353508` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x353508` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x353508` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x353508` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x353514` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(ram, 0x9944ac, 4), (const, 0x17, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x353514` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 226 | `0x353514` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 227 | `0x353514` | **CBRANCH** | `` | `(ram, 0x353524, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x353514` | **COPY** | `(unique, 0x10000166, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 229 | `0x35351c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 230 | `0x35351c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000166, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x35351c` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x35351c` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x35351c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x353524` | **MULTIEQUAL** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1), (ram, 0x991178, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x353524` | **MULTIEQUAL** | `(ram, 0x9944a8, 4)` | `(unique, 0x24300, 4), (ram, 0x9944a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x353524` | **MULTIEQUAL** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4), (ram, 0x9944ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x353524` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x353528` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(ram, 0x9944ac, 4), (const, 0x1b, 4)` | Unsigned (logical) right bit shift |
| 239 | `0x353528` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 240 | `0x353528` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 241 | `0x353528` | **CBRANCH** | `` | `(ram, 0x353538, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x35352c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffff7, 4)` | Direct copy/assignment of a value |
| 243 | `0x353530` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 244 | `0x353534` | **BRANCH** | `` | `(ram, 0x353548, 1)` | Unconditional jump to target address |
| 245 | `0x35353c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(ram, 0x9944a8, 4), (const, 0x2, 4)` | Left bit shift |
| 246 | `0x35353c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7d00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 247 | `0x35353c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x8, 4)` | Bitwise AND |
| 248 | `0x353540` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x2b900, 4), (const, 0x8, 4)` | Integer addition |
| 249 | `0x353544` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x2b900, 4), (const, 0x11, 4)` | Integer subtraction |
| 250 | `0x353548` | **INT_OR** | `(unique, 0x5a100, 4)` | `(ram, 0x9944a8, 4), (register, 0x4050, 4)` | Bitwise OR |
| 251 | `0x353548` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x353548` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x353554` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x5a100, 4), (register, 0x4048, 4)` | Bitwise AND |
| 254 | `0x353558` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x24900, 4), (const, 0xfefee5bb, 4)` | Bitwise AND |
| 255 | `0x35355c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(ram, 0x9944a8, 4), (const, 0x800000, 4)` | Bitwise AND |
| 256 | `0x35355c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 257 | `0x353560` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x353560` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000152, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x353560` | **COPY** | `(unique, 0x1000014e, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 260 | `0x353560` | **COPY** | `(unique, 0x10000152, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 261 | `0x353564` | **COPY** | `(ram, 0x9944a8, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 262 | `0x353574` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 263 | `0x353574` | **COPY** | `(ram, 0x991178, 1)` | `(ram, 0x991178, 1)` | Direct copy/assignment of a value |
| 264 | `0x353574` | **COPY** | `(ram, 0x9944a8, 4)` | `(ram, 0x9944a8, 4)` | Direct copy/assignment of a value |
| 265 | `0x353574` | **COPY** | `(ram, 0x9944ac, 4)` | `(ram, 0x9944ac, 4)` | Direct copy/assignment of a value |
| 266 | `0x353574` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 239 | 899 | 660 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 129 | 1142 | 1013 |
| uVar8 | (unique, 0x1000015e, 4) | ? | — | 493 | 1144 | 651 |
| uVar8 | (unique, 0x10000162, 4) | ? | — | 493 | 1145 | 652 |
| uVar8 | (register, 0x4050, 4) | ? | — | 190 | 899 | 709 |
| uVar8 | (register, 0x4050, 4) | ? | — | 899 | 900 | 1 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 268 | 1126 | 858 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 288 | 1133 | 845 |
| pcVar9 | (register, 0x4050, 8) | ? | — | 316 | 1150 | 834 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 336 | 1151 | 815 |
| bVar4 | (register, 0x4000, 1) | ? | — | 48 | 51 | 3 |
| GVar5 | (register, 0x4000, 1) | ? | — | 59 | 62 | 3 |
| iVar6 | (register, 0x4000, 4) | ? | — | 55 | 56 | 1 |
| uVar7 | (unique, 0x24900, 4) | ? | — | 196 | 1140 | 944 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 234 | 243 | 9 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 159 | 1148 | 989 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 212 | 491 | 279 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 243 | 895 | 652 |
| uVar7 | (unique, 0x1000014e, 4) | ? | — | 491 | 1140 | 649 |
| uVar7 | (unique, 0x10000152, 4) | ? | — | 491 | 1141 | 650 |
| uVar7 | (unique, 0x10000156, 4) | ? | — | 492 | 1142 | 650 |
| uVar7 | (unique, 0x1000015a, 4) | ? | — | 492 | 1143 | 651 |
| uVar7 | (unique, 0x10000166, 4) | ? | — | 879 | 1146 | 267 |
| uVar7 | (register, 0x4040, 4) | ? | — | 173 | 879 | 706 |
| uVar7 | (register, 0x4048, 4) | ? | — | 196 | 895 | 699 |
| uVar7 | (register, 0x4048, 4) | ? | — | 894 | 895 | 1 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 325 | 1117 | 792 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 340 | 501 | 161 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 333 | 501 | 168 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 338 | 501 | 163 |
| pRVar3 | (unique, 0x10000136, 8) | ? | — | 1108 | 1137 | 29 |
| pRVar3 | (unique, 0x1000013e, 8) | ? | — | 1111 | 1138 | 27 |
| pRVar3 | (unique, 0x10000146, 8) | ? | — | 358 | 1139 | 781 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (unique, 0x3b200, 4) | 0x353404 | INT_AND@0x353408, INT_AND@0x35340c, COPY@0x353410, INT_AND@0x353418 |
| uVar8 | (register, 0x4050, 4) | 0x353548 | INT_OR@0x353548 |
| uVar7 | (unique, 0x3b200, 4) | 0x353410 | COPY@0x353420, INT_RIGHT@0x353430, MULTIEQUAL@0x35351c |
| uVar7 | (unique, 0x3b200, 4) | 0x353560 | COPY@0x353564 |
| uVar7 | (register, 0x4040, 4) | 0x35351c | INT_AND@0x35351c |
| uVar7 | (register, 0x4048, 4) | 0x353548 | INT_AND@0x353554 |
| cVar2 | (unique, 0x71800, 1) | 0x3534bc | INT_NOTEQUAL@0x3534c0 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 92

## Decompiler AST

Nodes: 575 | Edges: 574

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x353368 | — |
| block_1 | BlockNode | B1 | 0x353394 | — |
| block_2 | BlockNode | B2 | 0x35339c | — |
| block_3 | BlockNode | B3 | 0x3533a4 | — |
| block_4 | BlockNode | B4 | 0x3533ac | — |
| block_5 | BlockNode | B5 | 0x3533b8 | — |
| block_6 | BlockNode | B6 | 0x3533cc | — |
| block_7 | BlockNode | B7 | 0x3533d4 | — |
| block_8 | BlockNode | B8 | 0x3533e4 | — |
| block_9 | BlockNode | B9 | 0x3533ec | — |
| block_10 | BlockNode | B10 | 0x353404 | — |
| block_11 | BlockNode | B11 | 0x353404 | — |
| block_12 | BlockNode | B12 | 0x353410 | — |
| block_13 | BlockNode | B13 | 0x353410 | — |
| block_14 | BlockNode | B14 | 0x353418 | — |
| block_15 | BlockNode | B15 | 0x353420 | — |
| block_16 | BlockNode | B16 | 0x353424 | — |
| block_17 | BlockNode | B17 | 0x353448 | — |
| block_18 | BlockNode | B18 | 0x35344c | — |
| block_19 | BlockNode | B19 | 0x35349c | — |
| block_20 | BlockNode | B20 | 0x3534a4 | — |
| block_21 | BlockNode | B21 | 0x3534b4 | — |
| block_22 | BlockNode | B22 | 0x3534bc | — |
| block_23 | BlockNode | B23 | 0x3534bc | — |
| block_24 | BlockNode | B24 | 0x3534c4 | — |
| block_25 | BlockNode | B25 | 0x3534cc | — |
| block_26 | BlockNode | B26 | 0x3534d4 | — |
| block_27 | BlockNode | B27 | 0x3534dc | — |
| block_28 | BlockNode | B28 | 0x3534e4 | — |
| block_29 | BlockNode | B29 | 0x3534f8 | — |
| block_30 | BlockNode | B30 | 0x353500 | — |
| block_31 | BlockNode | B31 | 0x353434 | — |
| block_32 | BlockNode | B32 | 0x353508 | — |
| block_33 | BlockNode | B33 | 0x35351c | — |
| block_34 | BlockNode | B34 | 0x353524 | — |
| block_35 | BlockNode | B35 | 0x353538 | — |
| block_36 | BlockNode | B36 | 0x35352c | — |
| block_37 | BlockNode | B37 | 0x353548 | — |
| block_38 | BlockNode | B38 | 0x353560 | — |
| block_39 | BlockNode | B39 | 0x353560 | — |
| stmt_0 | StmtNode | assignment | 0x353388 | 0 |
| expr_1 | ExprNode | (unique, 0x24900, 4) (ram, 0x9944a8, 4), (const, 0x201, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35338c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x200, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x353390 | 2 |
| expr_5 | ExprNode | None (ram, 0x35339c, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x353394 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xfffffdff, 4) | — | — |
| stmt_8 | StmtNode | call | 0x35339c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x326640, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35339c | 5 |
| expr_11 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35339c | 6 |
| expr_13 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35339c | 7 |
| expr_15 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (unique, 0x24300, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35339c | 8 |
| expr_17 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35339c | 9 |
| expr_19 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3533a0 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3533a0 | 11 |
| expr_23 | ExprNode | None (ram, 0x3533b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | call | 0x3533a4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x31c3e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3533a4 | 13 |
| expr_27 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3533a4 | 14 |
| expr_29 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3533a4 | 15 |
| expr_31 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3533a4 | 16 |
| expr_33 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3533a8 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3533a8 | 18 |
| expr_37 | ExprNode | None (ram, 0x3533d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3533ac | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x31a330, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3533ac | 20 |
| expr_41 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3533ac | 21 |
| expr_43 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3533ac | 22 |
| expr_45 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3533ac | 23 |
| expr_47 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3533b4 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x3533b4 | 25 |
| expr_51 | ExprNode | None (ram, 0x3533d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3533b8 | 26 |
| expr_53 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3533b8 | 27 |
| expr_55 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3533b8 | 28 |
| expr_57 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3533b8 | 29 |
| expr_59 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3533c0 | 30 |
| expr_61 | ExprNode | (unique, 0x24900, 4) (ram, 0x9944a8, 4), (const, 0x201, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3533c4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3533c8 | 32 |
| expr_65 | ExprNode | None (ram, 0x3533d4, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3533cc | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3533d4 | 34 |
| expr_69 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)... | — | — |
| stmt_70 | StmtNode | assignment | 0x3533d4 | 35 |
| expr_71 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4)... | — | — |
| stmt_72 | StmtNode | assignment | 0x3533d4 | 36 |
| expr_73 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)... | — | — |
| stmt_74 | StmtNode | assignment | 0x3533d4 | 37 |
| expr_75 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)... | — | — |
| stmt_76 | StmtNode | assignment | 0x3533d4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000136, 8) (ram, 0x99a238, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3533d8 | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0x3000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3533dc | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3533e0 | 41 |
| expr_83 | ExprNode | None (ram, 0x3533ec, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3533e4 | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 4) (ram, 0x9944a8, 4), (const, 0xffffefff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3533ec | 43 |
| expr_87 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (unique, 0x24300, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3533f4 | 44 |
| expr_89 | ExprNode | (unique, 0x7e200, 4) (ram, 0x9944a8, 4), (const, 0x20, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3533f4 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3533fc | 46 |
| expr_93 | ExprNode | (unique, 0x24900, 4) (ram, 0x9944a8, 4), (const, 0xfffcf7ff, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x353404 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x353404 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000015e, 4), (unique, 0x10000162, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x353404 | 49 |
| expr_99 | ExprNode | (unique, 0x1000015e, 4) (unique, 0x24900, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x353404 | 50 |
| expr_101 | ExprNode | (unique, 0x10000162, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x353408 | 51 |
| expr_103 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfffeffff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35340c | 52 |
| expr_105 | ExprNode | (unique, 0x7e800, 4) (unique, 0x3b200, 4), (const, 0x1000040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35340c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x7e800, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x353410 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x353410 | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000156, 4), (unique, 0x1000015a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x353410 | 56 |
| expr_113 | ExprNode | (unique, 0x10000156, 4) (unique, 0x3b200, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x353410 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015a, 4) (unique, 0x24300, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x353414 | 58 |
| expr_117 | ExprNode | (unique, 0x30900, 4) (ram, 0x9944a8, 4), (const, 0x5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x353414 | 59 |
| expr_119 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x353414 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x353414 | 61 |
| expr_123 | ExprNode | None (ram, 0x353420, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x353418 | 62 |
| expr_125 | ExprNode | (unique, 0x24900, 4) (unique, 0x3b200, 4), (const, 0x1000040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x35341c | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x35341c | 64 |
| expr_129 | ExprNode | None (ram, 0x353424, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x35341c | 65 |
| expr_131 | ExprNode | (unique, 0x1000016a, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x353420 | 66 |
| expr_133 | ExprNode | (unique, 0x1000016e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x353424 | 67 |
| expr_135 | ExprNode | (ram, 0x9944a8, 4) (unique, 0x1000016a, 4), (unique, 0x1000016e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x353430 | 68 |
| expr_137 | ExprNode | (unique, 0x30900, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x353430 | 69 |
| expr_139 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x353430 | 70 |
| expr_141 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x353430 | 71 |
| expr_143 | ExprNode | None (ram, 0x353448, 1), (unique, 0x30c00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x353434 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (ram, 0x991178, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x353434 | 73 |
| expr_147 | ExprNode | None (ram, 0x353508, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x353448 | 74 |
| expr_149 | ExprNode | (unique, 0x31300, 1) (ram, 0x991178, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x353448 | 75 |
| expr_151 | ExprNode | None (ram, 0x353508, 1), (unique, 0x31300, 1) | — | — |
| stmt_152 | StmtNode | load | 0x35345c | 76 |
| expr_153 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x35345c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_156 | StmtNode | store | 0x353460 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x353460 | 79 |
| expr_159 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x10e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x353460 | 80 |
| expr_161 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x10e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x353460 | 81 |
| expr_163 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x10e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x353460 | 82 |
| expr_165 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x10e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x353460 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_168 | StmtNode | store | 0x353464 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x22, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x353464 | 85 |
| expr_171 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x110, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x353464 | 86 |
| expr_173 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x110, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x353464 | 87 |
| expr_175 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x110, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x353464 | 88 |
| expr_177 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x110, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x353464 | 89 |
| expr_179 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x353464 | 90 |
| expr_181 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x353464 | 91 |
| expr_183 | ExprNode | (unique, 0x10000106, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x353464 | 92 |
| expr_185 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | store | 0x353464 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | store | 0x353464 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | store | 0x353464 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | load | 0x353468 | 96 |
| expr_193 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x353468 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000136, 8), (const, 0x420, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x353470 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | store | 0x353474 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x353474 | 100 |
| expr_201 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x11c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x353474 | 101 |
| expr_203 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x11c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x353474 | 102 |
| expr_205 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x11c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x353474 | 103 |
| expr_207 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x11c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x353474 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000136, 8), (const, 0x420, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x353474 | 105 |
| expr_211 | ExprNode | (unique, 0x1000013e, 8) (ram, 0x99a238, 8) | — | — |
| stmt_212 | StmtNode | load | 0x35347c | 106 |
| expr_213 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x35347c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_216 | StmtNode | store | 0x353480 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x353480 | 109 |
| expr_219 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x122, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x353480 | 110 |
| expr_221 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x122, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x353480 | 111 |
| expr_223 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x122, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x353480 | 112 |
| expr_225 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x122, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x353480 | 113 |
| expr_227 | ExprNode | (unique, 0x10000116, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x353480 | 114 |
| expr_229 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x353480 | 115 |
| expr_231 | ExprNode | (unique, 0x10000126, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x353480 | 116 |
| expr_233 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | store | 0x353480 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | store | 0x353480 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | store | 0x353480 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | load | 0x353484 | 120 |
| expr_241 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x353484 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013e, 8), (const, 0x420, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x353488 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | store | 0x35348c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x35348c | 124 |
| expr_249 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x12d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x35348c | 125 |
| expr_251 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x12d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x35348c | 126 |
| expr_253 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x12d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x35348c | 127 |
| expr_255 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x12d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x35348c | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013e, 8), (const, 0x420, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x35348c | 129 |
| expr_259 | ExprNode | (unique, 0x10000146, 8) (ram, 0x99a238, 8) | — | — |
| stmt_260 | StmtNode | load | 0x353494 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x353494 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x353498 | 132 |
| expr_265 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x353498 | 133 |
| expr_267 | ExprNode | None (ram, 0x3534a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_268 | StmtNode | load | 0x35349c | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x35349c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x3534a0 | 136 |
| expr_273 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3534a0 | 137 |
| expr_275 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x138, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3534a0 | 138 |
| expr_277 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x138, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3534a0 | 139 |
| expr_279 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x138, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3534a0 | 140 |
| expr_281 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x138, 4) | — | — |
| stmt_282 | StmtNode | load | 0x3534a4 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3534a4 | 142 |
| expr_285 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3534a4 | 143 |
| expr_287 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3534a4 | 144 |
| expr_289 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3534a4 | 145 |
| expr_291 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3534a4 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (const, 0x420, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3534a8 | 147 |
| expr_295 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3534a8 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (const, 0x418, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3534ac | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000146, 8), (const, 0x418, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3534b0 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (unique, 0x10000172, 8), (unique, 0x1000017a, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3534b0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000172, 8) (register, 0x4048, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3534b0 | 152 |
| expr_305 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4050, 8) | — | — |
| stmt_306 | StmtNode | load | 0x3534b4 | 153 |
| expr_307 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3534b4 | 154 |
| expr_309 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3534b4 | 155 |
| expr_311 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3534b4 | 156 |
| expr_313 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3534b4 | 157 |
| expr_315 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3534b8 | 158 |
| expr_317 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_318 | StmtNode | assignment | 0x3534bc | 159 |
| expr_319 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | call | 0x3534bc | 160 |
| expr_321 | ExprNode | (unique, 0x10000182, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x3534bc | 161 |
| expr_323 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_324 | StmtNode | store | 0x3534bc | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_326 | StmtNode | call | 0x3534bc | 163 |
| expr_327 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3534bc | 164 |
| expr_329 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3534bc | 165 |
| expr_331 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x151, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3534bc | 166 |
| expr_333 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3534bc | 167 |
| expr_335 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x151, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3534bc | 168 |
| expr_337 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3534bc | 169 |
| expr_339 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x151, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3534bc | 170 |
| expr_341 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3534bc | 171 |
| expr_343 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x151, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3534bc | 172 |
| expr_345 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3534bc | 173 |
| expr_347 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000182, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3534c0 | 174 |
| expr_349 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x3534c0 | 175 |
| expr_351 | ExprNode | None (ram, 0x3534b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_352 | StmtNode | load | 0x3534c4 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3534c4 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000146, 8), (const, 0x3e9, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3534c8 | 178 |
| expr_357 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x3534c8 | 179 |
| expr_359 | ExprNode | None (ram, 0x3534d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_360 | StmtNode | load | 0x3534cc | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3534cc | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (const, 0x3f0, 8) | — | — |
| stmt_364 | StmtNode | call | 0x3534d0 | 182 |
| expr_365 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3534d0 | 183 |
| expr_367 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x15e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3534d0 | 184 |
| expr_369 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x15e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3534d0 | 185 |
| expr_371 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x15e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3534d0 | 186 |
| expr_373 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x15e, 4) | — | — |
| stmt_374 | StmtNode | load | 0x3534d4 | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3534d4 | 188 |
| expr_377 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3534d4 | 189 |
| expr_379 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3534d4 | 190 |
| expr_381 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3534d4 | 191 |
| expr_383 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3534d4 | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000146, 8), (const, 0x3e8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3534d8 | 193 |
| expr_387 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x3534d8 | 194 |
| expr_389 | ExprNode | None (ram, 0x3534e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_390 | StmtNode | call | 0x3534e0 | 195 |
| expr_391 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000146, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3534e0 | 196 |
| expr_393 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x166, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3534e0 | 197 |
| expr_395 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x166, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3534e0 | 198 |
| expr_397 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x166, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3534e0 | 199 |
| expr_399 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x166, 4) | — | — |
| stmt_400 | StmtNode | load | 0x3534e4 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3534e4 | 201 |
| expr_403 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3534e4 | 202 |
| expr_405 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3534e4 | 203 |
| expr_407 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3534e4 | 204 |
| expr_409 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3534e4 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (const, 0x418, 8) | — | — |
| stmt_412 | StmtNode | load | 0x3534e8 | 206 |
| expr_413 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3534e8 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (const, 0x400, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3534ec | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3534f4 | 209 |
| expr_419 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x3534f4 | 210 |
| expr_421 | ExprNode | None (ram, 0x353500, 1), (unique, 0x2000, 1) | — | — |
| stmt_422 | StmtNode | call | 0x3534fc | 211 |
| expr_423 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000146, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3534fc | 212 |
| expr_425 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (const, 0x180, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3534fc | 213 |
| expr_427 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (const, 0x180, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3534fc | 214 |
| expr_429 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (const, 0x180, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3534fc | 215 |
| expr_431 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x180, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x353500 | 216 |
| expr_433 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x353500 | 217 |
| expr_435 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x353500 | 218 |
| expr_437 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x353504 | 219 |
| expr_439 | ExprNode | (ram, 0x991178, 1) (const, 0x1, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x353508 | 220 |
| expr_441 | ExprNode | (ram, 0x991178, 1) (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x353508 | 221 |
| expr_443 | ExprNode | (ram, 0x9944a8, 4) (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x353508 | 222 |
| expr_445 | ExprNode | (ram, 0x9944ac, 4) (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x353508 | 223 |
| expr_447 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x353514 | 224 |
| expr_449 | ExprNode | (unique, 0x30900, 4) (ram, 0x9944ac, 4), (const, 0x17, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x353514 | 225 |
| expr_451 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x353514 | 226 |
| expr_453 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x353514 | 227 |
| expr_455 | ExprNode | None (ram, 0x353524, 1), (unique, 0x30c00, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x353514 | 228 |
| expr_457 | ExprNode | (unique, 0x10000166, 4) (ram, 0x9944a8, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x35351c | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x353388 | (unique, 0x24900, 4) = int_and((ram, 0x9944a8, 4), (const, 0x201, 4)) | (unique, 0x24900, 4) | (ram, 0x9944a8, 4), (const, 0x201, 4) | inferred |
| 1 | 0x35338c | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x200, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x200, 4) | inferred |
| 2 | 0x353390 | if ((register, 0x108, 1)) goto (ram, 0x35339c, 1) |  | (ram, 0x35339c, 1), (register, 0x108, 1) | inferred |
| 3 | 0x353394 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfffffdff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xfffffdff, 4) | inferred |
| 4 | 0x35339c | (register, 0x4000, 1) = (ram, 0x326640, 8)() | (register, 0x4000, 1) | (ram, 0x326640, 8) | inferred |
| 5 | 0x35339c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x30, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x30, 4) | inferred |
| 6 | 0x35339c | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x30, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x30, 4) | inferred |
| 7 | 0x35339c | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (unique, 0x24300, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (unique, 0x24300, 4) | inferred |
| 8 | 0x35339c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x30, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x30, 4) | inferred |
| 9 | 0x35339c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x30, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x30, 4) | inferred |
| 10 | 0x3533a0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x3533a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3533b8, 1) |  | (ram, 0x3533b8, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3533a4 | (register, 0x4000, 4) = (ram, 0x31c3e0, 8)() | (register, 0x4000, 4) | (ram, 0x31c3e0, 8) | inferred |
| 13 | 0x3533a4 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x37, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x37, 4) | inferred |
| 14 | 0x3533a4 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x37, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x37, 4) | inferred |
| 15 | 0x3533a4 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x37, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x37, 4) | inferred |
| 16 | 0x3533a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x37, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x37, 4) | inferred |
| 17 | 0x3533a8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3533a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3533d4, 1) |  | (ram, 0x3533d4, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x3533ac | (register, 0x4000, 1) = (ram, 0x31a330, 8)() | (register, 0x4000, 1) | (ram, 0x31a330, 8) | inferred |
| 20 | 0x3533ac | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x3b, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x3b, 4) | inferred |
| 21 | 0x3533ac | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x3b, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x3b, 4) | inferred |
| 22 | 0x3533ac | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x3b, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x3b, 4) | inferred |
| 23 | 0x3533ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3b, 4) | inferred |
| 24 | 0x3533b4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 25 | 0x3533b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3533d4, 1) |  | (ram, 0x3533d4, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x3533b8 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 27 | 0x3533b8 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 28 | 0x3533b8 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 29 | 0x3533b8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 30 | 0x3533c0 | (unique, 0x24900, 4) = int_and((ram, 0x9944a8, 4), (const, 0x201, 4)) | (unique, 0x24900, 4) | (ram, 0x9944a8, 4), (const, 0x201, 4) | inferred |
| 31 | 0x3533c4 | (register, 0x108, 1) = int_equal((unique, 0x24900, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24900, 4), (const, 0x1, 4) | inferred |
| 32 | 0x3533c8 | if ((register, 0x108, 1)) goto (ram, 0x3533d4, 1) |  | (ram, 0x3533d4, 1), (register, 0x108, 1) | inferred |
| 33 | 0x3533cc | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xfffffffe, 4) | inferred |
| 34 | 0x3533d4 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0... | inferred |
| 35 | 0x3533d4 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (unique, 0x24300, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (unique... | inferred |
| 36 | 0x3533d4 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0... | inferred |
| 37 | 0x3533d4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0... | inferred |
| 38 | 0x3533d4 | (unique, 0x10000136, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000136, 8) | (ram, 0x99a238, 8) | inferred |
| 39 | 0x3533d8 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0x3000, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0x3000, 4) | inferred |
| 40 | 0x3533dc | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1000, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1000, 4) | inferred |
| 41 | 0x3533e0 | if ((register, 0x108, 1)) goto (ram, 0x3533ec, 1) |  | (ram, 0x3533ec, 1), (register, 0x108, 1) | inferred |
| 42 | 0x3533e4 | (unique, 0x24300, 4) = int_and((ram, 0x9944a8, 4), (const, 0xffffefff, 4)) | (unique, 0x24300, 4) | (ram, 0x9944a8, 4), (const, 0xffffefff, 4) | inferred |
| 43 | 0x3533ec | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (unique, 0x24300, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (unique, 0x24300, 4) | inferred |
| 44 | 0x3533f4 | (unique, 0x7e200, 4) = int_and((ram, 0x9944a8, 4), (const, 0x20, 4)) | (unique, 0x7e200, 4) | (ram, 0x9944a8, 4), (const, 0x20, 4) | inferred |
| 45 | 0x3533f4 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 46 | 0x3533fc | (unique, 0x24900, 4) = int_and((ram, 0x9944a8, 4), (const, 0xfffcf7ff, 4)) | (unique, 0x24900, 4) | (ram, 0x9944a8, 4), (const, 0xfffcf7ff, 4) | inferred |
| 47 | 0x353404 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x353404 | (unique, 0x3b200, 4) = phi((unique, 0x1000015e, 4), (unique, 0x10000162, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000015e, 4), (unique, 0x10000162, 4) | inferred |
| 49 | 0x353404 | (unique, 0x1000015e, 4) = copy((unique, 0x24900, 4)) | (unique, 0x1000015e, 4) | (unique, 0x24900, 4) | inferred |
| 50 | 0x353404 | (unique, 0x10000162, 4) = copy((ram, 0x9944a8, 4)) | (unique, 0x10000162, 4) | (ram, 0x9944a8, 4) | inferred |
| 51 | 0x353408 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffeffff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffeffff, 4) | inferred |
| 52 | 0x35340c | (unique, 0x7e800, 4) = int_and((unique, 0x3b200, 4), (const, 0x1000040, 4)) | (unique, 0x7e800, 4) | (unique, 0x3b200, 4), (const, 0x1000040, 4) | inferred |
| 53 | 0x35340c | (register, 0x108, 1) = int_notequal((unique, 0x7e800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e800, 4), (const, 0x0, 4) | inferred |
| 54 | 0x353410 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x353410 | (unique, 0x3b200, 4) = phi((unique, 0x10000156, 4), (unique, 0x1000015a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000156, 4), (unique, 0x1000015a, 4) | inferred |
| 56 | 0x353410 | (unique, 0x10000156, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000156, 4) | (unique, 0x3b200, 4) | inferred |
| 57 | 0x353410 | (unique, 0x1000015a, 4) = copy((unique, 0x24300, 4)) | (unique, 0x1000015a, 4) | (unique, 0x24300, 4) | inferred |
| 58 | 0x353414 | (unique, 0x30900, 4) = int_right((ram, 0x9944a8, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (ram, 0x9944a8, 4), (const, 0x5, 4) | inferred |
| 59 | 0x353414 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 60 | 0x353414 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x353414 | if ((unique, 0x30c00, 1)) goto (ram, 0x353420, 1) |  | (ram, 0x353420, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x353418 | (unique, 0x24900, 4) = int_and((unique, 0x3b200, 4), (const, 0x1000040, 4)) | (unique, 0x24900, 4) | (unique, 0x3b200, 4), (const, 0x1000040, 4) | inferred |
| 63 | 0x35341c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 64 | 0x35341c | if ((unique, 0x31500, 1)) goto (ram, 0x353424, 1) |  | (ram, 0x353424, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x35341c | (unique, 0x1000016a, 4) = copy((ram, 0x9944a8, 4)) | (unique, 0x1000016a, 4) | (ram, 0x9944a8, 4) | inferred |
| 66 | 0x353420 | (unique, 0x1000016e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000016e, 4) | (unique, 0x3b200, 4) | inferred |
| 67 | 0x353424 | (ram, 0x9944a8, 4) = phi((unique, 0x1000016a, 4), (unique, 0x1000016e, 4)) | (ram, 0x9944a8, 4) | (unique, 0x1000016a, 4), (unique, 0x1000016e, 4) | inferred |
| 68 | 0x353430 | (unique, 0x30900, 4) = int_right((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 69 | 0x353430 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 70 | 0x353430 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 71 | 0x353430 | if ((unique, 0x30c00, 1)) goto (ram, 0x353448, 1) |  | (ram, 0x353448, 1), (unique, 0x30c00, 1) | inferred |
| 72 | 0x353434 | (unique, 0x31300, 1) = int_notequal((ram, 0x991178, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x991178, 1), (const, 0x0, 1) | inferred |
| 73 | 0x353434 | if ((unique, 0x31300, 1)) goto (ram, 0x353508, 1) |  | (ram, 0x353508, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x353448 | (unique, 0x31300, 1) = int_equal((ram, 0x991178, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x991178, 1), (const, 0x0, 1) | inferred |
| 75 | 0x353448 | if ((unique, 0x31300, 1)) goto (ram, 0x353508, 1) |  | (ram, 0x353508, 1), (unique, 0x31300, 1) | inferred |
| 76 | 0x35345c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x35345c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 78 | 0x353460 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 79 | 0x353460 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x10e, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x10e, 4) | inferred |
| 80 | 0x353460 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x10e, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x10e, 4) | inferred |
| 81 | 0x353460 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x10e, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x10e, 4) | inferred |
| 82 | 0x353460 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x10e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x10e, 4) | inferred |
| 83 | 0x353460 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 84 | 0x353464 | *((unique, 0x100000f6, 8)) = (const, 0x22, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x22, 1) | exact |
| 85 | 0x353464 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x110, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x110, 4) | inferred |
| 86 | 0x353464 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x110, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x110, 4) | inferred |
| 87 | 0x353464 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x110, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x110, 4) | inferred |
| 88 | 0x353464 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x110, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x110, 4) | inferred |
| 89 | 0x353464 | (unique, 0x100000f6, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000f6, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 90 | 0x353464 | (unique, 0x100000fe, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000fe, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 91 | 0x353464 | (unique, 0x10000106, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000106, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 92 | 0x353464 | (unique, 0x1000010e, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000010e, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 93 | 0x353464 | *((unique, 0x100000fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x0, 1) | exact |
| 94 | 0x353464 | *((unique, 0x10000106, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (const, 0x0, 1) | exact |
| 95 | 0x353464 | *((unique, 0x1000010e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 1) | exact |
| 96 | 0x353468 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x353468 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000136, 8), (const, 0x420, 8) | inferred |
| 98 | 0x353470 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 99 | 0x353474 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 100 | 0x353474 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x11c, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x11c, 4) | inferred |
| 101 | 0x353474 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x11c, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x11c, 4) | inferred |
| 102 | 0x353474 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x11c, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x11c, 4) | inferred |
| 103 | 0x353474 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x11c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x11c, 4) | inferred |
| 104 | 0x353474 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000136, 8), (const, 0x420, 8) | inferred |
| 105 | 0x353474 | (unique, 0x1000013e, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000013e, 8) | (ram, 0x99a238, 8) | inferred |
| 106 | 0x35347c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x35347c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 108 | 0x353480 | *((unique, 0x10000116, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (const, 0x1, 1) | exact |
| 109 | 0x353480 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x122, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x122, 4) | inferred |
| 110 | 0x353480 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x122, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x122, 4) | inferred |
| 111 | 0x353480 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x122, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x122, 4) | inferred |
| 112 | 0x353480 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x122, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x122, 4) | inferred |
| 113 | 0x353480 | (unique, 0x10000116, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000116, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 114 | 0x353480 | (unique, 0x1000011e, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000011e, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 115 | 0x353480 | (unique, 0x10000126, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000126, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 116 | 0x353480 | (unique, 0x1000012e, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000012e, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 117 | 0x353480 | *((unique, 0x1000011e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x0, 1) | exact |
| 118 | 0x353480 | *((unique, 0x10000126, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x0, 1) | exact |
| 119 | 0x353480 | *((unique, 0x1000012e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1) | exact |
| 120 | 0x353484 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x353484 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013e, 8), (const, 0x420, 8) | inferred |
| 122 | 0x353488 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 123 | 0x35348c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 124 | 0x35348c | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x12d, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x12d, 4) | inferred |
| 125 | 0x35348c | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x12d, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x12d, 4) | inferred |
| 126 | 0x35348c | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x12d, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x12d, 4) | inferred |
| 127 | 0x35348c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12d, 4) | inferred |
| 128 | 0x35348c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013e, 8), (const, 0x420, 8) | inferred |
| 129 | 0x35348c | (unique, 0x10000146, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000146, 8) | (ram, 0x99a238, 8) | inferred |
| 130 | 0x353494 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x353494 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 132 | 0x353498 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 133 | 0x353498 | if ((unique, 0x31500, 1)) goto (ram, 0x3534a4, 1) |  | (ram, 0x3534a4, 1), (unique, 0x31500, 1) | inferred |
| 134 | 0x35349c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x35349c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 136 | 0x3534a0 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x3534a0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x138, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x138, 4) | inferred |
| 138 | 0x3534a0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x138, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x138, 4) | inferred |
| 139 | 0x3534a0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x138, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x138, 4) | inferred |
| 140 | 0x3534a0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x138, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x138, 4) | inferred |
| 141 | 0x3534a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x3534a4 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 143 | 0x3534a4 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 144 | 0x3534a4 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 145 | 0x3534a4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 146 | 0x3534a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (const, 0x420, 8) | inferred |
| 147 | 0x3534a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x3534a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (const, 0x418, 8) | inferred |
| 149 | 0x3534ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000146, 8), (const, 0x418, 8) | inferred |
| 150 | 0x3534b0 | (register, 0x4048, 8) = (unique, 0x10000172, 8) - (unique, 0x1000017a, 8) | (register, 0x4048, 8) | (unique, 0x10000172, 8), (unique, 0x1000017a, 8) | exact |
| 151 | 0x3534b0 | (unique, 0x10000172, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000172, 8) | (register, 0x4048, 8) | inferred |
| 152 | 0x3534b0 | (unique, 0x1000017a, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000017a, 8) | (register, 0x4050, 8) | inferred |
| 153 | 0x3534b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 154 | 0x3534b4 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 155 | 0x3534b4 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 156 | 0x3534b4 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 157 | 0x3534b4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 158 | 0x3534b8 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 159 | 0x3534bc | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 160 | 0x3534bc | (unique, 0x10000182, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000182, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 161 | 0x3534bc | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 162 | 0x3534bc | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 163 | 0x3534bc | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 164 | 0x3534bc | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 165 | 0x3534bc | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x151, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x151, 4) | inferred |
| 166 | 0x3534bc | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 167 | 0x3534bc | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x151, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x151, 4) | inferred |
| 168 | 0x3534bc | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 169 | 0x3534bc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x151, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x151, 4) | inferred |
| 170 | 0x3534bc | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 171 | 0x3534bc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x151, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x151, 4) | inferred |
| 172 | 0x3534bc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 173 | 0x3534bc | (unique, 0x71b00, 1) = cast((unique, 0x10000182, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000182, 1) | inferred |
| 174 | 0x3534c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 175 | 0x3534c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3534b4, 1) |  | (ram, 0x3534b4, 1), (unique, 0x31300, 1) | inferred |
| 176 | 0x3534c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x3534c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000146, 8), (const, 0x3e9, 8) | inferred |
| 178 | 0x3534c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 179 | 0x3534c8 | if ((unique, 0x31500, 1)) goto (ram, 0x3534d4, 1) |  | (ram, 0x3534d4, 1), (unique, 0x31500, 1) | inferred |
| 180 | 0x3534cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x3534cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (const, 0x3f0, 8) | inferred |
| 182 | 0x3534d0 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x3534d0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x15e, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x15e, 4) | inferred |
| 184 | 0x3534d0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x15e, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x15e, 4) | inferred |
| 185 | 0x3534d0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x15e, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x15e, 4) | inferred |
| 186 | 0x3534d0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x15e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x15e, 4) | inferred |
| 187 | 0x3534d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x3534d4 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 189 | 0x3534d4 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 190 | 0x3534d4 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 191 | 0x3534d4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 192 | 0x3534d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000146, 8), (const, 0x3e8, 8) | inferred |
| 193 | 0x3534d8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 194 | 0x3534d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3534e4, 1) |  | (ram, 0x3534e4, 1), (unique, 0x31300, 1) | inferred |
| 195 | 0x3534e0 | (ram, 0x32a5a0, 8)((unique, 0x10000146, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000146, 8) | inferred |
| 196 | 0x3534e0 | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x166, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x166, 4) | inferred |
| 197 | 0x3534e0 | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x166, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x166, 4) | inferred |
| 198 | 0x3534e0 | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x166, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x166, 4) | inferred |
| 199 | 0x3534e0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x166, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x166, 4) | inferred |
| 200 | 0x3534e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x3534e4 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 202 | 0x3534e4 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 203 | 0x3534e4 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 204 | 0x3534e4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 205 | 0x3534e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (const, 0x418, 8) | inferred |
| 206 | 0x3534e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x3534e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (const, 0x400, 8) | inferred |
| 208 | 0x3534ec | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 209 | 0x3534f4 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 210 | 0x3534f4 | if ((unique, 0x2000, 1)) goto (ram, 0x353500, 1) |  | (ram, 0x353500, 1), (unique, 0x2000, 1) | inferred |
| 211 | 0x3534fc | (ram, 0x331790, 8)((unique, 0x10000146, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000146, 8) | inferred |
| 212 | 0x3534fc | (ram, 0x991178, 1) = indirect((ram, 0x991178, 1), (const, 0x180, 4)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (const, 0x180, 4) | inferred |
| 213 | 0x3534fc | (ram, 0x9944a8, 4) = indirect((ram, 0x9944a8, 4), (const, 0x180, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (const, 0x180, 4) | inferred |
| 214 | 0x3534fc | (ram, 0x9944ac, 4) = indirect((ram, 0x9944ac, 4), (const, 0x180, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (const, 0x180, 4) | inferred |
| 215 | 0x3534fc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x180, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x180, 4) | inferred |
| 216 | 0x353500 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 217 | 0x353500 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 218 | 0x353500 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 219 | 0x353504 | (ram, 0x991178, 1) = copy((const, 0x1, 1)) | (ram, 0x991178, 1) | (const, 0x1, 1) | inferred |
| 220 | 0x353508 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 221 | 0x353508 | (ram, 0x9944a8, 4) = phi((ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4), (ram, 0x9944a8, 4), (ram, 0x9944a8, 4) | inferred |
| 222 | 0x353508 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 223 | 0x353508 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 224 | 0x353514 | (unique, 0x30900, 4) = int_right((ram, 0x9944ac, 4), (const, 0x17, 4)) | (unique, 0x30900, 4) | (ram, 0x9944ac, 4), (const, 0x17, 4) | inferred |
| 225 | 0x353514 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 226 | 0x353514 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 227 | 0x353514 | if ((unique, 0x30c00, 1)) goto (ram, 0x353524, 1) |  | (ram, 0x353524, 1), (unique, 0x30c00, 1) | inferred |
| 228 | 0x353514 | (unique, 0x10000166, 4) = copy((ram, 0x9944a8, 4)) | (unique, 0x10000166, 4) | (ram, 0x9944a8, 4) | inferred |
| 229 | 0x35351c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xfffffffb, 4) | inferred |
| 230 | 0x35351c | (register, 0x4040, 4) = phi((unique, 0x10000166, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (unique, 0x10000166, 4), (unique, 0x3b200, 4) | inferred |
| 231 | 0x35351c | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 232 | 0x35351c | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 233 | 0x35351c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 234 | 0x353524 | (ram, 0x991178, 1) = phi((ram, 0x991178, 1), (ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1), (ram, 0x991178, 1) | inferred |
| 235 | 0x353524 | (ram, 0x9944a8, 4) = phi((unique, 0x24300, 4), (ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (unique, 0x24300, 4), (ram, 0x9944a8, 4) | inferred |
| 236 | 0x353524 | (ram, 0x9944ac, 4) = phi((ram, 0x9944ac, 4), (ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4), (ram, 0x9944ac, 4) | inferred |
| 237 | 0x353524 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 238 | 0x353528 | (unique, 0x30900, 4) = int_right((ram, 0x9944ac, 4), (const, 0x1b, 4)) | (unique, 0x30900, 4) | (ram, 0x9944ac, 4), (const, 0x1b, 4) | inferred |
| 239 | 0x353528 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 240 | 0x353528 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 241 | 0x353528 | if ((unique, 0x30c00, 1)) goto (ram, 0x353538, 1) |  | (ram, 0x353538, 1), (unique, 0x30c00, 1) | inferred |
| 242 | 0x35352c | (register, 0x4048, 4) = copy((const, 0xfffffff7, 4)) | (register, 0x4048, 4) | (const, 0xfffffff7, 4) | inferred |
| 243 | 0x353530 | (register, 0x4050, 4) = copy((const, 0x10, 4)) | (register, 0x4050, 4) | (const, 0x10, 4) | inferred |
| 244 | 0x353534 | branch((ram, 0x353548, 1)) |  | (ram, 0x353548, 1) | inferred |
| 245 | 0x35353c | (unique, 0x7d00, 4) = int_left((ram, 0x9944a8, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (ram, 0x9944a8, 4), (const, 0x2, 4) | inferred |
| 246 | 0x35353c | (unique, 0x2b700, 4) = int_xor((unique, 0x7d00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x7d00, 4), (const, 0xffffffff, 4) | inferred |
| 247 | 0x35353c | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x8, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x8, 4) | inferred |
| 248 | 0x353540 | (unique, 0x22f00, 4) = (unique, 0x2b900, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x2b900, 4), (const, 0x8, 4) | exact |
| 249 | 0x353544 | (unique, 0x78c00, 4) = (unique, 0x2b900, 4) - (const, 0x11, 4) | (unique, 0x78c00, 4) | (unique, 0x2b900, 4), (const, 0x11, 4) | exact |
| 250 | 0x353548 | (unique, 0x5a100, 4) = int_or((ram, 0x9944a8, 4), (register, 0x4050, 4)) | (unique, 0x5a100, 4) | (ram, 0x9944a8, 4), (register, 0x4050, 4) | inferred |
| 251 | 0x353548 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x78c00, 4) | inferred |
| 252 | 0x353548 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 253 | 0x353554 | (unique, 0x24900, 4) = int_and((unique, 0x5a100, 4), (register, 0x4048, 4)) | (unique, 0x24900, 4) | (unique, 0x5a100, 4), (register, 0x4048, 4) | inferred |
| 254 | 0x353558 | (unique, 0x24900, 4) = int_and((unique, 0x24900, 4), (const, 0xfefee5bb, 4)) | (unique, 0x24900, 4) | (unique, 0x24900, 4), (const, 0xfefee5bb, 4) | inferred |
| 255 | 0x35355c | (unique, 0x7e200, 4) = int_and((ram, 0x9944a8, 4), (const, 0x800000, 4)) | (unique, 0x7e200, 4) | (ram, 0x9944a8, 4), (const, 0x800000, 4) | inferred |
| 256 | 0x35355c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 257 | 0x353560 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 258 | 0x353560 | (unique, 0x3b200, 4) = phi((unique, 0x1000014e, 4), (unique, 0x10000152, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000014e, 4), (unique, 0x10000152, 4) | inferred |
| 259 | 0x353560 | (unique, 0x1000014e, 4) = copy((unique, 0x24900, 4)) | (unique, 0x1000014e, 4) | (unique, 0x24900, 4) | inferred |
| 260 | 0x353560 | (unique, 0x10000152, 4) = copy((unique, 0x24900, 4)) | (unique, 0x10000152, 4) | (unique, 0x24900, 4) | inferred |
| 261 | 0x353564 | (ram, 0x9944a8, 4) = copy((unique, 0x3b200, 4)) | (ram, 0x9944a8, 4) | (unique, 0x3b200, 4) | inferred |
| 262 | 0x353574 | return  |  | (const, 0x0, 8) | inferred |
| 263 | 0x353574 | (ram, 0x991178, 1) = copy((ram, 0x991178, 1)) | (ram, 0x991178, 1) | (ram, 0x991178, 1) | inferred |
| 264 | 0x353574 | (ram, 0x9944a8, 4) = copy((ram, 0x9944a8, 4)) | (ram, 0x9944a8, 4) | (ram, 0x9944a8, 4) | inferred |
| 265 | 0x353574 | (ram, 0x9944ac, 4) = copy((ram, 0x9944ac, 4)) | (ram, 0x9944ac, 4) | (ram, 0x9944ac, 4) | inferred |
| 266 | 0x353574 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x353368\n0x353390"]
    BB1["Block 1\n0x353394\n0x353398"]
    BB2["Block 2\n0x35339c\n0x3533a0"]
    BB3["Block 3\n0x3533a4\n0x3533a8"]
    BB4["Block 4\n0x3533ac\n0x3533b4"]
    BB5["Block 5\n0x3533b8\n0x3533c8"]
    BB6["Block 6\n0x3533cc\n0x3533d0"]
    BB7["Block 7\n0x3533d4\n0x3533e0"]
    BB8["Block 8\n0x3533e4\n0x3533e8"]
    BB9["Block 9\n0x3533ec\n0x353404"]
    BB10["Block 10\n0x353404\n0x353404"]
    BB11["Block 11\n0x353404\n0x353410"]
    BB12["Block 12\n0x353410\n0x353410"]
    BB13["Block 13\n0x353410\n0x353414"]
    BB14["Block 14\n0x353418\n0x35341c"]
    BB15["Block 15\n0x353420\n0x353420"]
    BB16["Block 16\n0x353424\n0x353430"]
    BB17["Block 17\n0x353448\n0x353448"]
    BB18["Block 18\n0x35344c\n0x353498"]
    BB19["Block 19\n0x35349c\n0x3534a0"]
    BB20["Block 20\n0x3534a4\n0x3534b0"]
    BB21["Block 21\n0x3534b4\n0x3534bc"]
    BB22["Block 22\n0x3534bc\n0x3534bc"]
    BB23["Block 23\n0x3534bc\n0x3534c0"]
    BB24["Block 24\n0x3534c4\n0x3534c8"]
    BB25["Block 25\n0x3534cc\n0x3534d0"]
    BB26["Block 26\n0x3534d4\n0x3534d8"]
    BB27["Block 27\n0x3534dc\n0x3534e0"]
    BB28["Block 28\n0x3534e4\n0x3534f4"]
    BB29["Block 29\n0x3534f8\n0x3534fc"]
    BB30["Block 30\n0x353500\n0x353504"]
    BB31["Block 31\n0x353434\n0x353434"]
    BB32["Block 32\n0x353508\n0x353514"]
    BB33["Block 33\n0x35351c\n0x353520"]
    BB34["Block 34\n0x353524\n0x353528"]
    BB35["Block 35\n0x353538\n0x353544"]
    BB36["Block 36\n0x35352c\n0x353534"]
    BB37["Block 37\n0x353548\n0x353560"]
    BB38["Block 38\n0x353560\n0x353560"]
    BB39["Block 39\n0x353560\n0x353574"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB31
    BB17 -->|"branch false"| BB32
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
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x353368 | 0x353390 | 0 | 2 |
| 1 | 0x353394 | 0x353398 | 1 | 1 |
| 2 | 0x35339c | 0x3533a0 | 2 | 2 |
| 3 | 0x3533a4 | 0x3533a8 | 1 | 2 |
| 4 | 0x3533ac | 0x3533b4 | 1 | 2 |
| 5 | 0x3533b8 | 0x3533c8 | 2 | 2 |
| 6 | 0x3533cc | 0x3533d0 | 1 | 1 |
| 7 | 0x3533d4 | 0x3533e0 | 4 | 2 |
| 8 | 0x3533e4 | 0x3533e8 | 1 | 1 |
| 9 | 0x3533ec | 0x353404 | 2 | 2 |
| 10 | 0x353404 | 0x353404 | 1 | 1 |
| 11 | 0x353404 | 0x353410 | 2 | 2 |
| 12 | 0x353410 | 0x353410 | 1 | 1 |
| 13 | 0x353410 | 0x353414 | 2 | 2 |
| 14 | 0x353418 | 0x35341c | 1 | 2 |
| 15 | 0x353420 | 0x353420 | 2 | 1 |
| 16 | 0x353424 | 0x353430 | 2 | 2 |
| 17 | 0x353448 | 0x353448 | 1 | 2 |
| 18 | 0x35344c | 0x353498 | 1 | 2 |
| 19 | 0x35349c | 0x3534a0 | 1 | 1 |
| 20 | 0x3534a4 | 0x3534b0 | 2 | 1 |
| 21 | 0x3534b4 | 0x3534bc | 2 | 2 |
| 22 | 0x3534bc | 0x3534bc | 1 | 1 |
| 23 | 0x3534bc | 0x3534c0 | 2 | 2 |
| 24 | 0x3534c4 | 0x3534c8 | 1 | 2 |
| 25 | 0x3534cc | 0x3534d0 | 1 | 1 |
| 26 | 0x3534d4 | 0x3534d8 | 2 | 2 |
| 27 | 0x3534dc | 0x3534e0 | 1 | 1 |
| 28 | 0x3534e4 | 0x3534f4 | 2 | 2 |
| 29 | 0x3534f8 | 0x3534fc | 1 | 1 |
| 30 | 0x353500 | 0x353504 | 2 | 1 |
| 31 | 0x353434 | 0x353434 | 1 | 2 |
| 32 | 0x353508 | 0x353514 | 3 | 2 |
| 33 | 0x35351c | 0x353520 | 2 | 1 |
| 34 | 0x353524 | 0x353528 | 2 | 2 |
| 35 | 0x353538 | 0x353544 | 1 | 1 |
| 36 | 0x35352c | 0x353534 | 1 | 1 |
| 37 | 0x353548 | 0x353560 | 2 | 2 |
| 38 | 0x353560 | 0x353560 | 1 | 1 |
| 39 | 0x353560 | 0x353574 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x353368\n0x353393"]
    BB1["Block 1\n0x353394\n0x35339b"]
    BB2["Block 2\n0x35339c\n0x3533a3"]
    BB3["Block 3\n0x3533a4\n0x3533ab"]
    BB4["Block 4\n0x3533ac\n0x3533b7"]
    BB5["Block 5\n0x3533b8\n0x3533cb"]
    BB6["Block 6\n0x3533cc\n0x3533d3"]
    BB7["Block 7\n0x3533d4\n0x3533e3"]
    BB8["Block 8\n0x3533e4\n0x3533eb"]
    BB9["Block 9\n0x3533ec\n0x353417"]
    BB10["Block 10\n0x353418\n0x35341f"]
    BB11["Block 11\n0x353420\n0x353423"]
    BB12["Block 12\n0x353424\n0x353433"]
    BB13["Block 13\n0x353434\n0x353437"]
    BB14["Block 14\n0x353438\n0x353447"]
    BB15["Block 15\n0x353448\n0x35344b"]
    BB16["Block 16\n0x35344c\n0x35349b"]
    BB17["Block 17\n0x35349c\n0x3534a3"]
    BB18["Block 18\n0x3534a4\n0x3534b3"]
    BB19["Block 19\n0x3534b4\n0x3534c3"]
    BB20["Block 20\n0x3534c4\n0x3534cb"]
    BB21["Block 21\n0x3534cc\n0x3534d3"]
    BB22["Block 22\n0x3534d4\n0x3534db"]
    BB23["Block 23\n0x3534dc\n0x3534e3"]
    BB24["Block 24\n0x3534e4\n0x3534f7"]
    BB25["Block 25\n0x3534f8\n0x3534ff"]
    BB26["Block 26\n0x353500\n0x353507"]
    BB27["Block 27\n0x353508\n0x353517"]
    BB28["Block 28\n0x353518\n0x35351b"]
    BB29["Block 29\n0x35351c\n0x353523"]
    BB30["Block 30\n0x353524\n0x35352b"]
    BB31["Block 31\n0x35352c\n0x353537"]
    BB32["Block 32\n0x353538\n0x353547"]
    BB33["Block 33\n0x353548\n0x353577"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB29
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
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x353368 | 0x353393 | 11 |
| 1 | 0x353394 | 0x35339b | 2 |
| 2 | 0x35339c | 0x3533a3 | 2 |
| 3 | 0x3533a4 | 0x3533ab | 2 |
| 4 | 0x3533ac | 0x3533b7 | 3 |
| 5 | 0x3533b8 | 0x3533cb | 5 |
| 6 | 0x3533cc | 0x3533d3 | 2 |
| 7 | 0x3533d4 | 0x3533e3 | 4 |
| 8 | 0x3533e4 | 0x3533eb | 2 |
| 9 | 0x3533ec | 0x353417 | 11 |
| 10 | 0x353418 | 0x35341f | 2 |
| 11 | 0x353420 | 0x353423 | 1 |
| 12 | 0x353424 | 0x353433 | 4 |
| 13 | 0x353434 | 0x353437 | 1 |
| 14 | 0x353438 | 0x353447 | 4 |
| 15 | 0x353448 | 0x35344b | 1 |
| 16 | 0x35344c | 0x35349b | 20 |
| 17 | 0x35349c | 0x3534a3 | 2 |
| 18 | 0x3534a4 | 0x3534b3 | 4 |
| 19 | 0x3534b4 | 0x3534c3 | 4 |
| 20 | 0x3534c4 | 0x3534cb | 2 |
| 21 | 0x3534cc | 0x3534d3 | 2 |
| 22 | 0x3534d4 | 0x3534db | 2 |
| 23 | 0x3534dc | 0x3534e3 | 2 |
| 24 | 0x3534e4 | 0x3534f7 | 5 |
| 25 | 0x3534f8 | 0x3534ff | 2 |
| 26 | 0x353500 | 0x353507 | 2 |
| 27 | 0x353508 | 0x353517 | 4 |
| 28 | 0x353518 | 0x35351b | 1 |
| 29 | 0x35351c | 0x353523 | 2 |
| 30 | 0x353524 | 0x35352b | 2 |
| 31 | 0x35352c | 0x353537 | 3 |
| 32 | 0x353538 | 0x353547 | 4 |
| 33 | 0x353548 | 0x353577 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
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
| 16 | 31 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326640, 8) |
| call_arg | callee: (ram, 0x31c3e0, 8) |
| call_arg | callee: (ram, 0x31a330, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| global_write | addr: (unique, 0x100000fe, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| global_write | addr: (unique, 0x1000010e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0x1000011e, 8) |
| global_write | addr: (unique, 0x10000126, 8) |
| global_write | addr: (unique, 0x1000012e, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EvaluateRenderFlags["EvaluateRenderFlags"]
    AssignShader_caller["AssignShader"]
    AssignShader_caller --> EvaluateRenderFlags
    rwIsDepthWriteOn_callee["rwIsDepthWriteOn"]
    EvaluateRenderFlags -->|"call"| rwIsDepthWriteOn_callee
    emu_IsAltRenderTarget_callee["emu_IsAltRenderTarget"]
    EvaluateRenderFlags -->|"call"| emu_IsAltRenderTarget_callee
    emu_IsAltDrawing_callee["emu_IsAltDrawing"]
    EvaluateRenderFlags -->|"call"| emu_IsAltDrawing_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    EvaluateRenderFlags -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    EvaluateRenderFlags -->|"call"| None_callee
    None_callee[""]
    EvaluateRenderFlags -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    EvaluateRenderFlags -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    EvaluateRenderFlags -->|"call"| Process_callee
    Flush_callee["Flush"]
    EvaluateRenderFlags -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AssignShader` | `EmuShader` | `0x352d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rwIsDepthWriteOn` | `—` | `0x326640` | `0x35339c` | No | Yes | rwIsDepthWriteOn |
| `emu_IsAltRenderTarget` | `—` | `0x31c3e0` | `0x3533a4` | No | Yes | emu_IsAltRenderTarget |
| `emu_IsAltDrawing` | `—` | `0x31a330` | `0x3533ac` | No | Yes | emu_IsAltDrawing |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3534a0` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3534bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3534bc` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3534d0` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3534e0` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3534fc` | No | Yes | Flush |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867930` | — | — | INDIRECTION | No | Yes |
| `0x88b078` | — | — | DATA | No | Yes |
| `0x352edc` | EmuShader::AssignShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | EmuShader::EvaluateRenderFlags | EmuShader | WRITE | Yes | Yes |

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

