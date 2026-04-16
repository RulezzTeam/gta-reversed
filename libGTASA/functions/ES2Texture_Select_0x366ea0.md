# Function: `Select`

> **Qualified Name:** `ES2Texture::Select`

| Property | Value |
| -------- | ----- |
| **Address** | `0x366ea0` |
| **Signature** | `void Select(ES2Texture * this, uint slot)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Texture` |
| **Class** | `ES2Texture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x366ea0` .. `0x366f93` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:249
DWARF DIE: b8b4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Select(ES2Texture * this, uint slot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x366ea0
 * Qualified namespace: ES2Texture
 * Class / struct (namespace): ES2Texture
 * Signature: void Select(ES2Texture * this, uint slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: uint | uint
 * TYPE: ES2Texture * | ES2Texture
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: char * * | char
 */

/* RQES2Texture.cpp:249
   DWARF DIE: b8b4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Select(ES2Texture * this, uint slot) */

void __thiscall ES2Texture::Select(ES2Texture *this,uint slot)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  RQTexture::selected[slot] = &this->super_RQTexture;
  pcVar5 = pRVar4->mainWorkPointer;
  pRVar4->curQueueingCommand = rqSelectTexture;
  pcVar5[0] = '\x18';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: ES2Texture * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(ES2Texture **)renderQueue->mainWorkPointer = this;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(uint *)renderQueue->mainWorkPointer = slot;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
  if (renderQueue->useMutex != false) {
    OS_MutexObtain(renderQueue->commandMutex);
  }
  pcVar5 = pRVar4->mainPointer;
  ppcVar1 = &pRVar4->mainPointer;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *ppcVar1 = *ppcVar1 + ((long)pRVar4->mainWorkPointer - (long)pcVar5);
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
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x366ea0` | **COPY** | `(unique, 0x10000109, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x366ec4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x366ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000129, 8)` | Store value to memory address |
| 3 | `0x366ec4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x366ec4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x99a2e8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x366ec4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000039, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x366ec4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x366ec8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x366ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000109, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x366ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 10 | `0x366ecc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x366ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000109, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x366ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x18, 1)` | Store value to memory address |
| 13 | `0x366ed0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x366ed0` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x366ed0` | **PTRADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x366ed0` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x366ed0` | **PTRADD** | `(unique, 0x10000101, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x366ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x366ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x366ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x366ed4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x366ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000109, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x366ed8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x366edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 25 | `0x366edc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x366edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000109, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x366edc` | **COPY** | `(unique, 0x10000111, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 28 | `0x366ee4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x366ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x366ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (register, 0x4000, 8)` | Store value to memory address |
| 31 | `0x366ee8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x366ee8` | **CAST** | `(unique, 0x10000131, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 33 | `0x366eec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x366eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x366ef0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x366ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 37 | `0x366ef4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x366ef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000111, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x366ef4` | **COPY** | `(unique, 0x10000119, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 40 | `0x366efc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x366efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x366f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x4008, 4)` | Store value to memory address |
| 43 | `0x366f00` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x366f00` | **CAST** | `(unique, 0x10000139, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 45 | `0x366f04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x366f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x366f08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x366f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 49 | `0x366f0c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x366f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x366f0c` | **COPY** | `(unique, 0x10000121, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 52 | `0x366f14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x366f14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x366f18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x366f18` | **CBRANCH** | `` | `(ram, 0x366f24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x366f1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x366f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x366f20` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x366f20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x366f24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x366f24` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x366f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000121, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x366f28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x366f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000121, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x366f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000121, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x366f30` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000141, 8), (unique, 0x10000149, 8)` | Integer subtraction |
| 67 | `0x366f30` | **CAST** | `(unique, 0x10000141, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 68 | `0x366f30` | **CAST** | `(unique, 0x10000149, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 69 | `0x366f34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 70 | `0x366f34` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x366f38` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x366f3c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x366f3c` | **CALLOTHER** | `(unique, 0x10000151, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x366f3c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x366f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 76 | `0x366f3c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 77 | `0x366f3c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x366f3c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x366f3c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x366f3c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000151, 1)` | Type cast without changing bit representation |
| 81 | `0x366f40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x366f40` | **CBRANCH** | `` | `(ram, 0x366f34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x366f44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x366f44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000121, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x366f48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x366f48` | **CBRANCH** | `` | `(ram, 0x366f54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x366f4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x366f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000121, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x366f50` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x366f50` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x366f54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x366f54` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x366f54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000121, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x366f58` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x366f58` | **CBRANCH** | `` | `(ram, 0x366f64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x366f60` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000121, 8)` | Direct function call |
| 97 | `0x366f60` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x366f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x366f64` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x366f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000121, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x366f68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x366f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000121, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x366f6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x366f74` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 105 | `0x366f74` | **CBRANCH** | `` | `(ram, 0x366f88, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 106 | `0x366f84` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000121, 8)` | Direct function call |
| 107 | `0x366f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x366f84` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x366f84` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 110 | `0x366f90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x366f90` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| slot | (register, 0x4008, 4) | ? | — | 28 | 72 | 44 |
| this | (register, 0x4000, 8) | ? | — | 55 | 415 | 360 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 118 | 420 | 302 |
| pRVar4 | (unique, 0x10000109, 8) | ? | — | 384 | 411 | 27 |
| pRVar4 | (unique, 0x10000111, 8) | ? | — | 389 | 412 | 23 |
| pRVar4 | (unique, 0x10000119, 8) | ? | — | 392 | 413 | 21 |
| pRVar4 | (unique, 0x10000121, 8) | ? | — | 140 | 414 | 274 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 107 | 398 | 291 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 122 | 202 | 80 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 115 | 202 | 87 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 120 | 202 | 82 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 34 | 407 | 373 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 98 | 419 | 321 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| slot | uint | 1 |
| this | ES2Texture * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x366f3c | INT_NOTEQUAL@0x366f40 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 45

## Decompiler AST

Nodes: 238 | Edges: 237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x366ea0 | — |
| block_1 | BlockNode | B1 | 0x366f1c | — |
| block_2 | BlockNode | B2 | 0x366f24 | — |
| block_3 | BlockNode | B3 | 0x366f34 | — |
| block_4 | BlockNode | B4 | 0x366f3c | — |
| block_5 | BlockNode | B5 | 0x366f3c | — |
| block_6 | BlockNode | B6 | 0x366f44 | — |
| block_7 | BlockNode | B7 | 0x366f4c | — |
| block_8 | BlockNode | B8 | 0x366f54 | — |
| block_9 | BlockNode | B9 | 0x366f5c | — |
| block_10 | BlockNode | B10 | 0x366f64 | — |
| block_11 | BlockNode | B11 | 0x366f88 | — |
| block_12 | BlockNode | B12 | 0x366f78 | — |
| stmt_0 | StmtNode | assignment | 0x366ea0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000109, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x366ec4 | 1 |
| expr_3 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | store | 0x366ec4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000129, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x366ec4 | 3 |
| expr_7 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x366ec4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x99a2e8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x366ec4 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000039, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | assignment | 0x366ec4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x366ec8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x366ec8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000109, 8), (const, 0x420, 8) | — | — |
| stmt_18 | StmtNode | store | 0x366ecc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x366ecc | 10 |
| expr_21 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x366ecc | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000109, 8), (const, 0x428, 8) | — | — |
| stmt_24 | StmtNode | store | 0x366ed0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x18, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x366ed0 | 13 |
| expr_27 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x26, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x366ed0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x366ed0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x366ed0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x366ed0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000101, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x366ed0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | store | 0x366ed0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x366ed0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x366ed4 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x366ed4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000109, 8), (const, 0x420, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x366ed8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | store | 0x366edc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x366edc | 25 |
| expr_51 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x31, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x366edc | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000109, 8), (const, 0x420, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x366edc | 27 |
| expr_55 | ExprNode | (unique, 0x10000111, 8) (ram, 0x99a238, 8) | — | — |
| stmt_56 | StmtNode | load | 0x366ee4 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x366ee4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_60 | StmtNode | store | 0x366ee8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x366ee8 | 31 |
| expr_63 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x37, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x366ee8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000131, 8) (register, 0x4050, 8) | — | — |
| stmt_66 | StmtNode | load | 0x366eec | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x366eec | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8), (const, 0x420, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x366ef0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | store | 0x366ef4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x366ef4 | 37 |
| expr_75 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x42, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x366ef4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000111, 8), (const, 0x420, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x366ef4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000119, 8) (ram, 0x99a238, 8) | — | — |
| stmt_80 | StmtNode | load | 0x366efc | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x366efc | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_84 | StmtNode | store | 0x366f00 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x366f00 | 43 |
| expr_87 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x48, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x366f00 | 44 |
| expr_89 | ExprNode | (unique, 0x10000139, 8) (register, 0x4050, 8) | — | — |
| stmt_90 | StmtNode | load | 0x366f04 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x366f04 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8), (const, 0x420, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x366f08 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | store | 0x366f0c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x366f0c | 49 |
| expr_99 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x53, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x366f0c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8), (const, 0x420, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x366f0c | 51 |
| expr_103 | ExprNode | (unique, 0x10000121, 8) (ram, 0x99a238, 8) | — | — |
| stmt_104 | StmtNode | load | 0x366f14 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x366f14 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x366f18 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x366f18 | 55 |
| expr_111 | ExprNode | None (ram, 0x366f24, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | load | 0x366f1c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x366f1c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_116 | StmtNode | call | 0x366f20 | 58 |
| expr_117 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x366f20 | 59 |
| expr_119 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5e, 4) | — | — |
| stmt_120 | StmtNode | load | 0x366f24 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x366f24 | 61 |
| expr_123 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x366f24 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000121, 8), (const, 0x420, 8) | — | — |
| stmt_126 | StmtNode | load | 0x366f28 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x366f28 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000121, 8), (const, 0x418, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x366f2c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000121, 8), (const, 0x418, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x366f30 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (unique, 0x10000141, 8), (unique, 0x10000149, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x366f30 | 67 |
| expr_135 | ExprNode | (unique, 0x10000141, 8) (register, 0x4048, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x366f30 | 68 |
| expr_137 | ExprNode | (unique, 0x10000149, 8) (register, 0x4050, 8) | — | — |
| stmt_138 | StmtNode | load | 0x366f34 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x366f34 | 70 |
| expr_141 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x366f38 | 71 |
| expr_143 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x366f3c | 72 |
| expr_145 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | call | 0x366f3c | 73 |
| expr_147 | ExprNode | (unique, 0x10000151, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x366f3c | 74 |
| expr_149 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_150 | StmtNode | store | 0x366f3c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_152 | StmtNode | call | 0x366f3c | 76 |
| expr_153 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x366f3c | 77 |
| expr_155 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x366f3c | 78 |
| expr_157 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x77, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x366f3c | 79 |
| expr_159 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x366f3c | 80 |
| expr_161 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000151, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x366f40 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x366f40 | 82 |
| expr_165 | ExprNode | None (ram, 0x366f34, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | load | 0x366f44 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x366f44 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000121, 8), (const, 0x3e9, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x366f48 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x366f48 | 86 |
| expr_173 | ExprNode | None (ram, 0x366f54, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | load | 0x366f4c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x366f4c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000121, 8), (const, 0x3f0, 8) | — | — |
| stmt_178 | StmtNode | call | 0x366f50 | 89 |
| expr_179 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x366f50 | 90 |
| expr_181 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x84, 4) | — | — |
| stmt_182 | StmtNode | load | 0x366f54 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x366f54 | 92 |
| expr_185 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x366f54 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000121, 8), (const, 0x3e8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x366f58 | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x366f58 | 95 |
| expr_191 | ExprNode | None (ram, 0x366f64, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | call | 0x366f60 | 96 |
| expr_193 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000121, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x366f60 | 97 |
| expr_195 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8c, 4) | — | — |
| stmt_196 | StmtNode | load | 0x366f64 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x366f64 | 99 |
| expr_199 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x366f64 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000121, 8), (const, 0x418, 8) | — | — |
| stmt_202 | StmtNode | load | 0x366f68 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x366f68 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000121, 8), (const, 0x400, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x366f6c | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x366f74 | 104 |
| expr_209 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x366f74 | 105 |
| expr_211 | ExprNode | None (ram, 0x366f88, 1), (unique, 0x2000, 1) | — | — |
| stmt_212 | StmtNode | call | 0x366f84 | 106 |
| expr_213 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000121, 8) | — | — |
| stmt_214 | StmtNode | return | 0x366f84 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x366f84 | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xae, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x366f84 | 109 |
| expr_219 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_220 | StmtNode | return | 0x366f90 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x366f90 | 111 |
| expr_223 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x366ea0 | (unique, 0x10000109, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000109, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x366ec4 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x366ec4 | *((unique, 0xe300, 8)) = (unique, 0x10000129, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000129, 8) | exact |
| 3 | 0x366ec4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x20, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x20, 4) | inferred |
| 4 | 0x366ec4 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x99a2e8, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x99a2e8, 8) | inferred |
| 5 | 0x366ec4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000039, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000039, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 6 | 0x366ec4 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x366ec8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x366ec8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000109, 8), (const, 0x420, 8) | inferred |
| 9 | 0x366ecc | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 10 | 0x366ecc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x24, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x24, 4) | inferred |
| 11 | 0x366ecc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (unique, 0x10000109, 8), (const, 0x428, 8) | inferred |
| 12 | 0x366ed0 | *((unique, 0x100000e9, 8)) = (const, 0x18, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e9, 8), (const, 0x18, 1) | exact |
| 13 | 0x366ed0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x26, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x26, 4) | inferred |
| 14 | 0x366ed0 | (unique, 0x100000e9, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000e9, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 15 | 0x366ed0 | (unique, 0x100000f1, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000f1, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x366ed0 | (unique, 0x100000f9, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000f9, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 17 | 0x366ed0 | (unique, 0x10000101, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000101, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 18 | 0x366ed0 | *((unique, 0x100000f1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0x0, 1) | exact |
| 19 | 0x366ed0 | *((unique, 0x100000f9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 1) | exact |
| 20 | 0x366ed0 | *((unique, 0x10000101, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (const, 0x0, 1) | exact |
| 21 | 0x366ed4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x366ed4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000109, 8), (const, 0x420, 8) | inferred |
| 23 | 0x366ed8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 24 | 0x366edc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 25 | 0x366edc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x31, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x31, 4) | inferred |
| 26 | 0x366edc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000109, 8), (const, 0x420, 8) | inferred |
| 27 | 0x366edc | (unique, 0x10000111, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000111, 8) | (ram, 0x99a238, 8) | inferred |
| 28 | 0x366ee4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x366ee4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 30 | 0x366ee8 | *((unique, 0x10000131, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (register, 0x4000, 8) | exact |
| 31 | 0x366ee8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x37, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x37, 4) | inferred |
| 32 | 0x366ee8 | (unique, 0x10000131, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000131, 8) | (register, 0x4050, 8) | inferred |
| 33 | 0x366eec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x366eec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8), (const, 0x420, 8) | inferred |
| 35 | 0x366ef0 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 36 | 0x366ef4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 37 | 0x366ef4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x42, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x42, 4) | inferred |
| 38 | 0x366ef4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000111, 8), (const, 0x420, 8) | inferred |
| 39 | 0x366ef4 | (unique, 0x10000119, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000119, 8) | (ram, 0x99a238, 8) | inferred |
| 40 | 0x366efc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x366efc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 42 | 0x366f00 | *((unique, 0x10000139, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (register, 0x4008, 4) | exact |
| 43 | 0x366f00 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x48, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x48, 4) | inferred |
| 44 | 0x366f00 | (unique, 0x10000139, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000139, 8) | (register, 0x4050, 8) | inferred |
| 45 | 0x366f04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x366f04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8), (const, 0x420, 8) | inferred |
| 47 | 0x366f08 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 48 | 0x366f0c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 49 | 0x366f0c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x53, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x53, 4) | inferred |
| 50 | 0x366f0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8), (const, 0x420, 8) | inferred |
| 51 | 0x366f0c | (unique, 0x10000121, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000121, 8) | (ram, 0x99a238, 8) | inferred |
| 52 | 0x366f14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x366f14 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 54 | 0x366f18 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 55 | 0x366f18 | if ((unique, 0x31500, 1)) goto (ram, 0x366f24, 1) |  | (ram, 0x366f24, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x366f1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x366f1c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 58 | 0x366f20 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x366f20 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5e, 4) | inferred |
| 60 | 0x366f24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x366f24 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 62 | 0x366f24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000121, 8), (const, 0x420, 8) | inferred |
| 63 | 0x366f28 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x366f28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000121, 8), (const, 0x418, 8) | inferred |
| 65 | 0x366f2c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000121, 8), (const, 0x418, 8) | inferred |
| 66 | 0x366f30 | (register, 0x4048, 8) = (unique, 0x10000141, 8) - (unique, 0x10000149, 8) | (register, 0x4048, 8) | (unique, 0x10000141, 8), (unique, 0x10000149, 8) | exact |
| 67 | 0x366f30 | (unique, 0x10000141, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000141, 8) | (register, 0x4048, 8) | inferred |
| 68 | 0x366f30 | (unique, 0x10000149, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000149, 8) | (register, 0x4050, 8) | inferred |
| 69 | 0x366f34 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 70 | 0x366f34 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 71 | 0x366f38 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 72 | 0x366f3c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x366f3c | (unique, 0x10000151, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000151, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 74 | 0x366f3c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 75 | 0x366f3c | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 76 | 0x366f3c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 77 | 0x366f3c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 78 | 0x366f3c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x77, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x77, 4) | inferred |
| 79 | 0x366f3c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 80 | 0x366f3c | (unique, 0x71b00, 1) = cast((unique, 0x10000151, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000151, 1) | inferred |
| 81 | 0x366f40 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 82 | 0x366f40 | if ((unique, 0x31300, 1)) goto (ram, 0x366f34, 1) |  | (ram, 0x366f34, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x366f44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x366f44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000121, 8), (const, 0x3e9, 8) | inferred |
| 85 | 0x366f48 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 86 | 0x366f48 | if ((unique, 0x31500, 1)) goto (ram, 0x366f54, 1) |  | (ram, 0x366f54, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x366f4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x366f4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000121, 8), (const, 0x3f0, 8) | inferred |
| 89 | 0x366f50 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x366f50 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x84, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x84, 4) | inferred |
| 91 | 0x366f54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x366f54 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 93 | 0x366f54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000121, 8), (const, 0x3e8, 8) | inferred |
| 94 | 0x366f58 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 95 | 0x366f58 | if ((unique, 0x31300, 1)) goto (ram, 0x366f64, 1) |  | (ram, 0x366f64, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x366f60 | (ram, 0x32a5a0, 8)((unique, 0x10000121, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000121, 8) | inferred |
| 97 | 0x366f60 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8c, 4) | inferred |
| 98 | 0x366f64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x366f64 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 100 | 0x366f64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000121, 8), (const, 0x418, 8) | inferred |
| 101 | 0x366f68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x366f68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000121, 8), (const, 0x400, 8) | inferred |
| 103 | 0x366f6c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 104 | 0x366f74 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x366f74 | if ((unique, 0x2000, 1)) goto (ram, 0x366f88, 1) |  | (ram, 0x366f88, 1), (unique, 0x2000, 1) | inferred |
| 106 | 0x366f84 | (ram, 0x331790, 8)((unique, 0x10000121, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000121, 8) | inferred |
| 107 | 0x366f84 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x366f84 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xae, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xae, 4) | inferred |
| 109 | 0x366f84 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 110 | 0x366f90 | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x366f90 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x366ea0\n0x366f18"]
    BB1["Block 1\n0x366f1c\n0x366f20"]
    BB2["Block 2\n0x366f24\n0x366f30"]
    BB3["Block 3\n0x366f34\n0x366f3c"]
    BB4["Block 4\n0x366f3c\n0x366f3c"]
    BB5["Block 5\n0x366f3c\n0x366f40"]
    BB6["Block 6\n0x366f44\n0x366f48"]
    BB7["Block 7\n0x366f4c\n0x366f50"]
    BB8["Block 8\n0x366f54\n0x366f58"]
    BB9["Block 9\n0x366f5c\n0x366f60"]
    BB10["Block 10\n0x366f64\n0x366f74"]
    BB11["Block 11\n0x366f88\n0x366f90"]
    BB12["Block 12\n0x366f78\n0x366f84"]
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
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x366ea0 | 0x366f18 | 0 | 2 |
| 1 | 0x366f1c | 0x366f20 | 1 | 1 |
| 2 | 0x366f24 | 0x366f30 | 2 | 1 |
| 3 | 0x366f34 | 0x366f3c | 2 | 2 |
| 4 | 0x366f3c | 0x366f3c | 1 | 1 |
| 5 | 0x366f3c | 0x366f40 | 2 | 2 |
| 6 | 0x366f44 | 0x366f48 | 1 | 2 |
| 7 | 0x366f4c | 0x366f50 | 1 | 1 |
| 8 | 0x366f54 | 0x366f58 | 2 | 2 |
| 9 | 0x366f5c | 0x366f60 | 1 | 1 |
| 10 | 0x366f64 | 0x366f74 | 2 | 2 |
| 11 | 0x366f88 | 0x366f90 | 1 | 0 |
| 12 | 0x366f78 | 0x366f84 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x366ea0\n0x366f1b"]
    BB1["Block 1\n0x366f1c\n0x366f23"]
    BB2["Block 2\n0x366f24\n0x366f33"]
    BB3["Block 3\n0x366f34\n0x366f43"]
    BB4["Block 4\n0x366f44\n0x366f4b"]
    BB5["Block 5\n0x366f4c\n0x366f53"]
    BB6["Block 6\n0x366f54\n0x366f5b"]
    BB7["Block 7\n0x366f5c\n0x366f63"]
    BB8["Block 8\n0x366f64\n0x366f77"]
    BB9["Block 9\n0x366f78\n0x366f87"]
    BB10["Block 10\n0x366f88\n0x366f93"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x366ea0 | 0x366f1b | 31 |
| 1 | 0x366f1c | 0x366f23 | 2 |
| 2 | 0x366f24 | 0x366f33 | 4 |
| 3 | 0x366f34 | 0x366f43 | 4 |
| 4 | 0x366f44 | 0x366f4b | 2 |
| 5 | 0x366f4c | 0x366f53 | 2 |
| 6 | 0x366f54 | 0x366f5b | 2 |
| 7 | 0x366f5c | 0x366f63 | 2 |
| 8 | 0x366f64 | 0x366f77 | 5 |
| 9 | 0x366f78 | 0x366f87 | 4 |
| 10 | 0x366f88 | 0x366f93 | 3 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | slot | uint |
| parameter | this | ES2Texture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000e9, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Select["Select"]
    OS_MutexObtain_callee["OS_MutexObtain"]
    Select -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Select -->|"call"| None_callee
    None_callee[""]
    Select -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Select -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    Select -->|"call"| Process_callee
    Flush_callee["Flush"]
    Select -->|"call"| Flush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x366f20` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x366f3c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x366f3c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x366f50` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x366f60` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x366f84` | No | Yes | Flush |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8685a0` | — | — | INDIRECTION | No | Yes |
| `0x88e100` | — | — | DATA | No | Yes |
| `0x922208` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ES2Texture::Select | ES2Texture | WRITE | Yes | Yes |

## Class Context: `ES2Texture`

```mermaid
classDiagram
    class ES2Texture {
        RQTexture super_RQTexture
        GLuint texID
        undefined ?
        undefined ?
        undefined ?
        BindActiveTextures()
        ~ES2Texture()
        BindActiveTextures()
        virtual ~ES2Texture()
        virtual ~ES2Texture()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9221c8`
