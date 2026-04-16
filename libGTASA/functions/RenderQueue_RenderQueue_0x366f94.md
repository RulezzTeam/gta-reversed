# Function: `RenderQueue`

> **Qualified Name:** `RenderQueue::RenderQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x366f94` |
| **Signature** | `void RenderQueue(RenderQueue * this)` |
| **Return Type** | `void` |
| **Namespace** | `RenderQueue` |
| **Class** | `RenderQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 446 |
| **Body Range** | `0x366f94` .. `0x36768b` |

## Function Metadata

**Comment:**

RenderQueue.cpp:70
DWARF DIE: bad45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RenderQueue(RenderQueue * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x366f94
 * Qualified namespace: RenderQueue
 * Class / struct (namespace): RenderQueue
 * Signature: void RenderQueue(RenderQueue * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexCreate @ 0x31e430 | (global)
 * CALLEE: IsLowSpecDevice @ 0x324a20 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef OSMutex void * | typedef OSMutex void
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* RenderQueue.cpp:70
   DWARF DIE: bad45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RenderQueue(RenderQueue * this) */

void __thiscall RenderQueue::RenderQueue(RenderQueue *this)

{
  size_t __size;
  long lVar1;
  bool bVar2;
  OSMutex pvVar3;
  char *pcVar4;
  char *pcVar5;
  
  this->multiThread = true;
  this->useMutex = true;
  pvVar3 = OS_MutexCreate("RenderCommand");
  this->commandMutex = pvVar3;
  bVar2 = IsLowSpecDevice();
  __size = 0x80000;
  if (!bVar2) {
    __size = 0x100000;
  }
  pcVar4 = malloc(__size);
  this->queueStart = pcVar4;
  bVar2 = IsLowSpecDevice();
  this->flushQueue = false;
  this->finishQueue = false;
  pcVar5 = this->queueStart;
  this->commandSizes[0] = 8;
  this->commandSizes[1] = 8;
  lVar1 = 0x80000;
  if (!bVar2) {
    lVar1 = 0x100000;
  }
  this->commands[1] = RQ_Command_rqVertexBufferCreate;
  this->commands[0] = RQ_Command_rqVertexBufferSelect;
  this->queueEnd = pcVar4 + lVar1;
  this->renderPointer = pcVar5;
  this->mainPointer = pcVar5;
  this->mainWorkPointer = pcVar5;
  this->commandNames[1] = "rqVertexBufferCreate";
  this->commandNames[0] = "rqVertexBufferSelect";
  this->commands[3] = RQ_Command_rqVertexBufferCPU;
  this->commands[2] = RQ_Command_rqVertexBufferUpdate;
  this->commandNames[3] = "rqVertexBufferCPU";
  this->commandNames[2] = "rqVertexBufferUpdate";
  this->commands[5] = RQ_Command_rqIndexBufferSelect;
  this->commands[4] = RQ_Command_rqVertexBufferDelete;
  this->commandSizes[4] = 8;
  this->commandSizes[5] = 8;
  this->commandSizes[2] = -1;
  this->commandSizes[3] = -1;
  this->commandNames[5] = "rqIndexBufferSelect";
  this->commandNames[4] = "rqVertexBufferDelete";
  this->commandNames[8] = "rqIndexBufferCPU";
  this->commandNames[7] = "rqIndexBufferUpdate";
  this->commands[7] = RQ_Command_rqIndexBufferUpdate;
  this->commands[6] = RQ_Command_rqIndexBufferCreate;
  this->commands[9] = RQ_Command_rqIndexBufferDelete;
  this->commands[8] = RQ_Command_rqIndexBufferCPU;
  this->commandNames[6] = "rqIndexBufferCreate";
  this->commandSizes[6] = 8;
  this->commandSizes[9] = 8;
  this->commandSizes[10] = 0x98;
  this->commandSizes[7] = -1;
  this->commandSizes[8] = -1;
  this->commandNames[10] = "rqVertexStateCreate";
  this->commandNames[9] = "rqIndexBufferDelete";
  this->commands[0xb] = RQ_Command_rqVertexStateApply;
  this->commands[10] = RQ_Command_rqVertexStateCreate;
  this->commandNames[0xb] = "rqVertexStateApply";
  this->commands[0xc] = RQ_Command_rqVertexStateDelete;
  this->commandSizes[0xb] = 8;
  this->commandSizes[0xc] = 8;
  this->commandNames[0xd] = "rqSetVertexDescription";
  this->commandNames[0xc] = "rqVertexStateDelete";
  this->commands[0xe] = RQ_Command_rqDrawIndexed;
  this->commands[0xd] = RQ_Command_rqSetVertexDescription;
  this->commandNames[0xf] = "rqDrawNonIndexed";
  this->commandNames[0xe] = "rqDrawIndexed";
  this->commands[0x10] = RQ_Command_rqBuildShader;
  this->commands[0xf] = RQ_Command_rqDrawNonIndexed;
  this->commandSizes[0xf] = 0xc;
  this->commandSizes[0x10] = 0x1c;
  this->commandSizes[0xd] = 0x90;
  this->commandSizes[0xe] = 0x10;
  this->commands[0x11] = RQ_Command_rqSelectShader;
  this->commandSizes[0x11] = -1;
  this->commandNames[0x11] = "rqSelectShader";
  this->commandNames[0x10] = "rqBuildShader";
  this->commands[0x13] = RQ_Command_rqInitTexture;
  this->commands[0x12] = RQ_Command_rqDeleteShader;
  this->commandNames[0x13] = "rqInitTexture";
  this->commandNames[0x12] = "rqDeleteShader";
  this->commands[0x15] = RQ_Command_rqTextureWrap;
  this->commands[0x14] = RQ_Command_rqTextureMipMode;
  this->commandSizes[0x14] = 0xc;
  this->commandSizes[0x15] = 0x10;
  this->commandSizes[0x12] = 8;
  this->commandSizes[0x13] = 8;
  this->commandNames[0x15] = "rqTextureWrap";
  this->commandNames[0x14] = "rqTextureMipMode";
  this->commandNames[0x18] = "rqSelectTexture";
  this->commandNames[0x17] = "rqTextureAniso";
  this->commands[0x17] = RQ_Command_rqTextureAniso;
  this->commands[0x16] = RQ_Command_rqTextureMip;
  this->commands[0x19] = RQ_Command_rqDeleteTexture;
  this->commands[0x18] = RQ_Command_rqSelectTexture;
  this->commandSizes[0x16] = -1;
  this->commandNames[0x16] = "rqTextureMip";
  this->commandSizes[0x19] = 8;
  this->commandSizes[0x1a] = 8;
  this->commandSizes[0x17] = 0xc;
  this->commandSizes[0x18] = 0xc;
  this->commandNames[0x1a] = "rqTargetCreate";
  this->commandNames[0x19] = "rqDeleteTexture";
  this->commands[0x1b] = RQ_Command_rqTargetSelect;
  this->commands[0x1a] = RQ_Command_rqTargetCreate;
  this->commandNames[0x1b] = "rqTargetSelect";
  this->commandSizes[0x1b] = 8;
  this->commandSizes[0x1c] = 8;
  this->commands[0x1c] = RQ_Command_rqTargetDelete;
  this->commandNames[0x1d] = "rqTargetViewport";
  this->commandNames[0x1c] = "rqTargetDelete";
  this->commands[0x1e] = RQ_Command_rqTargetClear;
  this->commands[0x1d] = RQ_Command_rqTargetViewport;
  this->commandNames[0x1f] = "rqTargetScissor";
  this->commandNames[0x1e] = "rqTargetClear";
  this->commands[0x20] = RQ_Command_rqEnableDepthRead;
  this->commands[0x1f] = RQ_Command_rqTargetScissor;
  this->commandSizes[0x1f] = 0x10;
  this->commandSizes[0x20] = 4;
  this->commandSizes[0x1d] = 0x10;
  this->commandSizes[0x1e] = 0x1c;
  this->commands[0x21] = RQ_Command_rqEnableDepthWrite;
  this->commandSizes[0x21] = 4;
  this->commandNames[0x21] = "rqEnableDepthWrite";
  this->commandNames[0x20] = "rqEnableDepthRead";
  this->commands[0x23] = RQ_Command_rqBlendFunc;
  this->commands[0x22] = RQ_Command_rqEnableBlend;
  this->commandNames[0x23] = "rqBlendFunc";
  this->commandNames[0x22] = "rqEnableBlend";
  this->commands[0x25] = RQ_Command_rqSetCull;
  this->commands[0x24] = RQ_Command_rqDepthFunc;
  this->commandSizes[0x24] = 4;
  this->commandSizes[0x25] = 4;
  this->commandSizes[0x22] = 4;
  this->commandSizes[0x23] = 8;
  this->commandNames[0x25] = "rqSetCull";
  this->commandNames[0x24] = "rqDepthFunc";
  this->commandNames[0x28] = "rqSetZBias";
  this->commandNames[0x27] = "rqSetAlphaTest";
  this->commandSizes[0x26] = 4;
  this->commands[0x27] = RQ_Command_rqSetAlphaTest;
  this->commands[0x26] = RQ_Command_rqDisableCull;
  this->commands[0x29] = RQ_Command_rqSetWindingOrder;
  this->commands[0x28] = RQ_Command_rqSetZBias;
  this->commandNames[0x26] = "rqDisableCull";
  this->commandSizes[0x29] = 4;
  this->commandSizes[0x2a] = 4;
  *(undefined1 **)(this->commandSizes + 0x27) = &DAT_400000008;
  this->commandNames[0x2a] = "rqFree";
  this->commandNames[0x29] = "rqSetWindingOrder";
  this->commands[0x2b] = RQ_Command_rqCopy;
  this->commands[0x2a] = RQ_Command_rqFree;
  this->commandSizes[0x2b] = 0xc;
  this->commandNames[0x2b] = "rqCopy";
  this->commands[0x2c] = RQ_Command_rqInit;
  this->commandSizes[0x2c] = 0;
  this->commandNames[0x2d] = "rqReadPixels";
  this->commandNames[0x2c] = "rqInit";
  this->commands[0x2e] = RQ_Command_rqSwapBuffers;
  this->commands[0x2d] = RQ_Command_rqReadPixels;
  this->commandNames[0x2f] = "rqDebugMarker";
  this->commandNames[0x2e] = "rqSwapBuffers";
  this->commands[0x30] = RQ_Command_rqShutdown;
  this->commands[0x2f] = RQ_Command_rqDebugMarker;
  this->commandSizes[0x2f] = 0;
  this->commandSizes[0x30] = 0;
  this->commandSizes[0x2d] = 0x14;
  this->commandSizes[0x2e] = 0;
  this->commands[0x31] = RQ_Command_rqCleanup;
  this->commandSizes[0x31] = 0;
  this->commandNames[0x31] = "rqCleanup";
  this->commandNames[0x30] = "rqShutdown";
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x366fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011a6, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x366fb4` | **PTRSUB** | `(unique, 0x100011a6, 8)` | `(register, 0x4000, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x366fb4` | **PTRSUB** | `(unique, 0x100011ae, 8)` | `(register, 0x4000, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x366fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011ae, 8), (const, 0x1, 1)` | Store value to memory address |
| 4 | `0x366fb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e430, 8), (unique, 0x100003a6, 8)` | Direct function call |
| 5 | `0x366fb8` | **COPY** | `(unique, 0x100003a6, 8)` | `(const, 0x812fb0, 8)` | Direct copy/assignment of a value |
| 6 | `0x366fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x366fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x366fc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324a20, 8)` | Direct function call |
| 9 | `0x366fd0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x80000, 8)` | Direct copy/assignment of a value |
| 10 | `0x366fd0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000214, 1)` | Conditional branch based on boolean condition |
| 11 | `0x366fd0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x100000, 8)` | Direct copy/assignment of a value |
| 12 | `0x366fd0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x366fd0` | **BOOL_NEGATE** | `(unique, 0x10000214, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 14 | `0x366fd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x3b500, 8)` | Direct function call |
| 15 | `0x366fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 16 | `0x366fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x366fe0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324a20, 8)` | Direct function call |
| 18 | `0x366fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011b6, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x366fe4` | **PTRSUB** | `(unique, 0x100011b6, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x366fe4` | **PTRSUB** | `(unique, 0x100011be, 8)` | `(register, 0x4000, 8), (const, 0x411, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x366fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011be, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x366ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x366ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x366ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011ce, 8), (const, 0x8, 4)` | Store value to memory address |
| 25 | `0x366ff8` | **PTRSUB** | `(unique, 0x100011c6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x366ff8` | **PTRADD** | `(unique, 0x100011ce, 8)` | `(unique, 0x100011c6, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x366ff8` | **PTRSUB** | `(unique, 0x100011d6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x366ff8` | **PTRADD** | `(unique, 0x100011de, 8)` | `(unique, 0x100011d6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x366ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011de, 8), (const, 0x8, 4)` | Store value to memory address |
| 30 | `0x36702c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x80000, 8)` | Direct copy/assignment of a value |
| 31 | `0x36702c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000215, 1)` | Conditional branch based on boolean condition |
| 32 | `0x36702c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x100000, 8)` | Direct copy/assignment of a value |
| 33 | `0x36702c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x36702c` | **BOOL_NEGATE** | `(unique, 0x10000215, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 35 | `0x367030` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x367040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000216, 8)` | Store value to memory address |
| 37 | `0x367040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x1000021e, 8)` | Store value to memory address |
| 38 | `0x367040` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(const, 0x0, 8), (const, 0x3605dc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x367040` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0x360614, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x367040` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x367040` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x367040` | **PTRADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000057e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x367044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 44 | `0x367044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x367068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x367074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 47 | `0x367074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x367078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 49 | `0x367078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x36707c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 51 | `0x36707c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x367080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x100003b6, 8)` | Store value to memory address |
| 53 | `0x367080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100003ae, 8)` | Store value to memory address |
| 54 | `0x367080` | **COPY** | `(unique, 0x100003ae, 8)` | `(const, 0x812fbe, 8)` | Direct copy/assignment of a value |
| 55 | `0x367080` | **COPY** | `(unique, 0x100003b6, 8)` | `(const, 0x812fd3, 8)` | Direct copy/assignment of a value |
| 56 | `0x367080` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x367080` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x100005b6, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x367084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x1000022e, 8)` | Store value to memory address |
| 59 | `0x367084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000226, 8)` | Store value to memory address |
| 60 | `0x367084` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(const, 0x0, 8), (const, 0x360658, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x367084` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0x3606b0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x367084` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x367084` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x367084` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100005c6, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x367084` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100005d6, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x36709c` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x36709c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005e6, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3670bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100003c6, 8)` | Store value to memory address |
| 69 | `0x3670bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100003be, 8)` | Store value to memory address |
| 70 | `0x3670bc` | **COPY** | `(unique, 0x100003be, 8)` | `(const, 0x812fe8, 8)` | Direct copy/assignment of a value |
| 71 | `0x3670bc` | **COPY** | `(unique, 0x100003c6, 8)` | `(const, 0x812ffd, 8)` | Direct copy/assignment of a value |
| 72 | `0x3670bc` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3670bc` | **PTRADD** | `(unique, 0x10000204, 8)` | `(unique, 0x100005f6, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3670c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x10000246, 8)` | Store value to memory address |
| 75 | `0x3670c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000236, 8)` | Store value to memory address |
| 76 | `0x3670c0` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(const, 0x0, 8), (const, 0x3606f0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3670c0` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(const, 0x0, 8), (const, 0x360940, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3670c0` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3670c0` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3670c0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000606, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3670c0` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000616, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3670e0` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3670e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000636, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3670e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011ee, 8), (const, 0x8, 4)` | Store value to memory address |
| 85 | `0x3670e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000120e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 86 | `0x3670e4` | **PTRSUB** | `(unique, 0x100011e6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3670e4` | **PTRADD** | `(unique, 0x100011ee, 8)` | `(unique, 0x100011e6, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3670e4` | **PTRSUB** | `(unique, 0x100011f6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3670e4` | **PTRADD** | `(unique, 0x100011fe, 8)` | `(unique, 0x100011f6, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3670e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011fe, 8), (const, 0x8, 4)` | Store value to memory address |
| 91 | `0x3670e4` | **PTRSUB** | `(unique, 0x10001206, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3670e4` | **PTRADD** | `(unique, 0x1000120e, 8)` | `(unique, 0x10001206, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3670e4` | **PTRSUB** | `(unique, 0x10001216, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3670e4` | **PTRADD** | `(unique, 0x1000121e, 8)` | `(unique, 0x10001216, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3670e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000121e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 96 | `0x3670f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x100003d6, 8)` | Store value to memory address |
| 97 | `0x3670f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100003ce, 8)` | Store value to memory address |
| 98 | `0x3670f8` | **COPY** | `(unique, 0x100003ce, 8)` | `(const, 0x81300f, 8)` | Direct copy/assignment of a value |
| 99 | `0x3670f8` | **COPY** | `(unique, 0x100003d6, 8)` | `(const, 0x813024, 8)` | Direct copy/assignment of a value |
| 100 | `0x3670f8` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3670f8` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x10000656, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x367118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x100003ee, 8)` | Store value to memory address |
| 103 | `0x367118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100003e6, 8)` | Store value to memory address |
| 104 | `0x367118` | **COPY** | `(unique, 0x100003e6, 8)` | `(const, 0x81304c, 8)` | Direct copy/assignment of a value |
| 105 | `0x367118` | **COPY** | `(unique, 0x100003ee, 8)` | `(const, 0x813060, 8)` | Direct copy/assignment of a value |
| 106 | `0x367118` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x367118` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x367118` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000666, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x367118` | **PTRADD** | `(unique, 0x10000054, 8)` | `(unique, 0x10000676, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x367144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x1000025e, 8)` | Store value to memory address |
| 111 | `0x367144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000256, 8)` | Store value to memory address |
| 112 | `0x367144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8), (unique, 0x1000024e, 8)` | Store value to memory address |
| 113 | `0x367144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000023e, 8)` | Store value to memory address |
| 114 | `0x367144` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(const, 0x0, 8), (const, 0x360908, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x367144` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(const, 0x0, 8), (const, 0x360984, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x367144` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(const, 0x0, 8), (const, 0x3609dc, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x367144` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(const, 0x0, 8), (const, 0x360a1c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x367144` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x367144` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x367144` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x367144` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x367144` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000686, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x367144` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000696, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x367144` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x100006a6, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x367144` | **PTRADD** | `(unique, 0x1000020c, 8)` | `(unique, 0x100006b6, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x367158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003de, 8)` | Store value to memory address |
| 127 | `0x367158` | **COPY** | `(unique, 0x100003de, 8)` | `(const, 0x813038, 8)` | Direct copy/assignment of a value |
| 128 | `0x367158` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x367158` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006c6, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x36716c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 131 | `0x36716c` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x36716c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006e6, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x367170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000122e, 8), (const, 0x8, 4)` | Store value to memory address |
| 134 | `0x367170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000124e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 135 | `0x367170` | **PTRSUB** | `(unique, 0x10001226, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x367170` | **PTRADD** | `(unique, 0x1000122e, 8)` | `(unique, 0x10001226, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x367170` | **PTRSUB** | `(unique, 0x10001236, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x367170` | **PTRADD** | `(unique, 0x1000123e, 8)` | `(unique, 0x10001236, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x367170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000123e, 8), (const, 0x98, 4)` | Store value to memory address |
| 140 | `0x367170` | **PTRSUB** | `(unique, 0x10001246, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x367170` | **PTRADD** | `(unique, 0x1000124e, 8)` | `(unique, 0x10001246, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x367170` | **PTRSUB** | `(unique, 0x10001256, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x367170` | **PTRADD** | `(unique, 0x1000125e, 8)` | `(unique, 0x10001256, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x367170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000125e, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 145 | `0x36719c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x100003fe, 8)` | Store value to memory address |
| 146 | `0x36719c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100003f6, 8)` | Store value to memory address |
| 147 | `0x36719c` | **COPY** | `(unique, 0x100003f6, 8)` | `(const, 0x813071, 8)` | Direct copy/assignment of a value |
| 148 | `0x36719c` | **COPY** | `(unique, 0x100003fe, 8)` | `(const, 0x813085, 8)` | Direct copy/assignment of a value |
| 149 | `0x36719c` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x36719c` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x36719c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000706, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x36719c` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000716, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3671a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x1000026e, 8)` | Store value to memory address |
| 154 | `0x3671a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000266, 8)` | Store value to memory address |
| 155 | `0x3671a0` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(const, 0x0, 8), (const, 0x360bc4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3671a0` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(const, 0x0, 8), (const, 0x360bd4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3671a0` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3671a0` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3671a0` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000726, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3671a0` | **PTRADD** | `(unique, 0x10000144, 8)` | `(unique, 0x10000736, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3671a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000406, 8)` | Store value to memory address |
| 162 | `0x3671a4` | **COPY** | `(unique, 0x10000406, 8)` | `(const, 0x813099, 8)` | Direct copy/assignment of a value |
| 163 | `0x3671a4` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3671a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000746, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3671b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000276, 8)` | Store value to memory address |
| 166 | `0x3671b8` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(const, 0x0, 8), (const, 0x360be4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3671b8` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3671b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000756, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3671d4` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3671d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000766, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3671e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 172 | `0x3671e4` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3671e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000776, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3671e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 175 | `0x3671e8` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3671e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000786, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3671ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x10000416, 8)` | Store value to memory address |
| 178 | `0x3671ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000040e, 8)` | Store value to memory address |
| 179 | `0x3671ec` | **COPY** | `(unique, 0x1000040e, 8)` | `(const, 0x8130ac, 8)` | Direct copy/assignment of a value |
| 180 | `0x3671ec` | **COPY** | `(unique, 0x10000416, 8)` | `(const, 0x8130c0, 8)` | Direct copy/assignment of a value |
| 181 | `0x3671ec` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3671ec` | **PTRADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000796, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3671f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000286, 8)` | Store value to memory address |
| 184 | `0x3671f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000027e, 8)` | Store value to memory address |
| 185 | `0x3671f0` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(const, 0x0, 8), (const, 0x360c08, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3671f0` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(const, 0x0, 8), (const, 0x360d54, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3671f0` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3671f0` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3671f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100007a6, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3671f0` | **PTRADD** | `(unique, 0x10000064, 8)` | `(unique, 0x100007b6, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x367214` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x367214` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007c6, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x36721c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x10000426, 8)` | Store value to memory address |
| 194 | `0x36721c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000041e, 8)` | Store value to memory address |
| 195 | `0x36721c` | **COPY** | `(unique, 0x1000041e, 8)` | `(const, 0x8130d7, 8)` | Direct copy/assignment of a value |
| 196 | `0x36721c` | **COPY** | `(unique, 0x10000426, 8)` | `(const, 0x8130e5, 8)` | Direct copy/assignment of a value |
| 197 | `0x36721c` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x36721c` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x100007d6, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x36723c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x100002be, 8)` | Store value to memory address |
| 200 | `0x36723c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000028e, 8)` | Store value to memory address |
| 201 | `0x36723c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(const, 0x0, 8), (const, 0x360fe8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x36723c` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(const, 0x0, 8), (const, 0x362d08, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x36723c` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x36723c` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x36723c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100007f6, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x36723c` | **PTRADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000806, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x367240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000126e, 8), (const, 0xc, 4)` | Store value to memory address |
| 208 | `0x367240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000128e, 8), (const, 0x90, 4)` | Store value to memory address |
| 209 | `0x367240` | **PTRSUB** | `(unique, 0x10001266, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x367240` | **PTRADD** | `(unique, 0x1000126e, 8)` | `(unique, 0x10001266, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x367240` | **PTRSUB** | `(unique, 0x10001276, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x367240` | **PTRADD** | `(unique, 0x1000127e, 8)` | `(unique, 0x10001276, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x367240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000127e, 8), (const, 0x1c, 4)` | Store value to memory address |
| 214 | `0x367240` | **PTRSUB** | `(unique, 0x10001286, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x367240` | **PTRADD** | `(unique, 0x1000128e, 8)` | `(unique, 0x10001286, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x367240` | **PTRSUB** | `(unique, 0x10001296, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x367240` | **PTRADD** | `(unique, 0x1000129e, 8)` | `(unique, 0x10001296, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x367240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000129e, 8), (const, 0x10, 4)` | Store value to memory address |
| 219 | `0x36724c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002c6, 8)` | Store value to memory address |
| 220 | `0x36724c` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(const, 0x0, 8), (const, 0x362e78, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x36724c` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x36724c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000826, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x367268` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x367268` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000836, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x367274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 226 | `0x367274` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x367274` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000846, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x367278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x10000436, 8)` | Store value to memory address |
| 229 | `0x367278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000042e, 8)` | Store value to memory address |
| 230 | `0x367278` | **COPY** | `(unique, 0x1000042e, 8)` | `(const, 0x8130f6, 8)` | Direct copy/assignment of a value |
| 231 | `0x367278` | **COPY** | `(unique, 0x10000436, 8)` | `(const, 0x813104, 8)` | Direct copy/assignment of a value |
| 232 | `0x367278` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x367278` | **PTRADD** | `(unique, 0x10000154, 8)` | `(unique, 0x10000856, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x367288` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x367288` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000866, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x367298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x1000032e, 8)` | Store value to memory address |
| 237 | `0x367298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100002ce, 8)` | Store value to memory address |
| 238 | `0x367298` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(const, 0x0, 8), (const, 0x363120, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x367298` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(const, 0x0, 8), (const, 0x36567c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x367298` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x367298` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x367298` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000886, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x367298` | **PTRADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000896, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3672b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x10000446, 8)` | Store value to memory address |
| 245 | `0x3672b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000043e, 8)` | Store value to memory address |
| 246 | `0x3672b4` | **COPY** | `(unique, 0x1000043e, 8)` | `(const, 0x813113, 8)` | Direct copy/assignment of a value |
| 247 | `0x3672b4` | **COPY** | `(unique, 0x10000446, 8)` | `(const, 0x813122, 8)` | Direct copy/assignment of a value |
| 248 | `0x3672b4` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3672b4` | **PTRADD** | `(unique, 0x10000074, 8)` | `(unique, 0x100008a6, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x3672c4` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3672c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008b6, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3672d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x10000356, 8)` | Store value to memory address |
| 253 | `0x3672d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000346, 8)` | Store value to memory address |
| 254 | `0x3672d4` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(const, 0x0, 8), (const, 0x365860, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3672d4` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(const, 0x0, 8), (const, 0x3659e8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3672d4` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3672d4` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3672d4` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100008c6, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x3672d4` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x100008d6, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3672d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012ae, 8), (const, 0xc, 4)` | Store value to memory address |
| 261 | `0x3672d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012ce, 8), (const, 0x8, 4)` | Store value to memory address |
| 262 | `0x3672d8` | **PTRSUB** | `(unique, 0x100012a6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3672d8` | **PTRADD** | `(unique, 0x100012ae, 8)` | `(unique, 0x100012a6, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x3672d8` | **PTRSUB** | `(unique, 0x100012b6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3672d8` | **PTRADD** | `(unique, 0x100012be, 8)` | `(unique, 0x100012b6, 8), (const, 0x15, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3672d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012be, 8), (const, 0x10, 4)` | Store value to memory address |
| 267 | `0x3672d8` | **PTRSUB** | `(unique, 0x100012c6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3672d8` | **PTRADD** | `(unique, 0x100012ce, 8)` | `(unique, 0x100012c6, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3672d8` | **PTRSUB** | `(unique, 0x100012d6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3672d8` | **PTRADD** | `(unique, 0x100012de, 8)` | `(unique, 0x100012d6, 8), (const, 0x13, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3672d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012de, 8), (const, 0x8, 4)` | Store value to memory address |
| 272 | `0x3672f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x10000456, 8)` | Store value to memory address |
| 273 | `0x3672f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000044e, 8)` | Store value to memory address |
| 274 | `0x3672f0` | **COPY** | `(unique, 0x1000044e, 8)` | `(const, 0x813130, 8)` | Direct copy/assignment of a value |
| 275 | `0x3672f0` | **COPY** | `(unique, 0x10000456, 8)` | `(const, 0x813141, 8)` | Direct copy/assignment of a value |
| 276 | `0x3672f0` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3672f0` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x100008f6, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x36731c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x1000046e, 8)` | Store value to memory address |
| 279 | `0x36731c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000466, 8)` | Store value to memory address |
| 280 | `0x36731c` | **COPY** | `(unique, 0x10000466, 8)` | `(const, 0x81315c, 8)` | Direct copy/assignment of a value |
| 281 | `0x36731c` | **COPY** | `(unique, 0x1000046e, 8)` | `(const, 0x81316b, 8)` | Direct copy/assignment of a value |
| 282 | `0x36731c` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x36731c` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x36731c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000906, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x36731c` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000916, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x36733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x10000336, 8)` | Store value to memory address |
| 287 | `0x36733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x1000033e, 8)` | Store value to memory address |
| 288 | `0x36733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x1000034e, 8)` | Store value to memory address |
| 289 | `0x36733c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000035e, 8)` | Store value to memory address |
| 290 | `0x36733c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(const, 0x0, 8), (const, 0x36580c, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x36733c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(const, 0x0, 8), (const, 0x365830, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x36733c` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(const, 0x0, 8), (const, 0x36593c, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x36733c` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(const, 0x0, 8), (const, 0x365ad4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x36733c` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x36733c` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x36733c` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x36733c` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x36733c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000926, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x36733c` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000936, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x36733c` | **PTRADD** | `(unique, 0x10000084, 8)` | `(unique, 0x10000946, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x36733c` | **PTRADD** | `(unique, 0x10000164, 8)` | `(unique, 0x10000956, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x367340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 303 | `0x367340` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x367340` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000966, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x367354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000045e, 8)` | Store value to memory address |
| 306 | `0x367354` | **COPY** | `(unique, 0x1000045e, 8)` | `(const, 0x81314f, 8)` | Direct copy/assignment of a value |
| 307 | `0x367354` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x367354` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000976, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x367374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012ee, 8), (const, 0x8, 4)` | Store value to memory address |
| 310 | `0x367374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000130e, 8), (const, 0xc, 4)` | Store value to memory address |
| 311 | `0x367374` | **PTRSUB** | `(unique, 0x100012e6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x367374` | **PTRADD** | `(unique, 0x100012ee, 8)` | `(unique, 0x100012e6, 8), (const, 0x19, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x367374` | **PTRSUB** | `(unique, 0x100012f6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x367374` | **PTRADD** | `(unique, 0x100012fe, 8)` | `(unique, 0x100012f6, 8), (const, 0x1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x367374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012fe, 8), (const, 0x8, 4)` | Store value to memory address |
| 316 | `0x367374` | **PTRSUB** | `(unique, 0x10001306, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x367374` | **PTRADD** | `(unique, 0x1000130e, 8)` | `(unique, 0x10001306, 8), (const, 0x17, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x367374` | **PTRSUB** | `(unique, 0x10001316, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x367374` | **PTRADD** | `(unique, 0x1000131e, 8)` | `(unique, 0x10001316, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x367374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000131e, 8), (const, 0xc, 4)` | Store value to memory address |
| 321 | `0x367388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x1000047e, 8)` | Store value to memory address |
| 322 | `0x367388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000476, 8)` | Store value to memory address |
| 323 | `0x367388` | **COPY** | `(unique, 0x10000476, 8)` | `(const, 0x81317b, 8)` | Direct copy/assignment of a value |
| 324 | `0x367388` | **COPY** | `(unique, 0x1000047e, 8)` | `(const, 0x81318b, 8)` | Direct copy/assignment of a value |
| 325 | `0x367388` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x367388` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x367388` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100009a6, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x367388` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x100009b6, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x3673a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x1000036e, 8)` | Store value to memory address |
| 330 | `0x3673a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000366, 8)` | Store value to memory address |
| 331 | `0x3673a8` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(const, 0x0, 8), (const, 0x3663f8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x3673a8` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(const, 0x0, 8), (const, 0x36669c, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x3673a8` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x3673a8` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3673a8` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100009c6, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x3673a8` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x100009d6, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x3673b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000486, 8)` | Store value to memory address |
| 338 | `0x3673b4` | **COPY** | `(unique, 0x10000486, 8)` | `(const, 0x81319a, 8)` | Direct copy/assignment of a value |
| 339 | `0x3673b4` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x3673b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100009e6, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x3673c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 342 | `0x3673c8` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x3673c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009f6, 8), (const, 0x1b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x3673cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 345 | `0x3673cc` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3673cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a06, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x3673d4` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3673d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a16, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x3673e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000376, 8)` | Store value to memory address |
| 350 | `0x3673e0` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(const, 0x0, 8), (const, 0x366744, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3673e0` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3673e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000a26, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x3673e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x10000496, 8)` | Store value to memory address |
| 354 | `0x3673e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000048e, 8)` | Store value to memory address |
| 355 | `0x3673e4` | **COPY** | `(unique, 0x1000048e, 8)` | `(const, 0x8131a9, 8)` | Direct copy/assignment of a value |
| 356 | `0x3673e4` | **COPY** | `(unique, 0x10000496, 8)` | `(const, 0x8131b8, 8)` | Direct copy/assignment of a value |
| 357 | `0x3673e4` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x3673e4` | **PTRADD** | `(unique, 0x10000094, 8)` | `(unique, 0x10000a36, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x367408` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x367408` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a46, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x36740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x1000038e, 8)` | Store value to memory address |
| 362 | `0x36740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000037e, 8)` | Store value to memory address |
| 363 | `0x36740c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(const, 0x0, 8), (const, 0x3667b4, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x36740c` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(const, 0x0, 8), (const, 0x3668a0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x36740c` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x36740c` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x36740c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a56, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x36740c` | **PTRADD** | `(unique, 0x10000174, 8)` | `(unique, 0x10000a66, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x36741c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100004a6, 8)` | Store value to memory address |
| 370 | `0x36741c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000049e, 8)` | Store value to memory address |
| 371 | `0x36741c` | **COPY** | `(unique, 0x1000049e, 8)` | `(const, 0x8131c9, 8)` | Direct copy/assignment of a value |
| 372 | `0x36741c` | **COPY** | `(unique, 0x100004a6, 8)` | `(const, 0x8131d7, 8)` | Direct copy/assignment of a value |
| 373 | `0x36741c` | **PTRSUB** | `(unique, 0x10000a76, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x36741c` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000a76, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x36743c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x100002e6, 8)` | Store value to memory address |
| 376 | `0x36743c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000386, 8)` | Store value to memory address |
| 377 | `0x36743c` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(const, 0x0, 8), (const, 0x364d4c, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x36743c` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(const, 0x0, 8), (const, 0x3667f0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x36743c` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x36743c` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x36743c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a96, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x36743c` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000aa6, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x36744c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000132e, 8), (const, 0x10, 4)` | Store value to memory address |
| 384 | `0x36744c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000134e, 8), (const, 0x10, 4)` | Store value to memory address |
| 385 | `0x36744c` | **PTRSUB** | `(unique, 0x10001326, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x36744c` | **PTRADD** | `(unique, 0x1000132e, 8)` | `(unique, 0x10001326, 8), (const, 0x1f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x36744c` | **PTRSUB** | `(unique, 0x10001336, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x36744c` | **PTRADD** | `(unique, 0x1000133e, 8)` | `(unique, 0x10001336, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x36744c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000133e, 8), (const, 0x4, 4)` | Store value to memory address |
| 390 | `0x36744c` | **PTRSUB** | `(unique, 0x10001346, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x36744c` | **PTRADD** | `(unique, 0x1000134e, 8)` | `(unique, 0x10001346, 8), (const, 0x1d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x36744c` | **PTRSUB** | `(unique, 0x10001356, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x36744c` | **PTRADD** | `(unique, 0x1000135e, 8)` | `(unique, 0x10001356, 8), (const, 0x1e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x36744c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000135e, 8), (const, 0x1c, 4)` | Store value to memory address |
| 395 | `0x367458` | **PTRSUB** | `(unique, 0x10000ac6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x367458` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000ac6, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x367464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ee, 8)` | Store value to memory address |
| 398 | `0x367464` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(const, 0x0, 8), (const, 0x364d68, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x367464` | **PTRSUB** | `(unique, 0x10000ad6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x367464` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ad6, 8), (const, 0x21, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x367468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 402 | `0x367468` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x367468` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae6, 8), (const, 0x21, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x36746c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100004b6, 8)` | Store value to memory address |
| 405 | `0x36746c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100004ae, 8)` | Store value to memory address |
| 406 | `0x36746c` | **COPY** | `(unique, 0x100004ae, 8)` | `(const, 0x8131e7, 8)` | Direct copy/assignment of a value |
| 407 | `0x36746c` | **COPY** | `(unique, 0x100004b6, 8)` | `(const, 0x8131f9, 8)` | Direct copy/assignment of a value |
| 408 | `0x36746c` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x36746c` | **PTRADD** | `(unique, 0x10000184, 8)` | `(unique, 0x10000af6, 8), (const, 0x21, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x36749c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100002fe, 8)` | Store value to memory address |
| 411 | `0x36749c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100002de, 8)` | Store value to memory address |
| 412 | `0x36749c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(const, 0x0, 8), (const, 0x364d30, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x36749c` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(const, 0x0, 8), (const, 0x364da4, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x36749c` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x36749c` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x36749c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000b06, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x36749c` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x10000b16, 8), (const, 0x23, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x3674ac` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x3674ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b26, 8), (const, 0x22, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x3674b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x100004c6, 8)` | Store value to memory address |
| 421 | `0x3674b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100004be, 8)` | Store value to memory address |
| 422 | `0x3674b0` | **COPY** | `(unique, 0x100004be, 8)` | `(const, 0x81320c, 8)` | Direct copy/assignment of a value |
| 423 | `0x3674b0` | **COPY** | `(unique, 0x100004c6, 8)` | `(const, 0x81321a, 8)` | Direct copy/assignment of a value |
| 424 | `0x3674b0` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3674b0` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000b36, 8), (const, 0x23, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x3674cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x1000030e, 8)` | Store value to memory address |
| 427 | `0x3674cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000306, 8)` | Store value to memory address |
| 428 | `0x3674cc` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(const, 0x0, 8), (const, 0x364e5c, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x3674cc` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(const, 0x0, 8), (const, 0x364f3c, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x3674cc` | **PTRSUB** | `(unique, 0x10000b46, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x3674cc` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x3674cc` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000b46, 8), (const, 0x24, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x3674cc` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000b56, 8), (const, 0x25, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x3674f0` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x3674f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b76, 8), (const, 0x24, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x3674f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000136e, 8), (const, 0x4, 4)` | Store value to memory address |
| 437 | `0x3674f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000138e, 8), (const, 0x4, 4)` | Store value to memory address |
| 438 | `0x3674f4` | **PTRSUB** | `(unique, 0x10001366, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x3674f4` | **PTRADD** | `(unique, 0x1000136e, 8)` | `(unique, 0x10001366, 8), (const, 0x24, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x3674f4` | **PTRSUB** | `(unique, 0x10001376, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x3674f4` | **PTRADD** | `(unique, 0x1000137e, 8)` | `(unique, 0x10001376, 8), (const, 0x25, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x3674f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000137e, 8), (const, 0x4, 4)` | Store value to memory address |
| 443 | `0x3674f4` | **PTRSUB** | `(unique, 0x10001386, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x3674f4` | **PTRADD** | `(unique, 0x1000138e, 8)` | `(unique, 0x10001386, 8), (const, 0x22, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x3674f4` | **PTRSUB** | `(unique, 0x10001396, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3674f4` | **PTRADD** | `(unique, 0x1000139e, 8)` | `(unique, 0x10001396, 8), (const, 0x23, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x3674f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000139e, 8), (const, 0x8, 4)` | Store value to memory address |
| 448 | `0x367508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100004d6, 8)` | Store value to memory address |
| 449 | `0x367508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100004ce, 8)` | Store value to memory address |
| 450 | `0x367508` | **COPY** | `(unique, 0x100004ce, 8)` | `(const, 0x813226, 8)` | Direct copy/assignment of a value |
| 451 | `0x367508` | **COPY** | `(unique, 0x100004d6, 8)` | `(const, 0x813232, 8)` | Direct copy/assignment of a value |
| 452 | `0x367508` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x367508` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000b96, 8), (const, 0x25, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x367524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100004ee, 8)` | Store value to memory address |
| 455 | `0x367524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100004e6, 8)` | Store value to memory address |
| 456 | `0x367524` | **COPY** | `(unique, 0x100004e6, 8)` | `(const, 0x81324a, 8)` | Direct copy/assignment of a value |
| 457 | `0x367524` | **COPY** | `(unique, 0x100004ee, 8)` | `(const, 0x813259, 8)` | Direct copy/assignment of a value |
| 458 | `0x367524` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x367524` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x367524` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ba6, 8), (const, 0x27, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x367524` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000bb6, 8), (const, 0x28, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x367544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 463 | `0x367544` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x367544` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000bc6, 8), (const, 0x26, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x36754c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x100002d6, 8)` | Store value to memory address |
| 466 | `0x36754c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x100002f6, 8)` | Store value to memory address |
| 467 | `0x36754c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x1000031e, 8)` | Store value to memory address |
| 468 | `0x36754c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000316, 8)` | Store value to memory address |
| 469 | `0x36754c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(const, 0x0, 8), (const, 0x364d04, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x36754c` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(const, 0x0, 8), (const, 0x364d88, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x36754c` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(const, 0x0, 8), (const, 0x364f50, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x36754c` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(const, 0x0, 8), (const, 0x364f9c, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x36754c` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x36754c` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x36754c` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x36754c` | **PTRSUB** | `(unique, 0x10000c06, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x36754c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000bd6, 8), (const, 0x26, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x36754c` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000be6, 8), (const, 0x28, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x36754c` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000bf6, 8), (const, 0x29, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x36754c` | **PTRADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000c06, 8), (const, 0x27, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x36755c` | **PTRSUB** | `(unique, 0x10000c16, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x36755c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c16, 8), (const, 0x27, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x36756c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004de, 8)` | Store value to memory address |
| 484 | `0x36756c` | **COPY** | `(unique, 0x100004de, 8)` | `(const, 0x81323c, 8)` | Direct copy/assignment of a value |
| 485 | `0x36756c` | **PTRSUB** | `(unique, 0x10000c26, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x36756c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000c26, 8), (const, 0x26, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x36757c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ae, 8), (const, 0x4, 4)` | Store value to memory address |
| 488 | `0x36757c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001406, 8), (unique, 0x1000053e, 8)` | Store value to memory address |
| 489 | `0x36757c` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(const, 0x0, 8), (const, 0x400000008, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x36757c` | **PTRSUB** | `(unique, 0x100013a6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x36757c` | **PTRADD** | `(unique, 0x100013ae, 8)` | `(unique, 0x100013a6, 8), (const, 0x29, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x36757c` | **PTRSUB** | `(unique, 0x100013b6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x36757c` | **PTRADD** | `(unique, 0x100013be, 8)` | `(unique, 0x100013b6, 8), (const, 0x2a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x36757c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013be, 8), (const, 0x4, 4)` | Store value to memory address |
| 495 | `0x36757c` | **CAST** | `(unique, 0x10001406, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 496 | `0x367594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x100004fe, 8)` | Store value to memory address |
| 497 | `0x367594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100004f6, 8)` | Store value to memory address |
| 498 | `0x367594` | **COPY** | `(unique, 0x100004f6, 8)` | `(const, 0x813264, 8)` | Direct copy/assignment of a value |
| 499 | `0x367594` | **COPY** | `(unique, 0x100004fe, 8)` | `(const, 0x813276, 8)` | Direct copy/assignment of a value |
| 500 | `0x367594` | **PTRSUB** | `(unique, 0x10000c46, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x367594` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x367594` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000c46, 8), (const, 0x29, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x367594` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000c56, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x3675ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (unique, 0x1000039e, 8)` | Store value to memory address |
| 505 | `0x3675ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000396, 8)` | Store value to memory address |
| 506 | `0x3675ac` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(const, 0x0, 8), (const, 0x36768c, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x3675ac` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(const, 0x0, 8), (const, 0x3676a0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x3675ac` | **PTRSUB** | `(unique, 0x10000c66, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x3675ac` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x3675ac` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000c66, 8), (const, 0x2a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x3675ac` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000c76, 8), (const, 0x2b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x3675b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc, 4)` | Store value to memory address |
| 513 | `0x3675b0` | **PTRSUB** | `(unique, 0x10000c86, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x3675b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c86, 8), (const, 0x2b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x3675b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000506, 8)` | Store value to memory address |
| 516 | `0x3675b4` | **COPY** | `(unique, 0x10000506, 8)` | `(const, 0x81327d, 8)` | Direct copy/assignment of a value |
| 517 | `0x3675b4` | **PTRSUB** | `(unique, 0x10000c96, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x3675b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000c96, 8), (const, 0x2b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x3675c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000296, 8)` | Store value to memory address |
| 520 | `0x3675c4` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(const, 0x0, 8), (const, 0x361154, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x3675c4` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x3675c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ca6, 8), (const, 0x2c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x3675dc` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x3675dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000cb6, 8), (const, 0x2c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x3675e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 526 | `0x3675e4` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x3675e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc6, 8), (const, 0x2c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x3675e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (unique, 0x10000516, 8)` | Store value to memory address |
| 529 | `0x3675e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000050e, 8)` | Store value to memory address |
| 530 | `0x3675e8` | **COPY** | `(unique, 0x1000050e, 8)` | `(const, 0x813284, 8)` | Direct copy/assignment of a value |
| 531 | `0x3675e8` | **COPY** | `(unique, 0x10000516, 8)` | `(const, 0x81328b, 8)` | Direct copy/assignment of a value |
| 532 | `0x3675e8` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x3675e8` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000cd6, 8), (const, 0x2d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x3675f0` | **PTRSUB** | `(unique, 0x10000ce6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x3675f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000ce6, 8), (const, 0x2d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x367600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (unique, 0x100002ae, 8)` | Store value to memory address |
| 537 | `0x367600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100002a6, 8)` | Store value to memory address |
| 538 | `0x367600` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(const, 0x0, 8), (const, 0x3614bc, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x367600` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(const, 0x0, 8), (const, 0x36150c, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x367600` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x367600` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000cf6, 8), (const, 0x2e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x367624` | **PTRSUB** | `(unique, 0x10000d06, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x367624` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000d06, 8), (const, 0x2e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x367628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (unique, 0x10000526, 8)` | Store value to memory address |
| 545 | `0x367628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000051e, 8)` | Store value to memory address |
| 546 | `0x367628` | **COPY** | `(unique, 0x1000051e, 8)` | `(const, 0x813298, 8)` | Direct copy/assignment of a value |
| 547 | `0x367628` | **COPY** | `(unique, 0x10000526, 8)` | `(const, 0x8132a6, 8)` | Direct copy/assignment of a value |
| 548 | `0x367628` | **PTRSUB** | `(unique, 0x10000d16, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x367628` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000d16, 8), (const, 0x2f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x367630` | **PTRSUB** | `(unique, 0x10000d26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x367630` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000d26, 8), (const, 0x2f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x36763c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (unique, 0x1000029e, 8)` | Store value to memory address |
| 553 | `0x36763c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100002b6, 8)` | Store value to memory address |
| 554 | `0x36763c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(const, 0x0, 8), (const, 0x361470, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x36763c` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(const, 0x0, 8), (const, 0x361510, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x36763c` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x36763c` | **PTRADD** | `(unique, 0x10000104, 8)` | `(unique, 0x10000d36, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x367660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ce, 8), (const, 0x0, 4)` | Store value to memory address |
| 559 | `0x367660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ee, 8), (const, 0x14, 4)` | Store value to memory address |
| 560 | `0x367660` | **PTRSUB** | `(unique, 0x100013c6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x367660` | **PTRADD** | `(unique, 0x100013ce, 8)` | `(unique, 0x100013c6, 8), (const, 0x2f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x367660` | **PTRSUB** | `(unique, 0x100013d6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x367660` | **PTRADD** | `(unique, 0x100013de, 8)` | `(unique, 0x100013d6, 8), (const, 0x30, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x367660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013de, 8), (const, 0x0, 4)` | Store value to memory address |
| 565 | `0x367660` | **PTRSUB** | `(unique, 0x100013e6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x367660` | **PTRADD** | `(unique, 0x100013ee, 8)` | `(unique, 0x100013e6, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x367660` | **PTRSUB** | `(unique, 0x100013f6, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x367660` | **PTRADD** | `(unique, 0x100013fe, 8)` | `(unique, 0x100013f6, 8), (const, 0x2e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x367660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013fe, 8), (const, 0x0, 4)` | Store value to memory address |
| 570 | `0x367668` | **PTRSUB** | `(unique, 0x10000d66, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x367668` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000d66, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x367670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000326, 8)` | Store value to memory address |
| 573 | `0x367670` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(const, 0x0, 8), (const, 0x3653b4, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x367670` | **PTRSUB** | `(unique, 0x10000d76, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x367670` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d76, 8), (const, 0x31, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x367674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 577 | `0x367674` | **PTRSUB** | `(unique, 0x10000d86, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x367674` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d86, 8), (const, 0x31, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x367678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (unique, 0x10000536, 8)` | Store value to memory address |
| 580 | `0x367678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000052e, 8)` | Store value to memory address |
| 581 | `0x367678` | **COPY** | `(unique, 0x1000052e, 8)` | `(const, 0x8132b4, 8)` | Direct copy/assignment of a value |
| 582 | `0x367678` | **COPY** | `(unique, 0x10000536, 8)` | `(const, 0x8132bf, 8)` | Direct copy/assignment of a value |
| 583 | `0x367678` | **PTRSUB** | `(unique, 0x10000d96, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x367678` | **PTRADD** | `(unique, 0x10000114, 8)` | `(unique, 0x10000d96, 8), (const, 0x31, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x367688` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar4 | (register, 0x4000, 8) | ? | — | 59 | 126 | 67 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 39 | 41 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 43 | 1745 | 1702 |
| bVar2 | (register, 0x4000, 1) | ? | — | 64 | 1746 | 1682 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 126 | 1572 | 1446 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 119 | 1572 | 1453 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 121 | 1572 | 1451 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 72 | 185 | 113 |
| this | (register, 0x4000, 8) | ? | — | 1850 | 2338 | 488 |
| __size | (unique, 0x3b500, 8) | ? | — | 59 | 1573 | 1514 |
| __size | (unique, 0x3b500, 8) | ? | — | 54 | 1573 | 1519 |
| __size | (unique, 0x3b500, 8) | ? | — | 56 | 1573 | 1517 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RenderQueue * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (unique, 0x3b500, 8) | 0x36702c | PTRADD@0x367030 |
| __size | (unique, 0x3b500, 8) | 0x366fd0 | CALL@0x366fd4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 185

## Decompiler AST

Nodes: 1178 | Edges: 1177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x366f94 | — |
| block_1 | BlockNode | B1 | 0x366fd0 | — |
| block_2 | BlockNode | B2 | 0x366fd0 | — |
| block_3 | BlockNode | B3 | 0x36702c | — |
| block_4 | BlockNode | B4 | 0x36702c | — |
| stmt_0 | StmtNode | store | 0x366fb4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011a6, 8), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x366fb4 | 1 |
| expr_3 | ExprNode | (unique, 0x100011a6, 8) (register, 0x4000, 8), (const, 0x3e8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x366fb4 | 2 |
| expr_5 | ExprNode | (unique, 0x100011ae, 8) (register, 0x4000, 8), (const, 0x3e9, 8) | — | — |
| stmt_6 | StmtNode | store | 0x366fb4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011ae, 8), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | call | 0x366fb8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31e430, 8), (unique, 0x100003a6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x366fb8 | 5 |
| expr_11 | ExprNode | (unique, 0x100003a6, 8) (const, 0x812fb0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x366fbc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x366fbc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x366fc0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x324a20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x366fd0 | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (const, 0x80000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x366fd0 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (unique, 0x10000214, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x366fd0 | 11 |
| expr_23 | ExprNode | (unique, 0x3b500, 8) (const, 0x100000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x366fd0 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x366fd0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000214, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | call | 0x366fd4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x3b500, 8) | — | — |
| stmt_30 | StmtNode | store | 0x366fdc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x366fdc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x366fe0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x324a20, 8) | — | — |
| stmt_36 | StmtNode | store | 0x366fe4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011b6, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x366fe4 | 19 |
| expr_39 | ExprNode | (unique, 0x100011b6, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x366fe4 | 20 |
| expr_41 | ExprNode | (unique, 0x100011be, 8) (register, 0x4000, 8), (const, 0x411, 8) | — | — |
| stmt_42 | StmtNode | store | 0x366fe4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011be, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | load | 0x366ff0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x366ff0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x366ff8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011ce, 8), (const, 0x8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x366ff8 | 25 |
| expr_51 | ExprNode | (unique, 0x100011c6, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x366ff8 | 26 |
| expr_53 | ExprNode | (unique, 0x100011ce, 8) (unique, 0x100011c6, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_54 | StmtNode | assignment | 0x366ff8 | 27 |
| expr_55 | ExprNode | (unique, 0x100011d6, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x366ff8 | 28 |
| expr_57 | ExprNode | (unique, 0x100011de, 8) (unique, 0x100011d6, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | store | 0x366ff8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011de, 8), (const, 0x8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36702c | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (const, 0x80000, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x36702c | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (unique, 0x10000215, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x36702c | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (const, 0x100000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36702c | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36702c | 34 |
| expr_69 | ExprNode | (unique, 0x10000215, 1) (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x367030 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | store | 0x367040 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000216, 8) | — | — |
| stmt_74 | StmtNode | store | 0x367040 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x1000021e, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x367040 | 38 |
| expr_77 | ExprNode | (unique, 0x10000216, 8) (const, 0x0, 8), (const, 0x3605dc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x367040 | 39 |
| expr_79 | ExprNode | (unique, 0x1000021e, 8) (const, 0x0, 8), (const, 0x360614, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x367040 | 40 |
| expr_81 | ExprNode | (unique, 0x10000576, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x367040 | 41 |
| expr_83 | ExprNode | (unique, 0x1000057e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x367040 | 42 |
| expr_85 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000057e, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | store | 0x367044 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x367044 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x400, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x367068 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_92 | StmtNode | store | 0x367074 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x367074 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x408, 8) | — | — |
| stmt_96 | StmtNode | store | 0x367078 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x367078 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_100 | StmtNode | store | 0x36707c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36707c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_104 | StmtNode | store | 0x367080 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x100003b6, 8) | — | — |
| stmt_106 | StmtNode | store | 0x367080 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100003ae, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x367080 | 54 |
| expr_109 | ExprNode | (unique, 0x100003ae, 8) (const, 0x812fbe, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x367080 | 55 |
| expr_111 | ExprNode | (unique, 0x100003b6, 8) (const, 0x812fd3, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x367080 | 56 |
| expr_113 | ExprNode | (unique, 0x100005b6, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x367080 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100005b6, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_116 | StmtNode | store | 0x367084 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x1000022e, 8) | — | — |
| stmt_118 | StmtNode | store | 0x367084 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000226, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x367084 | 60 |
| expr_121 | ExprNode | (unique, 0x10000226, 8) (const, 0x0, 8), (const, 0x360658, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x367084 | 61 |
| expr_123 | ExprNode | (unique, 0x1000022e, 8) (const, 0x0, 8), (const, 0x3606b0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x367084 | 62 |
| expr_125 | ExprNode | (unique, 0x100005c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x367084 | 63 |
| expr_127 | ExprNode | (unique, 0x100005d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x367084 | 64 |
| expr_129 | ExprNode | (unique, 0xc400, 8) (unique, 0x100005c6, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x367084 | 65 |
| expr_131 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100005d6, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_132 | StmtNode | assignment | 0x36709c | 66 |
| expr_133 | ExprNode | (unique, 0x100005e6, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x36709c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005e6, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3670bc | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100003c6, 8) | — | — |
| stmt_138 | StmtNode | store | 0x3670bc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100003be, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3670bc | 70 |
| expr_141 | ExprNode | (unique, 0x100003be, 8) (const, 0x812fe8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3670bc | 71 |
| expr_143 | ExprNode | (unique, 0x100003c6, 8) (const, 0x812ffd, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3670bc | 72 |
| expr_145 | ExprNode | (unique, 0x100005f6, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3670bc | 73 |
| expr_147 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100005f6, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_148 | StmtNode | store | 0x3670c0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x10000246, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3670c0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000236, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3670c0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000236, 8) (const, 0x0, 8), (const, 0x3606f0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3670c0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000246, 8) (const, 0x0, 8), (const, 0x360940, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3670c0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000606, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3670c0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000616, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3670c0 | 80 |
| expr_161 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000606, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3670c0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000616, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_164 | StmtNode | assignment | 0x3670e0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000636, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3670e0 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000636, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3670e4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011ee, 8), (const, 0x8, 4) | — | — |
| stmt_170 | StmtNode | store | 0x3670e4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000120e, 8), (const, 0xffffffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3670e4 | 86 |
| expr_173 | ExprNode | (unique, 0x100011e6, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3670e4 | 87 |
| expr_175 | ExprNode | (unique, 0x100011ee, 8) (unique, 0x100011e6, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_176 | StmtNode | assignment | 0x3670e4 | 88 |
| expr_177 | ExprNode | (unique, 0x100011f6, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3670e4 | 89 |
| expr_179 | ExprNode | (unique, 0x100011fe, 8) (unique, 0x100011f6, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_180 | StmtNode | store | 0x3670e4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011fe, 8), (const, 0x8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3670e4 | 91 |
| expr_183 | ExprNode | (unique, 0x10001206, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3670e4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000120e, 8) (unique, 0x10001206, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_186 | StmtNode | assignment | 0x3670e4 | 93 |
| expr_187 | ExprNode | (unique, 0x10001216, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3670e4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000121e, 8) (unique, 0x10001216, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_190 | StmtNode | store | 0x3670e4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000121e, 8), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | store | 0x3670f8 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x100003d6, 8) | — | — |
| stmt_194 | StmtNode | store | 0x3670f8 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100003ce, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3670f8 | 98 |
| expr_197 | ExprNode | (unique, 0x100003ce, 8) (const, 0x81300f, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3670f8 | 99 |
| expr_199 | ExprNode | (unique, 0x100003d6, 8) (const, 0x813024, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3670f8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000656, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3670f8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x10000656, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_204 | StmtNode | store | 0x367118 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x100003ee, 8) | — | — |
| stmt_206 | StmtNode | store | 0x367118 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100003e6, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x367118 | 104 |
| expr_209 | ExprNode | (unique, 0x100003e6, 8) (const, 0x81304c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x367118 | 105 |
| expr_211 | ExprNode | (unique, 0x100003ee, 8) (const, 0x813060, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x367118 | 106 |
| expr_213 | ExprNode | (unique, 0x10000666, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x367118 | 107 |
| expr_215 | ExprNode | (unique, 0x10000676, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x367118 | 108 |
| expr_217 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000666, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x367118 | 109 |
| expr_219 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000676, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_220 | StmtNode | store | 0x367144 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x1000025e, 8) | — | — |
| stmt_222 | StmtNode | store | 0x367144 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000256, 8) | — | — |
| stmt_224 | StmtNode | store | 0x367144 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020c, 8), (unique, 0x1000024e, 8) | — | — |
| stmt_226 | StmtNode | store | 0x367144 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000023e, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x367144 | 114 |
| expr_229 | ExprNode | (unique, 0x1000023e, 8) (const, 0x0, 8), (const, 0x360908, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x367144 | 115 |
| expr_231 | ExprNode | (unique, 0x1000024e, 8) (const, 0x0, 8), (const, 0x360984, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x367144 | 116 |
| expr_233 | ExprNode | (unique, 0x10000256, 8) (const, 0x0, 8), (const, 0x3609dc, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x367144 | 117 |
| expr_235 | ExprNode | (unique, 0x1000025e, 8) (const, 0x0, 8), (const, 0x360a1c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x367144 | 118 |
| expr_237 | ExprNode | (unique, 0x10000686, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x367144 | 119 |
| expr_239 | ExprNode | (unique, 0x10000696, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x367144 | 120 |
| expr_241 | ExprNode | (unique, 0x100006a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x367144 | 121 |
| expr_243 | ExprNode | (unique, 0x100006b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x367144 | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000686, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x367144 | 123 |
| expr_247 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000696, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x367144 | 124 |
| expr_249 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100006a6, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_250 | StmtNode | assignment | 0x367144 | 125 |
| expr_251 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100006b6, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_252 | StmtNode | store | 0x367158 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003de, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x367158 | 127 |
| expr_255 | ExprNode | (unique, 0x100003de, 8) (const, 0x813038, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x367158 | 128 |
| expr_257 | ExprNode | (unique, 0x100006c6, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x367158 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006c6, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | store | 0x36716c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x36716c | 131 |
| expr_263 | ExprNode | (unique, 0x100006e6, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x36716c | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006e6, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | store | 0x367170 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000122e, 8), (const, 0x8, 4) | — | — |
| stmt_268 | StmtNode | store | 0x367170 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000124e, 8), (const, 0xffffffff, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x367170 | 135 |
| expr_271 | ExprNode | (unique, 0x10001226, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x367170 | 136 |
| expr_273 | ExprNode | (unique, 0x1000122e, 8) (unique, 0x10001226, 8), (const, 0x9, 8), (const, 0x4... | — | — |
| stmt_274 | StmtNode | assignment | 0x367170 | 137 |
| expr_275 | ExprNode | (unique, 0x10001236, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x367170 | 138 |
| expr_277 | ExprNode | (unique, 0x1000123e, 8) (unique, 0x10001236, 8), (const, 0xa, 8), (const, 0x4... | — | — |
| stmt_278 | StmtNode | store | 0x367170 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000123e, 8), (const, 0x98, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x367170 | 140 |
| expr_281 | ExprNode | (unique, 0x10001246, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x367170 | 141 |
| expr_283 | ExprNode | (unique, 0x1000124e, 8) (unique, 0x10001246, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_284 | StmtNode | assignment | 0x367170 | 142 |
| expr_285 | ExprNode | (unique, 0x10001256, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x367170 | 143 |
| expr_287 | ExprNode | (unique, 0x1000125e, 8) (unique, 0x10001256, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_288 | StmtNode | store | 0x367170 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000125e, 8), (const, 0xffffffff, 4) | — | — |
| stmt_290 | StmtNode | store | 0x36719c | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x100003fe, 8) | — | — |
| stmt_292 | StmtNode | store | 0x36719c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100003f6, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x36719c | 147 |
| expr_295 | ExprNode | (unique, 0x100003f6, 8) (const, 0x813071, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x36719c | 148 |
| expr_297 | ExprNode | (unique, 0x100003fe, 8) (const, 0x813085, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x36719c | 149 |
| expr_299 | ExprNode | (unique, 0x10000706, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x36719c | 150 |
| expr_301 | ExprNode | (unique, 0x10000716, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x36719c | 151 |
| expr_303 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000706, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x36719c | 152 |
| expr_305 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000716, 8), (const, 0xa, 8), (const, 0x8... | — | — |
| stmt_306 | StmtNode | store | 0x3671a0 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x1000026e, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3671a0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000266, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3671a0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000266, 8) (const, 0x0, 8), (const, 0x360bc4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3671a0 | 156 |
| expr_313 | ExprNode | (unique, 0x1000026e, 8) (const, 0x0, 8), (const, 0x360bd4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3671a0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000726, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3671a0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000736, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3671a0 | 159 |
| expr_319 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000726, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3671a0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000736, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_322 | StmtNode | store | 0x3671a4 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000406, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3671a4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000406, 8) (const, 0x813099, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3671a4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000746, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3671a4 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000746, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | store | 0x3671b8 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000276, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3671b8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000276, 8) (const, 0x0, 8), (const, 0x360be4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3671b8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000756, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3671b8 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000756, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3671d4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000766, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3671d4 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000766, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x3671e4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3671e4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000776, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3671e4 | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000776, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | store | 0x3671e8 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3671e8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000786, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3671e8 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000786, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | store | 0x3671ec | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x10000416, 8) | — | — |
| stmt_356 | StmtNode | store | 0x3671ec | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000040e, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3671ec | 179 |
| expr_359 | ExprNode | (unique, 0x1000040e, 8) (const, 0x8130ac, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3671ec | 180 |
| expr_361 | ExprNode | (unique, 0x10000416, 8) (const, 0x8130c0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3671ec | 181 |
| expr_363 | ExprNode | (unique, 0x10000796, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3671ec | 182 |
| expr_365 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000796, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_366 | StmtNode | store | 0x3671f0 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000286, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3671f0 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000027e, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3671f0 | 185 |
| expr_371 | ExprNode | (unique, 0x1000027e, 8) (const, 0x0, 8), (const, 0x360c08, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3671f0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000286, 8) (const, 0x0, 8), (const, 0x360d54, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3671f0 | 187 |
| expr_375 | ExprNode | (unique, 0x100007a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3671f0 | 188 |
| expr_377 | ExprNode | (unique, 0x100007b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3671f0 | 189 |
| expr_379 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100007a6, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3671f0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000064, 8) (unique, 0x100007b6, 8), (const, 0xe, 8), (const, 0x8... | — | — |
| stmt_382 | StmtNode | assignment | 0x367214 | 191 |
| expr_383 | ExprNode | (unique, 0x100007c6, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x367214 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007c6, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | store | 0x36721c | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x10000426, 8) | — | — |
| stmt_388 | StmtNode | store | 0x36721c | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000041e, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x36721c | 195 |
| expr_391 | ExprNode | (unique, 0x1000041e, 8) (const, 0x8130d7, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x36721c | 196 |
| expr_393 | ExprNode | (unique, 0x10000426, 8) (const, 0x8130e5, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x36721c | 197 |
| expr_395 | ExprNode | (unique, 0x100007d6, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x36721c | 198 |
| expr_397 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100007d6, 8), (const, 0xf, 8), (const, 0x8... | — | — |
| stmt_398 | StmtNode | store | 0x36723c | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x100002be, 8) | — | — |
| stmt_400 | StmtNode | store | 0x36723c | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000028e, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x36723c | 201 |
| expr_403 | ExprNode | (unique, 0x1000028e, 8) (const, 0x0, 8), (const, 0x360fe8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x36723c | 202 |
| expr_405 | ExprNode | (unique, 0x100002be, 8) (const, 0x0, 8), (const, 0x362d08, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x36723c | 203 |
| expr_407 | ExprNode | (unique, 0x100007f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x36723c | 204 |
| expr_409 | ExprNode | (unique, 0x10000806, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x36723c | 205 |
| expr_411 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100007f6, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x36723c | 206 |
| expr_413 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000806, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_414 | StmtNode | store | 0x367240 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000126e, 8), (const, 0xc, 4) | — | — |
| stmt_416 | StmtNode | store | 0x367240 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000128e, 8), (const, 0x90, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x367240 | 209 |
| expr_419 | ExprNode | (unique, 0x10001266, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x367240 | 210 |
| expr_421 | ExprNode | (unique, 0x1000126e, 8) (unique, 0x10001266, 8), (const, 0xf, 8), (const, 0x4... | — | — |
| stmt_422 | StmtNode | assignment | 0x367240 | 211 |
| expr_423 | ExprNode | (unique, 0x10001276, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x367240 | 212 |
| expr_425 | ExprNode | (unique, 0x1000127e, 8) (unique, 0x10001276, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_426 | StmtNode | store | 0x367240 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000127e, 8), (const, 0x1c, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x367240 | 214 |
| expr_429 | ExprNode | (unique, 0x10001286, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x367240 | 215 |
| expr_431 | ExprNode | (unique, 0x1000128e, 8) (unique, 0x10001286, 8), (const, 0xd, 8), (const, 0x4... | — | — |
| stmt_432 | StmtNode | assignment | 0x367240 | 216 |
| expr_433 | ExprNode | (unique, 0x10001296, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x367240 | 217 |
| expr_435 | ExprNode | (unique, 0x1000129e, 8) (unique, 0x10001296, 8), (const, 0xe, 8), (const, 0x4... | — | — |
| stmt_436 | StmtNode | store | 0x367240 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000129e, 8), (const, 0x10, 4) | — | — |
| stmt_438 | StmtNode | store | 0x36724c | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002c6, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x36724c | 220 |
| expr_441 | ExprNode | (unique, 0x100002c6, 8) (const, 0x0, 8), (const, 0x362e78, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x36724c | 221 |
| expr_443 | ExprNode | (unique, 0x10000826, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x36724c | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000826, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x367268 | 223 |
| expr_447 | ExprNode | (unique, 0x10000836, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x367268 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000836, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | store | 0x367274 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x367274 | 226 |
| expr_453 | ExprNode | (unique, 0x10000846, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x367274 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000846, 8), (const, 0x11, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | store | 0x367278 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x10000436, 8) | — | — |
| stmt_458 | StmtNode | store | 0x367278 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000042e, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x367278 | 230 |
| expr_461 | ExprNode | (unique, 0x1000042e, 8) (const, 0x8130f6, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x367278 | 231 |
| expr_463 | ExprNode | (unique, 0x10000436, 8) (const, 0x813104, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x367278 | 232 |
| expr_465 | ExprNode | (unique, 0x10000856, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x367278 | 233 |
| expr_467 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000856, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_468 | StmtNode | assignment | 0x367288 | 234 |
| expr_469 | ExprNode | (unique, 0x10000866, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x367288 | 235 |
| expr_471 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000866, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | store | 0x367298 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x1000032e, 8) | — | — |
| stmt_474 | StmtNode | store | 0x367298 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100002ce, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x367298 | 238 |
| expr_477 | ExprNode | (unique, 0x100002ce, 8) (const, 0x0, 8), (const, 0x363120, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x367298 | 239 |
| expr_479 | ExprNode | (unique, 0x1000032e, 8) (const, 0x0, 8), (const, 0x36567c, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x367298 | 240 |
| expr_481 | ExprNode | (unique, 0x10000886, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x367298 | 241 |
| expr_483 | ExprNode | (unique, 0x10000896, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x367298 | 242 |
| expr_485 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000886, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x367298 | 243 |
| expr_487 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000896, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_488 | StmtNode | store | 0x3672b4 | 244 |
| expr_489 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x10000446, 8) | — | — |
| stmt_490 | StmtNode | store | 0x3672b4 | 245 |
| expr_491 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000043e, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x3672b4 | 246 |
| expr_493 | ExprNode | (unique, 0x1000043e, 8) (const, 0x813113, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x366fb4 | *((unique, 0x100011a6, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100011a6, 8), (const, 0x1, 1) | exact |
| 1 | 0x366fb4 | (unique, 0x100011a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e8, 8)) | (unique, 0x100011a6, 8) | (register, 0x4000, 8), (const, 0x3e8, 8) | inferred |
| 2 | 0x366fb4 | (unique, 0x100011ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e9, 8)) | (unique, 0x100011ae, 8) | (register, 0x4000, 8), (const, 0x3e9, 8) | inferred |
| 3 | 0x366fb4 | *((unique, 0x100011ae, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100011ae, 8), (const, 0x1, 1) | exact |
| 4 | 0x366fb8 | (register, 0x4000, 8) = (ram, 0x31e430, 8)((unique, 0x100003a6, 8)) | (register, 0x4000, 8) | (ram, 0x31e430, 8), (unique, 0x100003a6, 8) | inferred |
| 5 | 0x366fb8 | (unique, 0x100003a6, 8) = copy((const, 0x812fb0, 8)) | (unique, 0x100003a6, 8) | (const, 0x812fb0, 8) | inferred |
| 6 | 0x366fbc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x366fbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f0, 8) | inferred |
| 8 | 0x366fc0 | (register, 0x4000, 1) = (ram, 0x324a20, 8)() | (register, 0x4000, 1) | (ram, 0x324a20, 8) | inferred |
| 9 | 0x366fd0 | (unique, 0x3b500, 8) = copy((const, 0x80000, 8)) | (unique, 0x3b500, 8) | (const, 0x80000, 8) | inferred |
| 10 | 0x366fd0 | if ((unique, 0x10000214, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000214, 1) | inferred |
| 11 | 0x366fd0 | (unique, 0x3b500, 8) = copy((const, 0x100000, 8)) | (unique, 0x3b500, 8) | (const, 0x100000, 8) | inferred |
| 12 | 0x366fd0 | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 13 | 0x366fd0 | (unique, 0x10000214, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000214, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x366fd4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x3b500, 8) | inferred |
| 15 | 0x366fdc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 16 | 0x366fdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 17 | 0x366fe0 | (register, 0x4000, 1) = (ram, 0x324a20, 8)() | (register, 0x4000, 1) | (ram, 0x324a20, 8) | inferred |
| 18 | 0x366fe4 | *((unique, 0x100011b6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100011b6, 8), (const, 0x0, 1) | exact |
| 19 | 0x366fe4 | (unique, 0x100011b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0x100011b6, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 20 | 0x366fe4 | (unique, 0x100011be, 8) = ptrsub((register, 0x4000, 8), (const, 0x411, 8)) | (unique, 0x100011be, 8) | (register, 0x4000, 8), (const, 0x411, 8) | inferred |
| 21 | 0x366fe4 | *((unique, 0x100011be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100011be, 8), (const, 0x0, 1) | exact |
| 22 | 0x366ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x366ff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 24 | 0x366ff8 | *((unique, 0x100011ce, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x100011ce, 8), (const, 0x8, 4) | exact |
| 25 | 0x366ff8 | (unique, 0x100011c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100011c6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 26 | 0x366ff8 | (unique, 0x100011ce, 8) = ptradd((unique, 0x100011c6, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100011ce, 8) | (unique, 0x100011c6, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 27 | 0x366ff8 | (unique, 0x100011d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100011d6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 28 | 0x366ff8 | (unique, 0x100011de, 8) = ptradd((unique, 0x100011d6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100011de, 8) | (unique, 0x100011d6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 29 | 0x366ff8 | *((unique, 0x100011de, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x100011de, 8), (const, 0x8, 4) | exact |
| 30 | 0x36702c | (unique, 0x3b500, 8) = copy((const, 0x80000, 8)) | (unique, 0x3b500, 8) | (const, 0x80000, 8) | inferred |
| 31 | 0x36702c | if ((unique, 0x10000215, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000215, 1) | inferred |
| 32 | 0x36702c | (unique, 0x3b500, 8) = copy((const, 0x100000, 8)) | (unique, 0x3b500, 8) | (const, 0x100000, 8) | inferred |
| 33 | 0x36702c | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 34 | 0x36702c | (unique, 0x10000215, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000215, 1) | (register, 0x4000, 1) | inferred |
| 35 | 0x367030 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 36 | 0x367040 | *((unique, 0x10000044, 8)) = (unique, 0x10000216, 8) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x10000216, 8) | exact |
| 37 | 0x367040 | *((unique, 0x10000576, 8)) = (unique, 0x1000021e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x1000021e, 8) | exact |
| 38 | 0x367040 | (unique, 0x10000216, 8) = ptrsub((const, 0x0, 8), (const, 0x3605dc, 8)) | (unique, 0x10000216, 8) | (const, 0x0, 8), (const, 0x3605dc, 8) | inferred |
| 39 | 0x367040 | (unique, 0x1000021e, 8) = ptrsub((const, 0x0, 8), (const, 0x360614, 8)) | (unique, 0x1000021e, 8) | (const, 0x0, 8), (const, 0x360614, 8) | inferred |
| 40 | 0x367040 | (unique, 0x10000576, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x367040 | (unique, 0x1000057e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x367040 | (unique, 0x10000044, 8) = ptradd((unique, 0x1000057e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000057e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 43 | 0x367044 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 44 | 0x367044 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x400, 8) | inferred |
| 45 | 0x367068 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 46 | 0x367074 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 47 | 0x367074 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x408, 8) | inferred |
| 48 | 0x367078 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 49 | 0x367078 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 50 | 0x36707c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 51 | 0x36707c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 52 | 0x367080 | *((unique, 0x1000012c, 8)) = (unique, 0x100003b6, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (unique, 0x100003b6, 8) | exact |
| 53 | 0x367080 | *((unique, 0x23700, 8)) = (unique, 0x100003ae, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100003ae, 8) | exact |
| 54 | 0x367080 | (unique, 0x100003ae, 8) = copy((const, 0x812fbe, 8)) | (unique, 0x100003ae, 8) | (const, 0x812fbe, 8) | inferred |
| 55 | 0x367080 | (unique, 0x100003b6, 8) = copy((const, 0x812fd3, 8)) | (unique, 0x100003b6, 8) | (const, 0x812fd3, 8) | inferred |
| 56 | 0x367080 | (unique, 0x100005b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100005b6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 57 | 0x367080 | (unique, 0x1000012c, 8) = ptradd((unique, 0x100005b6, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100005b6, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 58 | 0x367084 | *((unique, 0x100001bc, 8)) = (unique, 0x1000022e, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x1000022e, 8) | exact |
| 59 | 0x367084 | *((unique, 0xc400, 8)) = (unique, 0x10000226, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000226, 8) | exact |
| 60 | 0x367084 | (unique, 0x10000226, 8) = ptrsub((const, 0x0, 8), (const, 0x360658, 8)) | (unique, 0x10000226, 8) | (const, 0x0, 8), (const, 0x360658, 8) | inferred |
| 61 | 0x367084 | (unique, 0x1000022e, 8) = ptrsub((const, 0x0, 8), (const, 0x3606b0, 8)) | (unique, 0x1000022e, 8) | (const, 0x0, 8), (const, 0x3606b0, 8) | inferred |
| 62 | 0x367084 | (unique, 0x100005c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x367084 | (unique, 0x100005d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x367084 | (unique, 0xc400, 8) = ptradd((unique, 0x100005c6, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100005c6, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 65 | 0x367084 | (unique, 0x100001bc, 8) = ptradd((unique, 0x100005d6, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100005d6, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 66 | 0x36709c | (unique, 0x100005e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100005e6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 67 | 0x36709c | (unique, 0x23700, 8) = ptradd((unique, 0x100005e6, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005e6, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 68 | 0x3670bc | *((unique, 0x10000204, 8)) = (unique, 0x100003c6, 8) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100003c6, 8) | exact |
| 69 | 0x3670bc | *((unique, 0x23700, 8)) = (unique, 0x100003be, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100003be, 8) | exact |
| 70 | 0x3670bc | (unique, 0x100003be, 8) = copy((const, 0x812fe8, 8)) | (unique, 0x100003be, 8) | (const, 0x812fe8, 8) | inferred |
| 71 | 0x3670bc | (unique, 0x100003c6, 8) = copy((const, 0x812ffd, 8)) | (unique, 0x100003c6, 8) | (const, 0x812ffd, 8) | inferred |
| 72 | 0x3670bc | (unique, 0x100005f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100005f6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 73 | 0x3670bc | (unique, 0x10000204, 8) = ptradd((unique, 0x100005f6, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000204, 8) | (unique, 0x100005f6, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3670c0 | *((unique, 0x1000004c, 8)) = (unique, 0x10000246, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x10000246, 8) | exact |
| 75 | 0x3670c0 | *((unique, 0xc400, 8)) = (unique, 0x10000236, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000236, 8) | exact |
| 76 | 0x3670c0 | (unique, 0x10000236, 8) = ptrsub((const, 0x0, 8), (const, 0x3606f0, 8)) | (unique, 0x10000236, 8) | (const, 0x0, 8), (const, 0x3606f0, 8) | inferred |
| 77 | 0x3670c0 | (unique, 0x10000246, 8) = ptrsub((const, 0x0, 8), (const, 0x360940, 8)) | (unique, 0x10000246, 8) | (const, 0x0, 8), (const, 0x360940, 8) | inferred |
| 78 | 0x3670c0 | (unique, 0x10000606, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3670c0 | (unique, 0x10000616, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x3670c0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000606, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000606, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 81 | 0x3670c0 | (unique, 0x1000004c, 8) = ptradd((unique, 0x10000616, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000616, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3670e0 | (unique, 0x10000636, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000636, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 83 | 0x3670e0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000636, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000636, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 84 | 0x3670e4 | *((unique, 0x100011ee, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x100011ee, 8), (const, 0x8, 4) | exact |
| 85 | 0x3670e4 | *((unique, 0x1000120e, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000120e, 8), (const, 0xffffffff, 4) | exact |
| 86 | 0x3670e4 | (unique, 0x100011e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100011e6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 87 | 0x3670e4 | (unique, 0x100011ee, 8) = ptradd((unique, 0x100011e6, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100011ee, 8) | (unique, 0x100011e6, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 88 | 0x3670e4 | (unique, 0x100011f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100011f6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 89 | 0x3670e4 | (unique, 0x100011fe, 8) = ptradd((unique, 0x100011f6, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100011fe, 8) | (unique, 0x100011f6, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 90 | 0x3670e4 | *((unique, 0x100011fe, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x100011fe, 8), (const, 0x8, 4) | exact |
| 91 | 0x3670e4 | (unique, 0x10001206, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001206, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 92 | 0x3670e4 | (unique, 0x1000120e, 8) = ptradd((unique, 0x10001206, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000120e, 8) | (unique, 0x10001206, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 93 | 0x3670e4 | (unique, 0x10001216, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001216, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 94 | 0x3670e4 | (unique, 0x1000121e, 8) = ptradd((unique, 0x10001216, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000121e, 8) | (unique, 0x10001216, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 95 | 0x3670e4 | *((unique, 0x1000121e, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000121e, 8), (const, 0xffffffff, 4) | exact |
| 96 | 0x3670f8 | *((unique, 0x100001c4, 8)) = (unique, 0x100003d6, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x100003d6, 8) | exact |
| 97 | 0x3670f8 | *((unique, 0x23700, 8)) = (unique, 0x100003ce, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100003ce, 8) | exact |
| 98 | 0x3670f8 | (unique, 0x100003ce, 8) = copy((const, 0x81300f, 8)) | (unique, 0x100003ce, 8) | (const, 0x81300f, 8) | inferred |
| 99 | 0x3670f8 | (unique, 0x100003d6, 8) = copy((const, 0x813024, 8)) | (unique, 0x100003d6, 8) | (const, 0x813024, 8) | inferred |
| 100 | 0x3670f8 | (unique, 0x10000656, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000656, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 101 | 0x3670f8 | (unique, 0x100001c4, 8) = ptradd((unique, 0x10000656, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100001c4, 8) | (unique, 0x10000656, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 102 | 0x367118 | *((unique, 0x10000054, 8)) = (unique, 0x100003ee, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x100003ee, 8) | exact |
| 103 | 0x367118 | *((unique, 0xc400, 8)) = (unique, 0x100003e6, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100003e6, 8) | exact |
| 104 | 0x367118 | (unique, 0x100003e6, 8) = copy((const, 0x81304c, 8)) | (unique, 0x100003e6, 8) | (const, 0x81304c, 8) | inferred |
| 105 | 0x367118 | (unique, 0x100003ee, 8) = copy((const, 0x813060, 8)) | (unique, 0x100003ee, 8) | (const, 0x813060, 8) | inferred |
| 106 | 0x367118 | (unique, 0x10000666, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000666, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 107 | 0x367118 | (unique, 0x10000676, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000676, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 108 | 0x367118 | (unique, 0xc400, 8) = ptradd((unique, 0x10000666, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000666, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 109 | 0x367118 | (unique, 0x10000054, 8) = ptradd((unique, 0x10000676, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x10000054, 8) | (unique, 0x10000676, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 110 | 0x367144 | *((unique, 0x1000013c, 8)) = (unique, 0x1000025e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x1000025e, 8) | exact |
| 111 | 0x367144 | *((unique, 0x282300, 8)) = (unique, 0x10000256, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x10000256, 8) | exact |
| 112 | 0x367144 | *((unique, 0x1000020c, 8)) = (unique, 0x1000024e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020c, 8), (unique, 0x1000024e, 8) | exact |
| 113 | 0x367144 | *((unique, 0xef00, 8)) = (unique, 0x1000023e, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000023e, 8) | exact |
| 114 | 0x367144 | (unique, 0x1000023e, 8) = ptrsub((const, 0x0, 8), (const, 0x360908, 8)) | (unique, 0x1000023e, 8) | (const, 0x0, 8), (const, 0x360908, 8) | inferred |
| 115 | 0x367144 | (unique, 0x1000024e, 8) = ptrsub((const, 0x0, 8), (const, 0x360984, 8)) | (unique, 0x1000024e, 8) | (const, 0x0, 8), (const, 0x360984, 8) | inferred |
| 116 | 0x367144 | (unique, 0x10000256, 8) = ptrsub((const, 0x0, 8), (const, 0x3609dc, 8)) | (unique, 0x10000256, 8) | (const, 0x0, 8), (const, 0x3609dc, 8) | inferred |
| 117 | 0x367144 | (unique, 0x1000025e, 8) = ptrsub((const, 0x0, 8), (const, 0x360a1c, 8)) | (unique, 0x1000025e, 8) | (const, 0x0, 8), (const, 0x360a1c, 8) | inferred |
| 118 | 0x367144 | (unique, 0x10000686, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x367144 | (unique, 0x10000696, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x367144 | (unique, 0x100006a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x367144 | (unique, 0x100006b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x367144 | (unique, 0xef00, 8) = ptradd((unique, 0x10000686, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000686, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 123 | 0x367144 | (unique, 0x282300, 8) = ptradd((unique, 0x10000696, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000696, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 124 | 0x367144 | (unique, 0x1000013c, 8) = ptradd((unique, 0x100006a6, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100006a6, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 125 | 0x367144 | (unique, 0x1000020c, 8) = ptradd((unique, 0x100006b6, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100006b6, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 126 | 0x367158 | *((unique, 0xc200, 8)) = (unique, 0x100003de, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003de, 8) | exact |
| 127 | 0x367158 | (unique, 0x100003de, 8) = copy((const, 0x813038, 8)) | (unique, 0x100003de, 8) | (const, 0x813038, 8) | inferred |
| 128 | 0x367158 | (unique, 0x100006c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100006c6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 129 | 0x367158 | (unique, 0xc200, 8) = ptradd((unique, 0x100006c6, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c6, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 130 | 0x36716c | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 131 | 0x36716c | (unique, 0x100006e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100006e6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 132 | 0x36716c | (unique, 0xc000, 8) = ptradd((unique, 0x100006e6, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e6, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 133 | 0x367170 | *((unique, 0x1000122e, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000122e, 8), (const, 0x8, 4) | exact |
| 134 | 0x367170 | *((unique, 0x1000124e, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000124e, 8), (const, 0xffffffff, 4) | exact |
| 135 | 0x367170 | (unique, 0x10001226, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001226, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 136 | 0x367170 | (unique, 0x1000122e, 8) = ptradd((unique, 0x10001226, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x1000122e, 8) | (unique, 0x10001226, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 137 | 0x367170 | (unique, 0x10001236, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001236, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 138 | 0x367170 | (unique, 0x1000123e, 8) = ptradd((unique, 0x10001236, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x1000123e, 8) | (unique, 0x10001236, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 139 | 0x367170 | *((unique, 0x1000123e, 8)) = (const, 0x98, 4) |  | (const, 0x1b1, 4), (unique, 0x1000123e, 8), (const, 0x98, 4) | exact |
| 140 | 0x367170 | (unique, 0x10001246, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001246, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 141 | 0x367170 | (unique, 0x1000124e, 8) = ptradd((unique, 0x10001246, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1000124e, 8) | (unique, 0x10001246, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 142 | 0x367170 | (unique, 0x10001256, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001256, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 143 | 0x367170 | (unique, 0x1000125e, 8) = ptradd((unique, 0x10001256, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x1000125e, 8) | (unique, 0x10001256, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 144 | 0x367170 | *((unique, 0x1000125e, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000125e, 8), (const, 0xffffffff, 4) | exact |
| 145 | 0x36719c | *((unique, 0x1000005c, 8)) = (unique, 0x100003fe, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x100003fe, 8) | exact |
| 146 | 0x36719c | *((unique, 0xc400, 8)) = (unique, 0x100003f6, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100003f6, 8) | exact |
| 147 | 0x36719c | (unique, 0x100003f6, 8) = copy((const, 0x813071, 8)) | (unique, 0x100003f6, 8) | (const, 0x813071, 8) | inferred |
| 148 | 0x36719c | (unique, 0x100003fe, 8) = copy((const, 0x813085, 8)) | (unique, 0x100003fe, 8) | (const, 0x813085, 8) | inferred |
| 149 | 0x36719c | (unique, 0x10000706, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000706, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 150 | 0x36719c | (unique, 0x10000716, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000716, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 151 | 0x36719c | (unique, 0xc400, 8) = ptradd((unique, 0x10000706, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000706, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 152 | 0x36719c | (unique, 0x1000005c, 8) = ptradd((unique, 0x10000716, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000716, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3671a0 | *((unique, 0x10000144, 8)) = (unique, 0x1000026e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x1000026e, 8) | exact |
| 154 | 0x3671a0 | *((unique, 0xc400, 8)) = (unique, 0x10000266, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000266, 8) | exact |
| 155 | 0x3671a0 | (unique, 0x10000266, 8) = ptrsub((const, 0x0, 8), (const, 0x360bc4, 8)) | (unique, 0x10000266, 8) | (const, 0x0, 8), (const, 0x360bc4, 8) | inferred |
| 156 | 0x3671a0 | (unique, 0x1000026e, 8) = ptrsub((const, 0x0, 8), (const, 0x360bd4, 8)) | (unique, 0x1000026e, 8) | (const, 0x0, 8), (const, 0x360bd4, 8) | inferred |
| 157 | 0x3671a0 | (unique, 0x10000726, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3671a0 | (unique, 0x10000736, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000736, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x3671a0 | (unique, 0xc400, 8) = ptradd((unique, 0x10000726, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000726, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 160 | 0x3671a0 | (unique, 0x10000144, 8) = ptradd((unique, 0x10000736, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000736, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 161 | 0x3671a4 | *((unique, 0xc200, 8)) = (unique, 0x10000406, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000406, 8) | exact |
| 162 | 0x3671a4 | (unique, 0x10000406, 8) = copy((const, 0x813099, 8)) | (unique, 0x10000406, 8) | (const, 0x813099, 8) | inferred |
| 163 | 0x3671a4 | (unique, 0x10000746, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000746, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 164 | 0x3671a4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000746, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000746, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 165 | 0x3671b8 | *((unique, 0xc200, 8)) = (unique, 0x10000276, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000276, 8) | exact |
| 166 | 0x3671b8 | (unique, 0x10000276, 8) = ptrsub((const, 0x0, 8), (const, 0x360be4, 8)) | (unique, 0x10000276, 8) | (const, 0x0, 8), (const, 0x360be4, 8) | inferred |
| 167 | 0x3671b8 | (unique, 0x10000756, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x3671b8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000756, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000756, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 169 | 0x3671d4 | (unique, 0x10000766, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000766, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 170 | 0x3671d4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000766, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000766, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 171 | 0x3671e4 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 172 | 0x3671e4 | (unique, 0x10000776, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10000776, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 173 | 0x3671e4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000776, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000776, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 174 | 0x3671e8 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 175 | 0x3671e8 | (unique, 0x10000786, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10000786, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 176 | 0x3671e8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000786, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000786, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 177 | 0x3671ec | *((unique, 0x100001d4, 8)) = (unique, 0x10000416, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x10000416, 8) | exact |
| 178 | 0x3671ec | *((unique, 0x23700, 8)) = (unique, 0x1000040e, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000040e, 8) | exact |
| 179 | 0x3671ec | (unique, 0x1000040e, 8) = copy((const, 0x8130ac, 8)) | (unique, 0x1000040e, 8) | (const, 0x8130ac, 8) | inferred |
| 180 | 0x3671ec | (unique, 0x10000416, 8) = copy((const, 0x8130c0, 8)) | (unique, 0x10000416, 8) | (const, 0x8130c0, 8) | inferred |
| 181 | 0x3671ec | (unique, 0x10000796, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000796, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 182 | 0x3671ec | (unique, 0x100001d4, 8) = ptradd((unique, 0x10000796, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000796, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3671f0 | *((unique, 0x10000064, 8)) = (unique, 0x10000286, 8) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (unique, 0x10000286, 8) | exact |
| 184 | 0x3671f0 | *((unique, 0xcb00, 8)) = (unique, 0x1000027e, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000027e, 8) | exact |
| 185 | 0x3671f0 | (unique, 0x1000027e, 8) = ptrsub((const, 0x0, 8), (const, 0x360c08, 8)) | (unique, 0x1000027e, 8) | (const, 0x0, 8), (const, 0x360c08, 8) | inferred |
| 186 | 0x3671f0 | (unique, 0x10000286, 8) = ptrsub((const, 0x0, 8), (const, 0x360d54, 8)) | (unique, 0x10000286, 8) | (const, 0x0, 8), (const, 0x360d54, 8) | inferred |
| 187 | 0x3671f0 | (unique, 0x100007a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x3671f0 | (unique, 0x100007b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3671f0 | (unique, 0xcb00, 8) = ptradd((unique, 0x100007a6, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007a6, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 190 | 0x3671f0 | (unique, 0x10000064, 8) = ptradd((unique, 0x100007b6, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x10000064, 8) | (unique, 0x100007b6, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 191 | 0x367214 | (unique, 0x100007c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100007c6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 192 | 0x367214 | (unique, 0x23700, 8) = ptradd((unique, 0x100007c6, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007c6, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 193 | 0x36721c | *((unique, 0x1000014c, 8)) = (unique, 0x10000426, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x10000426, 8) | exact |
| 194 | 0x36721c | *((unique, 0x23700, 8)) = (unique, 0x1000041e, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000041e, 8) | exact |
| 195 | 0x36721c | (unique, 0x1000041e, 8) = copy((const, 0x8130d7, 8)) | (unique, 0x1000041e, 8) | (const, 0x8130d7, 8) | inferred |
| 196 | 0x36721c | (unique, 0x10000426, 8) = copy((const, 0x8130e5, 8)) | (unique, 0x10000426, 8) | (const, 0x8130e5, 8) | inferred |
| 197 | 0x36721c | (unique, 0x100007d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100007d6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 198 | 0x36721c | (unique, 0x1000014c, 8) = ptradd((unique, 0x100007d6, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100007d6, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 199 | 0x36723c | *((unique, 0x100001dc, 8)) = (unique, 0x100002be, 8) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x100002be, 8) | exact |
| 200 | 0x36723c | *((unique, 0xcb00, 8)) = (unique, 0x1000028e, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000028e, 8) | exact |
| 201 | 0x36723c | (unique, 0x1000028e, 8) = ptrsub((const, 0x0, 8), (const, 0x360fe8, 8)) | (unique, 0x1000028e, 8) | (const, 0x0, 8), (const, 0x360fe8, 8) | inferred |
| 202 | 0x36723c | (unique, 0x100002be, 8) = ptrsub((const, 0x0, 8), (const, 0x362d08, 8)) | (unique, 0x100002be, 8) | (const, 0x0, 8), (const, 0x362d08, 8) | inferred |
| 203 | 0x36723c | (unique, 0x100007f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x36723c | (unique, 0x10000806, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000806, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x36723c | (unique, 0xcb00, 8) = ptradd((unique, 0x100007f6, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007f6, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 206 | 0x36723c | (unique, 0x100001dc, 8) = ptradd((unique, 0x10000806, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000806, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 207 | 0x367240 | *((unique, 0x1000126e, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0x1000126e, 8), (const, 0xc, 4) | exact |
| 208 | 0x367240 | *((unique, 0x1000128e, 8)) = (const, 0x90, 4) |  | (const, 0x1b1, 4), (unique, 0x1000128e, 8), (const, 0x90, 4) | exact |
| 209 | 0x367240 | (unique, 0x10001266, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001266, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 210 | 0x367240 | (unique, 0x1000126e, 8) = ptradd((unique, 0x10001266, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x1000126e, 8) | (unique, 0x10001266, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 211 | 0x367240 | (unique, 0x10001276, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001276, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 212 | 0x367240 | (unique, 0x1000127e, 8) = ptradd((unique, 0x10001276, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0x1000127e, 8) | (unique, 0x10001276, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 213 | 0x367240 | *((unique, 0x1000127e, 8)) = (const, 0x1c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000127e, 8), (const, 0x1c, 4) | exact |
| 214 | 0x367240 | (unique, 0x10001286, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001286, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 215 | 0x367240 | (unique, 0x1000128e, 8) = ptradd((unique, 0x10001286, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x1000128e, 8) | (unique, 0x10001286, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 216 | 0x367240 | (unique, 0x10001296, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001296, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 217 | 0x367240 | (unique, 0x1000129e, 8) = ptradd((unique, 0x10001296, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x1000129e, 8) | (unique, 0x10001296, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 218 | 0x367240 | *((unique, 0x1000129e, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0x1000129e, 8), (const, 0x10, 4) | exact |
| 219 | 0x36724c | *((unique, 0xc200, 8)) = (unique, 0x100002c6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002c6, 8) | exact |
| 220 | 0x36724c | (unique, 0x100002c6, 8) = ptrsub((const, 0x0, 8), (const, 0x362e78, 8)) | (unique, 0x100002c6, 8) | (const, 0x0, 8), (const, 0x362e78, 8) | inferred |
| 221 | 0x36724c | (unique, 0x10000826, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x36724c | (unique, 0xc200, 8) = ptradd((unique, 0x10000826, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000826, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 223 | 0x367268 | (unique, 0x10000836, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000836, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 224 | 0x367268 | (unique, 0x23700, 8) = ptradd((unique, 0x10000836, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000836, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 225 | 0x367274 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 226 | 0x367274 | (unique, 0x10000846, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10000846, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 227 | 0x367274 | (unique, 0xc000, 8) = ptradd((unique, 0x10000846, 8), (const, 0x11, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000846, 8), (const, 0x11, 8), (const, 0x4, 8) | inferred |
| 228 | 0x367278 | *((unique, 0x10000154, 8)) = (unique, 0x10000436, 8) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x10000436, 8) | exact |
| 229 | 0x367278 | *((unique, 0x23700, 8)) = (unique, 0x1000042e, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000042e, 8) | exact |
| 230 | 0x367278 | (unique, 0x1000042e, 8) = copy((const, 0x8130f6, 8)) | (unique, 0x1000042e, 8) | (const, 0x8130f6, 8) | inferred |
| 231 | 0x367278 | (unique, 0x10000436, 8) = copy((const, 0x813104, 8)) | (unique, 0x10000436, 8) | (const, 0x813104, 8) | inferred |
| 232 | 0x367278 | (unique, 0x10000856, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000856, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 233 | 0x367278 | (unique, 0x10000154, 8) = ptradd((unique, 0x10000856, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000856, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 234 | 0x367288 | (unique, 0x10000866, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000866, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 235 | 0x367288 | (unique, 0x23700, 8) = ptradd((unique, 0x10000866, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000866, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 236 | 0x367298 | *((unique, 0x100001e4, 8)) = (unique, 0x1000032e, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x1000032e, 8) | exact |
| 237 | 0x367298 | *((unique, 0xc400, 8)) = (unique, 0x100002ce, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100002ce, 8) | exact |
| 238 | 0x367298 | (unique, 0x100002ce, 8) = ptrsub((const, 0x0, 8), (const, 0x363120, 8)) | (unique, 0x100002ce, 8) | (const, 0x0, 8), (const, 0x363120, 8) | inferred |
| 239 | 0x367298 | (unique, 0x1000032e, 8) = ptrsub((const, 0x0, 8), (const, 0x36567c, 8)) | (unique, 0x1000032e, 8) | (const, 0x0, 8), (const, 0x36567c, 8) | inferred |
| 240 | 0x367298 | (unique, 0x10000886, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000886, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x367298 | (unique, 0x10000896, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000896, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x367298 | (unique, 0xc400, 8) = ptradd((unique, 0x10000886, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000886, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 243 | 0x367298 | (unique, 0x100001e4, 8) = ptradd((unique, 0x10000896, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000896, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 244 | 0x3672b4 | *((unique, 0x10000074, 8)) = (unique, 0x10000446, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (unique, 0x10000446, 8) | exact |
| 245 | 0x3672b4 | *((unique, 0x23700, 8)) = (unique, 0x1000043e, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000043e, 8) | exact |
| 246 | 0x3672b4 | (unique, 0x1000043e, 8) = copy((const, 0x813113, 8)) | (unique, 0x1000043e, 8) | (const, 0x813113, 8) | inferred |
| 247 | 0x3672b4 | (unique, 0x10000446, 8) = copy((const, 0x813122, 8)) | (unique, 0x10000446, 8) | (const, 0x813122, 8) | inferred |
| 248 | 0x3672b4 | (unique, 0x100008a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100008a6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 249 | 0x3672b4 | (unique, 0x10000074, 8) = ptradd((unique, 0x100008a6, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0x10000074, 8) | (unique, 0x100008a6, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 250 | 0x3672c4 | (unique, 0x100008b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100008b6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 251 | 0x3672c4 | (unique, 0x23700, 8) = ptradd((unique, 0x100008b6, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008b6, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 252 | 0x3672d4 | *((unique, 0x1000015c, 8)) = (unique, 0x10000356, 8) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (unique, 0x10000356, 8) | exact |
| 253 | 0x3672d4 | *((unique, 0xc400, 8)) = (unique, 0x10000346, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000346, 8) | exact |
| 254 | 0x3672d4 | (unique, 0x10000346, 8) = ptrsub((const, 0x0, 8), (const, 0x365860, 8)) | (unique, 0x10000346, 8) | (const, 0x0, 8), (const, 0x365860, 8) | inferred |
| 255 | 0x3672d4 | (unique, 0x10000356, 8) = ptrsub((const, 0x0, 8), (const, 0x3659e8, 8)) | (unique, 0x10000356, 8) | (const, 0x0, 8), (const, 0x3659e8, 8) | inferred |
| 256 | 0x3672d4 | (unique, 0x100008c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x3672d4 | (unique, 0x100008d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x3672d4 | (unique, 0xc400, 8) = ptradd((unique, 0x100008c6, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100008c6, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 259 | 0x3672d4 | (unique, 0x1000015c, 8) = ptradd((unique, 0x100008d6, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100008d6, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 260 | 0x3672d8 | *((unique, 0x100012ae, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0x100012ae, 8), (const, 0xc, 4) | exact |
| 261 | 0x3672d8 | *((unique, 0x100012ce, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x100012ce, 8), (const, 0x8, 4) | exact |
| 262 | 0x3672d8 | (unique, 0x100012a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100012a6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 263 | 0x3672d8 | (unique, 0x100012ae, 8) = ptradd((unique, 0x100012a6, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0x100012ae, 8) | (unique, 0x100012a6, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 264 | 0x3672d8 | (unique, 0x100012b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100012b6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 265 | 0x3672d8 | (unique, 0x100012be, 8) = ptradd((unique, 0x100012b6, 8), (const, 0x15, 8), (const, 0x4, 8)) | (unique, 0x100012be, 8) | (unique, 0x100012b6, 8), (const, 0x15, 8), (const, 0x4, 8) | inferred |
| 266 | 0x3672d8 | *((unique, 0x100012be, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0x100012be, 8), (const, 0x10, 4) | exact |
| 267 | 0x3672d8 | (unique, 0x100012c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100012c6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 268 | 0x3672d8 | (unique, 0x100012ce, 8) = ptradd((unique, 0x100012c6, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x100012ce, 8) | (unique, 0x100012c6, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 269 | 0x3672d8 | (unique, 0x100012d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100012d6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 270 | 0x3672d8 | (unique, 0x100012de, 8) = ptradd((unique, 0x100012d6, 8), (const, 0x13, 8), (const, 0x4, 8)) | (unique, 0x100012de, 8) | (unique, 0x100012d6, 8), (const, 0x13, 8), (const, 0x4, 8) | inferred |
| 271 | 0x3672d8 | *((unique, 0x100012de, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x100012de, 8), (const, 0x8, 4) | exact |
| 272 | 0x3672f0 | *((unique, 0x1000007c, 8)) = (unique, 0x10000456, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x10000456, 8) | exact |
| 273 | 0x3672f0 | *((unique, 0x23700, 8)) = (unique, 0x1000044e, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000044e, 8) | exact |
| 274 | 0x3672f0 | (unique, 0x1000044e, 8) = copy((const, 0x813130, 8)) | (unique, 0x1000044e, 8) | (const, 0x813130, 8) | inferred |
| 275 | 0x3672f0 | (unique, 0x10000456, 8) = copy((const, 0x813141, 8)) | (unique, 0x10000456, 8) | (const, 0x813141, 8) | inferred |
| 276 | 0x3672f0 | (unique, 0x100008f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100008f6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 277 | 0x3672f0 | (unique, 0x1000007c, 8) = ptradd((unique, 0x100008f6, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0x1000007c, 8) | (unique, 0x100008f6, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 278 | 0x36731c | *((unique, 0x100001f4, 8)) = (unique, 0x1000046e, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (unique, 0x1000046e, 8) | exact |
| 279 | 0x36731c | *((unique, 0xc400, 8)) = (unique, 0x10000466, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000466, 8) | exact |
| 280 | 0x36731c | (unique, 0x10000466, 8) = copy((const, 0x81315c, 8)) | (unique, 0x10000466, 8) | (const, 0x81315c, 8) | inferred |
| 281 | 0x36731c | (unique, 0x1000046e, 8) = copy((const, 0x81316b, 8)) | (unique, 0x1000046e, 8) | (const, 0x81316b, 8) | inferred |
| 282 | 0x36731c | (unique, 0x10000906, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000906, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 283 | 0x36731c | (unique, 0x10000916, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000916, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 284 | 0x36731c | (unique, 0xc400, 8) = ptradd((unique, 0x10000906, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000906, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 285 | 0x36731c | (unique, 0x100001f4, 8) = ptradd((unique, 0x10000916, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000916, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 286 | 0x36733c | *((unique, 0x10000084, 8)) = (unique, 0x10000336, 8) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (unique, 0x10000336, 8) | exact |
| 287 | 0x36733c | *((unique, 0x282300, 8)) = (unique, 0x1000033e, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x1000033e, 8) | exact |
| 288 | 0x36733c | *((unique, 0x10000164, 8)) = (unique, 0x1000034e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (unique, 0x1000034e, 8) | exact |
| 289 | 0x36733c | *((unique, 0xef00, 8)) = (unique, 0x1000035e, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000035e, 8) | exact |
| 290 | 0x36733c | (unique, 0x10000336, 8) = ptrsub((const, 0x0, 8), (const, 0x36580c, 8)) | (unique, 0x10000336, 8) | (const, 0x0, 8), (const, 0x36580c, 8) | inferred |
| 291 | 0x36733c | (unique, 0x1000033e, 8) = ptrsub((const, 0x0, 8), (const, 0x365830, 8)) | (unique, 0x1000033e, 8) | (const, 0x0, 8), (const, 0x365830, 8) | inferred |
| 292 | 0x36733c | (unique, 0x1000034e, 8) = ptrsub((const, 0x0, 8), (const, 0x36593c, 8)) | (unique, 0x1000034e, 8) | (const, 0x0, 8), (const, 0x36593c, 8) | inferred |
| 293 | 0x36733c | (unique, 0x1000035e, 8) = ptrsub((const, 0x0, 8), (const, 0x365ad4, 8)) | (unique, 0x1000035e, 8) | (const, 0x0, 8), (const, 0x365ad4, 8) | inferred |
| 294 | 0x36733c | (unique, 0x10000926, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000926, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x36733c | (unique, 0x10000936, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000936, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x36733c | (unique, 0x10000946, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000946, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x36733c | (unique, 0x10000956, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000956, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x36733c | (unique, 0xef00, 8) = ptradd((unique, 0x10000926, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000926, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 299 | 0x36733c | (unique, 0x282300, 8) = ptradd((unique, 0x10000936, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000936, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 300 | 0x36733c | (unique, 0x10000084, 8) = ptradd((unique, 0x10000946, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000946, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 301 | 0x36733c | (unique, 0x10000164, 8) = ptradd((unique, 0x10000956, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000956, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 302 | 0x367340 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 303 | 0x367340 | (unique, 0x10000966, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10000966, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 304 | 0x367340 | (unique, 0xc000, 8) = ptradd((unique, 0x10000966, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000966, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 305 | 0x367354 | *((unique, 0xc200, 8)) = (unique, 0x1000045e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000045e, 8) | exact |
| 306 | 0x367354 | (unique, 0x1000045e, 8) = copy((const, 0x81314f, 8)) | (unique, 0x1000045e, 8) | (const, 0x81314f, 8) | inferred |
| 307 | 0x367354 | (unique, 0x10000976, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000976, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 308 | 0x367354 | (unique, 0xc200, 8) = ptradd((unique, 0x10000976, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000976, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 309 | 0x367374 | *((unique, 0x100012ee, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x100012ee, 8), (const, 0x8, 4) | exact |
| 310 | 0x367374 | *((unique, 0x1000130e, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0x1000130e, 8), (const, 0xc, 4) | exact |
| 311 | 0x367374 | (unique, 0x100012e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100012e6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 312 | 0x367374 | (unique, 0x100012ee, 8) = ptradd((unique, 0x100012e6, 8), (const, 0x19, 8), (const, 0x4, 8)) | (unique, 0x100012ee, 8) | (unique, 0x100012e6, 8), (const, 0x19, 8), (const, 0x4, 8) | inferred |
| 313 | 0x367374 | (unique, 0x100012f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100012f6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 314 | 0x367374 | (unique, 0x100012fe, 8) = ptradd((unique, 0x100012f6, 8), (const, 0x1a, 8), (const, 0x4, 8)) | (unique, 0x100012fe, 8) | (unique, 0x100012f6, 8), (const, 0x1a, 8), (const, 0x4, 8) | inferred |
| 315 | 0x367374 | *((unique, 0x100012fe, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x100012fe, 8), (const, 0x8, 4) | exact |
| 316 | 0x367374 | (unique, 0x10001306, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001306, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 317 | 0x367374 | (unique, 0x1000130e, 8) = ptradd((unique, 0x10001306, 8), (const, 0x17, 8), (const, 0x4, 8)) | (unique, 0x1000130e, 8) | (unique, 0x10001306, 8), (const, 0x17, 8), (const, 0x4, 8) | inferred |
| 318 | 0x367374 | (unique, 0x10001316, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001316, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 319 | 0x367374 | (unique, 0x1000131e, 8) = ptradd((unique, 0x10001316, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x1000131e, 8) | (unique, 0x10001316, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 320 | 0x367374 | *((unique, 0x1000131e, 8)) = (const, 0xc, 4) |  | (const, 0x1b1, 4), (unique, 0x1000131e, 8), (const, 0xc, 4) | exact |
| 321 | 0x367388 | *((unique, 0x1000008c, 8)) = (unique, 0x1000047e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (unique, 0x1000047e, 8) | exact |
| 322 | 0x367388 | *((unique, 0xc400, 8)) = (unique, 0x10000476, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000476, 8) | exact |
| 323 | 0x367388 | (unique, 0x10000476, 8) = copy((const, 0x81317b, 8)) | (unique, 0x10000476, 8) | (const, 0x81317b, 8) | inferred |
| 324 | 0x367388 | (unique, 0x1000047e, 8) = copy((const, 0x81318b, 8)) | (unique, 0x1000047e, 8) | (const, 0x81318b, 8) | inferred |
| 325 | 0x367388 | (unique, 0x100009a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100009a6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 326 | 0x367388 | (unique, 0x100009b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100009b6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 327 | 0x367388 | (unique, 0xc400, 8) = ptradd((unique, 0x100009a6, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100009a6, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 328 | 0x367388 | (unique, 0x1000008c, 8) = ptradd((unique, 0x100009b6, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0x1000008c, 8) | (unique, 0x100009b6, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 329 | 0x3673a8 | *((unique, 0x1000016c, 8)) = (unique, 0x1000036e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x1000036e, 8) | exact |
| 330 | 0x3673a8 | *((unique, 0xc400, 8)) = (unique, 0x10000366, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000366, 8) | exact |
| 331 | 0x3673a8 | (unique, 0x10000366, 8) = ptrsub((const, 0x0, 8), (const, 0x3663f8, 8)) | (unique, 0x10000366, 8) | (const, 0x0, 8), (const, 0x3663f8, 8) | inferred |
| 332 | 0x3673a8 | (unique, 0x1000036e, 8) = ptrsub((const, 0x0, 8), (const, 0x36669c, 8)) | (unique, 0x1000036e, 8) | (const, 0x0, 8), (const, 0x36669c, 8) | inferred |
| 333 | 0x3673a8 | (unique, 0x100009c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x3673a8 | (unique, 0x100009d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x3673a8 | (unique, 0xc400, 8) = ptradd((unique, 0x100009c6, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100009c6, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 336 | 0x3673a8 | (unique, 0x1000016c, 8) = ptradd((unique, 0x100009d6, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100009d6, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 337 | 0x3673b4 | *((unique, 0xc200, 8)) = (unique, 0x10000486, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000486, 8) | exact |
| 338 | 0x3673b4 | (unique, 0x10000486, 8) = copy((const, 0x81319a, 8)) | (unique, 0x10000486, 8) | (const, 0x81319a, 8) | inferred |
| 339 | 0x3673b4 | (unique, 0x100009e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x100009e6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 340 | 0x3673b4 | (unique, 0xc200, 8) = ptradd((unique, 0x100009e6, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100009e6, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 341 | 0x3673c8 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 342 | 0x3673c8 | (unique, 0x100009f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100009f6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 343 | 0x3673c8 | (unique, 0xc000, 8) = ptradd((unique, 0x100009f6, 8), (const, 0x1b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009f6, 8), (const, 0x1b, 8), (const, 0x4, 8) | inferred |
| 344 | 0x3673cc | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 345 | 0x3673cc | (unique, 0x10000a06, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10000a06, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 346 | 0x3673cc | (unique, 0xc000, 8) = ptradd((unique, 0x10000a06, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a06, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 347 | 0x3673d4 | (unique, 0x10000a16, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000a16, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 348 | 0x3673d4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000a16, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a16, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 349 | 0x3673e0 | *((unique, 0xc200, 8)) = (unique, 0x10000376, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000376, 8) | exact |
| 350 | 0x3673e0 | (unique, 0x10000376, 8) = ptrsub((const, 0x0, 8), (const, 0x366744, 8)) | (unique, 0x10000376, 8) | (const, 0x0, 8), (const, 0x366744, 8) | inferred |
| 351 | 0x3673e0 | (unique, 0x10000a26, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a26, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x3673e0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000a26, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a26, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 353 | 0x3673e4 | *((unique, 0x10000094, 8)) = (unique, 0x10000496, 8) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (unique, 0x10000496, 8) | exact |
| 354 | 0x3673e4 | *((unique, 0x23700, 8)) = (unique, 0x1000048e, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000048e, 8) | exact |
| 355 | 0x3673e4 | (unique, 0x1000048e, 8) = copy((const, 0x8131a9, 8)) | (unique, 0x1000048e, 8) | (const, 0x8131a9, 8) | inferred |
| 356 | 0x3673e4 | (unique, 0x10000496, 8) = copy((const, 0x8131b8, 8)) | (unique, 0x10000496, 8) | (const, 0x8131b8, 8) | inferred |
| 357 | 0x3673e4 | (unique, 0x10000a36, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000a36, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 358 | 0x3673e4 | (unique, 0x10000094, 8) = ptradd((unique, 0x10000a36, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000a36, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 359 | 0x367408 | (unique, 0x10000a46, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000a46, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 360 | 0x367408 | (unique, 0x23700, 8) = ptradd((unique, 0x10000a46, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a46, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 361 | 0x36740c | *((unique, 0x10000174, 8)) = (unique, 0x1000038e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x1000038e, 8) | exact |
| 362 | 0x36740c | *((unique, 0xcb00, 8)) = (unique, 0x1000037e, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000037e, 8) | exact |
| 363 | 0x36740c | (unique, 0x1000037e, 8) = ptrsub((const, 0x0, 8), (const, 0x3667b4, 8)) | (unique, 0x1000037e, 8) | (const, 0x0, 8), (const, 0x3667b4, 8) | inferred |
| 364 | 0x36740c | (unique, 0x1000038e, 8) = ptrsub((const, 0x0, 8), (const, 0x3668a0, 8)) | (unique, 0x1000038e, 8) | (const, 0x0, 8), (const, 0x3668a0, 8) | inferred |
| 365 | 0x36740c | (unique, 0x10000a56, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a56, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x36740c | (unique, 0x10000a66, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a66, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x36740c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000a56, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a56, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 368 | 0x36740c | (unique, 0x10000174, 8) = ptradd((unique, 0x10000a66, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000a66, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 369 | 0x36741c | *((unique, 0x1000009c, 8)) = (unique, 0x100004a6, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (unique, 0x100004a6, 8) | exact |
| 370 | 0x36741c | *((unique, 0x23700, 8)) = (unique, 0x1000049e, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x1000049e, 8) | exact |
| 371 | 0x36741c | (unique, 0x1000049e, 8) = copy((const, 0x8131c9, 8)) | (unique, 0x1000049e, 8) | (const, 0x8131c9, 8) | inferred |
| 372 | 0x36741c | (unique, 0x100004a6, 8) = copy((const, 0x8131d7, 8)) | (unique, 0x100004a6, 8) | (const, 0x8131d7, 8) | inferred |
| 373 | 0x36741c | (unique, 0x10000a76, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000a76, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 374 | 0x36741c | (unique, 0x1000009c, 8) = ptradd((unique, 0x10000a76, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000a76, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 375 | 0x36743c | *((unique, 0x1000017c, 8)) = (unique, 0x100002e6, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x100002e6, 8) | exact |
| 376 | 0x36743c | *((unique, 0xcb00, 8)) = (unique, 0x10000386, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000386, 8) | exact |
| 377 | 0x36743c | (unique, 0x100002e6, 8) = ptrsub((const, 0x0, 8), (const, 0x364d4c, 8)) | (unique, 0x100002e6, 8) | (const, 0x0, 8), (const, 0x364d4c, 8) | inferred |
| 378 | 0x36743c | (unique, 0x10000386, 8) = ptrsub((const, 0x0, 8), (const, 0x3667f0, 8)) | (unique, 0x10000386, 8) | (const, 0x0, 8), (const, 0x3667f0, 8) | inferred |
| 379 | 0x36743c | (unique, 0x10000a96, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a96, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x36743c | (unique, 0x10000aa6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000aa6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x36743c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000a96, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a96, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 382 | 0x36743c | (unique, 0x1000017c, 8) = ptradd((unique, 0x10000aa6, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000aa6, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 383 | 0x36744c | *((unique, 0x1000132e, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0x1000132e, 8), (const, 0x10, 4) | exact |
| 384 | 0x36744c | *((unique, 0x1000134e, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0x1000134e, 8), (const, 0x10, 4) | exact |
| 385 | 0x36744c | (unique, 0x10001326, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001326, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 386 | 0x36744c | (unique, 0x1000132e, 8) = ptradd((unique, 0x10001326, 8), (const, 0x1f, 8), (const, 0x4, 8)) | (unique, 0x1000132e, 8) | (unique, 0x10001326, 8), (const, 0x1f, 8), (const, 0x4, 8) | inferred |
| 387 | 0x36744c | (unique, 0x10001336, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001336, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 388 | 0x36744c | (unique, 0x1000133e, 8) = ptradd((unique, 0x10001336, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0x1000133e, 8) | (unique, 0x10001336, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 389 | 0x36744c | *((unique, 0x1000133e, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000133e, 8), (const, 0x4, 4) | exact |
| 390 | 0x36744c | (unique, 0x10001346, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001346, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 391 | 0x36744c | (unique, 0x1000134e, 8) = ptradd((unique, 0x10001346, 8), (const, 0x1d, 8), (const, 0x4, 8)) | (unique, 0x1000134e, 8) | (unique, 0x10001346, 8), (const, 0x1d, 8), (const, 0x4, 8) | inferred |
| 392 | 0x36744c | (unique, 0x10001356, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001356, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 393 | 0x36744c | (unique, 0x1000135e, 8) = ptradd((unique, 0x10001356, 8), (const, 0x1e, 8), (const, 0x4, 8)) | (unique, 0x1000135e, 8) | (unique, 0x10001356, 8), (const, 0x1e, 8), (const, 0x4, 8) | inferred |
| 394 | 0x36744c | *((unique, 0x1000135e, 8)) = (const, 0x1c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000135e, 8), (const, 0x1c, 4) | exact |
| 395 | 0x367458 | (unique, 0x10000ac6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000ac6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 396 | 0x367458 | (unique, 0x23700, 8) = ptradd((unique, 0x10000ac6, 8), (const, 0x20, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ac6, 8), (const, 0x20, 8), (const, 0x8, 8) | inferred |
| 397 | 0x367464 | *((unique, 0xc200, 8)) = (unique, 0x100002ee, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100002ee, 8) | exact |
| 398 | 0x367464 | (unique, 0x100002ee, 8) = ptrsub((const, 0x0, 8), (const, 0x364d68, 8)) | (unique, 0x100002ee, 8) | (const, 0x0, 8), (const, 0x364d68, 8) | inferred |
| 399 | 0x367464 | (unique, 0x10000ad6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ad6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x367464 | (unique, 0xc200, 8) = ptradd((unique, 0x10000ad6, 8), (const, 0x21, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ad6, 8), (const, 0x21, 8), (const, 0x8, 8) | inferred |
| 401 | 0x367468 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 402 | 0x367468 | (unique, 0x10000ae6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10000ae6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 403 | 0x367468 | (unique, 0xc000, 8) = ptradd((unique, 0x10000ae6, 8), (const, 0x21, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ae6, 8), (const, 0x21, 8), (const, 0x4, 8) | inferred |
| 404 | 0x36746c | *((unique, 0x10000184, 8)) = (unique, 0x100004b6, 8) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100004b6, 8) | exact |
| 405 | 0x36746c | *((unique, 0x23700, 8)) = (unique, 0x100004ae, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100004ae, 8) | exact |
| 406 | 0x36746c | (unique, 0x100004ae, 8) = copy((const, 0x8131e7, 8)) | (unique, 0x100004ae, 8) | (const, 0x8131e7, 8) | inferred |
| 407 | 0x36746c | (unique, 0x100004b6, 8) = copy((const, 0x8131f9, 8)) | (unique, 0x100004b6, 8) | (const, 0x8131f9, 8) | inferred |
| 408 | 0x36746c | (unique, 0x10000af6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000af6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 409 | 0x36746c | (unique, 0x10000184, 8) = ptradd((unique, 0x10000af6, 8), (const, 0x21, 8), (const, 0x8, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000af6, 8), (const, 0x21, 8), (const, 0x8, 8) | inferred |
| 410 | 0x36749c | *((unique, 0x100000ac, 8)) = (unique, 0x100002fe, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100002fe, 8) | exact |
| 411 | 0x36749c | *((unique, 0xc400, 8)) = (unique, 0x100002de, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100002de, 8) | exact |
| 412 | 0x36749c | (unique, 0x100002de, 8) = ptrsub((const, 0x0, 8), (const, 0x364d30, 8)) | (unique, 0x100002de, 8) | (const, 0x0, 8), (const, 0x364d30, 8) | inferred |
| 413 | 0x36749c | (unique, 0x100002fe, 8) = ptrsub((const, 0x0, 8), (const, 0x364da4, 8)) | (unique, 0x100002fe, 8) | (const, 0x0, 8), (const, 0x364da4, 8) | inferred |
| 414 | 0x36749c | (unique, 0x10000b06, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b06, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 415 | 0x36749c | (unique, 0x10000b16, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b16, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x36749c | (unique, 0xc400, 8) = ptradd((unique, 0x10000b06, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000b06, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 417 | 0x36749c | (unique, 0x100000ac, 8) = ptradd((unique, 0x10000b16, 8), (const, 0x23, 8), (const, 0x8, 8)) | (unique, 0x100000ac, 8) | (unique, 0x10000b16, 8), (const, 0x23, 8), (const, 0x8, 8) | inferred |
| 418 | 0x3674ac | (unique, 0x10000b26, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000b26, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 419 | 0x3674ac | (unique, 0x23700, 8) = ptradd((unique, 0x10000b26, 8), (const, 0x22, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b26, 8), (const, 0x22, 8), (const, 0x8, 8) | inferred |
| 420 | 0x3674b0 | *((unique, 0x1000018c, 8)) = (unique, 0x100004c6, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x100004c6, 8) | exact |
| 421 | 0x3674b0 | *((unique, 0x23700, 8)) = (unique, 0x100004be, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100004be, 8) | exact |
| 422 | 0x3674b0 | (unique, 0x100004be, 8) = copy((const, 0x81320c, 8)) | (unique, 0x100004be, 8) | (const, 0x81320c, 8) | inferred |
| 423 | 0x3674b0 | (unique, 0x100004c6, 8) = copy((const, 0x81321a, 8)) | (unique, 0x100004c6, 8) | (const, 0x81321a, 8) | inferred |
| 424 | 0x3674b0 | (unique, 0x10000b36, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000b36, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 425 | 0x3674b0 | (unique, 0x1000018c, 8) = ptradd((unique, 0x10000b36, 8), (const, 0x23, 8), (const, 0x8, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000b36, 8), (const, 0x23, 8), (const, 0x8, 8) | inferred |
| 426 | 0x3674cc | *((unique, 0x100000b4, 8)) = (unique, 0x1000030e, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (unique, 0x1000030e, 8) | exact |
| 427 | 0x3674cc | *((unique, 0xc400, 8)) = (unique, 0x10000306, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x10000306, 8) | exact |
| 428 | 0x3674cc | (unique, 0x10000306, 8) = ptrsub((const, 0x0, 8), (const, 0x364e5c, 8)) | (unique, 0x10000306, 8) | (const, 0x0, 8), (const, 0x364e5c, 8) | inferred |
| 429 | 0x3674cc | (unique, 0x1000030e, 8) = ptrsub((const, 0x0, 8), (const, 0x364f3c, 8)) | (unique, 0x1000030e, 8) | (const, 0x0, 8), (const, 0x364f3c, 8) | inferred |
| 430 | 0x3674cc | (unique, 0x10000b46, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b46, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x3674cc | (unique, 0x10000b56, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b56, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x3674cc | (unique, 0xc400, 8) = ptradd((unique, 0x10000b46, 8), (const, 0x24, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000b46, 8), (const, 0x24, 8), (const, 0x8, 8) | inferred |
| 433 | 0x3674cc | (unique, 0x100000b4, 8) = ptradd((unique, 0x10000b56, 8), (const, 0x25, 8), (const, 0x8, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000b56, 8), (const, 0x25, 8), (const, 0x8, 8) | inferred |
| 434 | 0x3674f0 | (unique, 0x10000b76, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000b76, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 435 | 0x3674f0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000b76, 8), (const, 0x24, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b76, 8), (const, 0x24, 8), (const, 0x8, 8) | inferred |
| 436 | 0x3674f4 | *((unique, 0x1000136e, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000136e, 8), (const, 0x4, 4) | exact |
| 437 | 0x3674f4 | *((unique, 0x1000138e, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000138e, 8), (const, 0x4, 4) | exact |
| 438 | 0x3674f4 | (unique, 0x10001366, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001366, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 439 | 0x3674f4 | (unique, 0x1000136e, 8) = ptradd((unique, 0x10001366, 8), (const, 0x24, 8), (const, 0x4, 8)) | (unique, 0x1000136e, 8) | (unique, 0x10001366, 8), (const, 0x24, 8), (const, 0x4, 8) | inferred |
| 440 | 0x3674f4 | (unique, 0x10001376, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001376, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 441 | 0x3674f4 | (unique, 0x1000137e, 8) = ptradd((unique, 0x10001376, 8), (const, 0x25, 8), (const, 0x4, 8)) | (unique, 0x1000137e, 8) | (unique, 0x10001376, 8), (const, 0x25, 8), (const, 0x4, 8) | inferred |
| 442 | 0x3674f4 | *((unique, 0x1000137e, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000137e, 8), (const, 0x4, 4) | exact |
| 443 | 0x3674f4 | (unique, 0x10001386, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001386, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 444 | 0x3674f4 | (unique, 0x1000138e, 8) = ptradd((unique, 0x10001386, 8), (const, 0x22, 8), (const, 0x4, 8)) | (unique, 0x1000138e, 8) | (unique, 0x10001386, 8), (const, 0x22, 8), (const, 0x4, 8) | inferred |
| 445 | 0x3674f4 | (unique, 0x10001396, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10001396, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 446 | 0x3674f4 | (unique, 0x1000139e, 8) = ptradd((unique, 0x10001396, 8), (const, 0x23, 8), (const, 0x4, 8)) | (unique, 0x1000139e, 8) | (unique, 0x10001396, 8), (const, 0x23, 8), (const, 0x4, 8) | inferred |
| 447 | 0x3674f4 | *((unique, 0x1000139e, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000139e, 8), (const, 0x8, 4) | exact |
| 448 | 0x367508 | *((unique, 0x100000bc, 8)) = (unique, 0x100004d6, 8) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x100004d6, 8) | exact |
| 449 | 0x367508 | *((unique, 0x23700, 8)) = (unique, 0x100004ce, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x100004ce, 8) | exact |
| 450 | 0x367508 | (unique, 0x100004ce, 8) = copy((const, 0x813226, 8)) | (unique, 0x100004ce, 8) | (const, 0x813226, 8) | inferred |
| 451 | 0x367508 | (unique, 0x100004d6, 8) = copy((const, 0x813232, 8)) | (unique, 0x100004d6, 8) | (const, 0x813232, 8) | inferred |
| 452 | 0x367508 | (unique, 0x10000b96, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000b96, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 453 | 0x367508 | (unique, 0x100000bc, 8) = ptradd((unique, 0x10000b96, 8), (const, 0x25, 8), (const, 0x8, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000b96, 8), (const, 0x25, 8), (const, 0x8, 8) | inferred |
| 454 | 0x367524 | *((unique, 0x100000c4, 8)) = (unique, 0x100004ee, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c4, 8), (unique, 0x100004ee, 8) | exact |
| 455 | 0x367524 | *((unique, 0xc400, 8)) = (unique, 0x100004e6, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100004e6, 8) | exact |
| 456 | 0x367524 | (unique, 0x100004e6, 8) = copy((const, 0x81324a, 8)) | (unique, 0x100004e6, 8) | (const, 0x81324a, 8) | inferred |
| 457 | 0x367524 | (unique, 0x100004ee, 8) = copy((const, 0x813259, 8)) | (unique, 0x100004ee, 8) | (const, 0x813259, 8) | inferred |
| 458 | 0x367524 | (unique, 0x10000ba6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000ba6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 459 | 0x367524 | (unique, 0x10000bb6, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000bb6, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 460 | 0x367524 | (unique, 0xc400, 8) = ptradd((unique, 0x10000ba6, 8), (const, 0x27, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ba6, 8), (const, 0x27, 8), (const, 0x8, 8) | inferred |
| 461 | 0x367524 | (unique, 0x100000c4, 8) = ptradd((unique, 0x10000bb6, 8), (const, 0x28, 8), (const, 0x8, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000bb6, 8), (const, 0x28, 8), (const, 0x8, 8) | inferred |
| 462 | 0x367544 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 463 | 0x367544 | (unique, 0x10000bc6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10000bc6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 464 | 0x367544 | (unique, 0xc000, 8) = ptradd((unique, 0x10000bc6, 8), (const, 0x26, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bc6, 8), (const, 0x26, 8), (const, 0x4, 8) | inferred |
| 465 | 0x36754c | *((unique, 0x100000cc, 8)) = (unique, 0x100002d6, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (unique, 0x100002d6, 8) | exact |
| 466 | 0x36754c | *((unique, 0x282300, 8)) = (unique, 0x100002f6, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (unique, 0x100002f6, 8) | exact |
| 467 | 0x36754c | *((unique, 0x1000019c, 8)) = (unique, 0x1000031e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x1000031e, 8) | exact |
| 468 | 0x36754c | *((unique, 0xef00, 8)) = (unique, 0x10000316, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000316, 8) | exact |
| 469 | 0x36754c | (unique, 0x100002d6, 8) = ptrsub((const, 0x0, 8), (const, 0x364d04, 8)) | (unique, 0x100002d6, 8) | (const, 0x0, 8), (const, 0x364d04, 8) | inferred |
| 470 | 0x36754c | (unique, 0x100002f6, 8) = ptrsub((const, 0x0, 8), (const, 0x364d88, 8)) | (unique, 0x100002f6, 8) | (const, 0x0, 8), (const, 0x364d88, 8) | inferred |
| 471 | 0x36754c | (unique, 0x10000316, 8) = ptrsub((const, 0x0, 8), (const, 0x364f50, 8)) | (unique, 0x10000316, 8) | (const, 0x0, 8), (const, 0x364f50, 8) | inferred |
| 472 | 0x36754c | (unique, 0x1000031e, 8) = ptrsub((const, 0x0, 8), (const, 0x364f9c, 8)) | (unique, 0x1000031e, 8) | (const, 0x0, 8), (const, 0x364f9c, 8) | inferred |
| 473 | 0x36754c | (unique, 0x10000bd6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000bd6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 474 | 0x36754c | (unique, 0x10000be6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000be6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x36754c | (unique, 0x10000bf6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000bf6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 476 | 0x36754c | (unique, 0x10000c06, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c06, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x36754c | (unique, 0xef00, 8) = ptradd((unique, 0x10000bd6, 8), (const, 0x26, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000bd6, 8), (const, 0x26, 8), (const, 0x8, 8) | inferred |
| 478 | 0x36754c | (unique, 0x282300, 8) = ptradd((unique, 0x10000be6, 8), (const, 0x28, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000be6, 8), (const, 0x28, 8), (const, 0x8, 8) | inferred |
| 479 | 0x36754c | (unique, 0x100000cc, 8) = ptradd((unique, 0x10000bf6, 8), (const, 0x29, 8), (const, 0x8, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000bf6, 8), (const, 0x29, 8), (const, 0x8, 8) | inferred |
| 480 | 0x36754c | (unique, 0x1000019c, 8) = ptradd((unique, 0x10000c06, 8), (const, 0x27, 8), (const, 0x8, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000c06, 8), (const, 0x27, 8), (const, 0x8, 8) | inferred |
| 481 | 0x36755c | (unique, 0x10000c16, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x10000c16, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 482 | 0x36755c | (unique, 0x23700, 8) = ptradd((unique, 0x10000c16, 8), (const, 0x27, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c16, 8), (const, 0x27, 8), (const, 0x4, 8) | inferred |
| 483 | 0x36756c | *((unique, 0xc200, 8)) = (unique, 0x100004de, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004de, 8) | exact |
| 484 | 0x36756c | (unique, 0x100004de, 8) = copy((const, 0x81323c, 8)) | (unique, 0x100004de, 8) | (const, 0x81323c, 8) | inferred |
| 485 | 0x36756c | (unique, 0x10000c26, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0x10000c26, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 486 | 0x36756c | (unique, 0xc200, 8) = ptradd((unique, 0x10000c26, 8), (const, 0x26, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c26, 8), (const, 0x26, 8), (const, 0x8, 8) | inferred |
| 487 | 0x36757c | *((unique, 0x100013ae, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100013ae, 8), (const, 0x4, 4) | exact |
| 488 | 0x36757c | *((unique, 0x10001406, 8)) = (unique, 0x1000053e, 8) |  | (const, 0x1b1, 4), (unique, 0x10001406, 8), (unique, 0x1000053e, 8) | exact |
| 489 | 0x36757c | (unique, 0x1000053e, 8) = ptrsub((const, 0x0, 8), (const, 0x400000008, 8)) | (unique, 0x1000053e, 8) | (const, 0x0, 8), (const, 0x400000008, 8) | inferred |
| 490 | 0x36757c | (unique, 0x100013a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100013a6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 491 | 0x36757c | (unique, 0x100013ae, 8) = ptradd((unique, 0x100013a6, 8), (const, 0x29, 8), (const, 0x4, 8)) | (unique, 0x100013ae, 8) | (unique, 0x100013a6, 8), (const, 0x29, 8), (const, 0x4, 8) | inferred |
| 492 | 0x36757c | (unique, 0x100013b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100013b6, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 493 | 0x36757c | (unique, 0x100013be, 8) = ptradd((unique, 0x100013b6, 8), (const, 0x2a, 8), (const, 0x4, 8)) | (unique, 0x100013be, 8) | (unique, 0x100013b6, 8), (const, 0x2a, 8), (const, 0x4, 8) | inferred |
| 494 | 0x36757c | *((unique, 0x100013be, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100013be, 8), (const, 0x4, 4) | exact |
| 495 | 0x36757c | (unique, 0x10001406, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001406, 8) | (unique, 0x23700, 8) | inferred |
| 496 | 0x367594 | *((unique, 0x100000dc, 8)) = (unique, 0x100004fe, 8) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x100004fe, 8) | exact |
| 497 | 0x367594 | *((unique, 0xc400, 8)) = (unique, 0x100004f6, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (unique, 0x100004f6, 8) | exact |
| 498 | 0x367594 | (unique, 0x100004f6, 8) = copy((const, 0x813264, 8)) | (unique, 0x100004f6, 8) | (const, 0x813264, 8) | inferred |
| 499 | 0x367594 | (unique, 0x100004fe, 8) = copy((const, 0x813276, 8)) | (unique, 0x100004fe, 8) | (const, 0x813276, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x366f94\n0x366fd0"]
    BB1["Block 1\n0x366fd0\n0x366fd0"]
    BB2["Block 2\n0x366fd0\n0x36702c"]
    BB3["Block 3\n0x36702c\n0x36702c"]
    BB4["Block 4\n0x36702c\n0x367688"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x366f94 | 0x366fd0 | 0 | 2 |
| 1 | 0x366fd0 | 0x366fd0 | 1 | 1 |
| 2 | 0x366fd0 | 0x36702c | 2 | 2 |
| 3 | 0x36702c | 0x36702c | 1 | 1 |
| 4 | 0x36702c | 0x367688 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x366f94\n0x36768b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x366f94 | 0x36768b | 446 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RenderQueue * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100011a6, 8) |
| global_write | addr: (unique, 0x100011ae, 8) |
| call_arg | callee: (ram, 0x31e430, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324a20, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324a20, 8) |
| global_write | addr: (unique, 0x100011b6, 8) |
| global_write | addr: (unique, 0x100011be, 8) |
| global_write | addr: (unique, 0x100011ce, 8) |
| global_write | addr: (unique, 0x100011de, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| global_write | addr: (unique, 0x10000576, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x1000004c, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100011ee, 8) |
| global_write | addr: (unique, 0x1000120e, 8) |
| global_write | addr: (unique, 0x100011fe, 8) |
| global_write | addr: (unique, 0x1000121e, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderQueue["RenderQueue"]
    Initialize_caller["Initialize"]
    Initialize_caller --> RenderQueue
    OS_MutexCreate_callee["OS_MutexCreate"]
    RenderQueue -->|"call"| OS_MutexCreate_callee
    IsLowSpecDevice_callee["IsLowSpecDevice"]
    RenderQueue -->|"call"| IsLowSpecDevice_callee
    malloc_callee["malloc"]
    RenderQueue -->|"call"| malloc_callee
    IsLowSpecDevice_callee["IsLowSpecDevice"]
    RenderQueue -->|"call"| IsLowSpecDevice_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialize` | `RenderQueue` | `0x367c44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexCreate` | `—` | `0x31e430` | `0x366fb8` | No | Yes | OS_MutexCreate |
| `IsLowSpecDevice` | `—` | `0x324a20` | `0x366fc0` | No | Yes | IsLowSpecDevice |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x366fd4` | No | Yes | malloc |
| `IsLowSpecDevice` | `—` | `0x324a20` | `0x366fe0` | No | Yes | IsLowSpecDevice |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8685a8` | — | — | INDIRECTION | No | Yes |
| `0x88e140` | — | — | DATA | No | Yes |
| `0x367c5c` | RenderQueue::Initialize | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RenderQueue::RenderQueue | RenderQueue | WRITE | Yes | Yes |

## Class Context: `RenderQueue`

```mermaid
classDiagram
    class RenderQueue {
        RQCommandFunction[50] commands
        int[50] commandSizes
        char *[50] commandNames
        bool multiThread
        bool useMutex
        Kill()
        Process()
        Initialize()
        Finish()
        Flush()
    }
    note "No inheritance relations found"
```

