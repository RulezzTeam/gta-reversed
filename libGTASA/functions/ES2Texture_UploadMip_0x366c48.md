# Function: `UploadMip`

> **Qualified Name:** `ES2Texture::UploadMip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x366c48` |
| **Signature** | `void UploadMip(ES2Texture * this, uint mipLevel, void * data)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Texture` |
| **Class** | `ES2Texture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x366c48` .. `0x366e9f` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:214
DWARF DIE: b8951
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UploadMip(ES2Texture * this, uint mipLevel, void * data)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x366c48
 * Qualified namespace: ES2Texture
 * Class / struct (namespace): ES2Texture
 * Signature: void UploadMip(ES2Texture * this, uint mipLevel, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMipSize @ 0x32c980 | RQTexture
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: char * * | char
 * TYPE: ES2Texture * | ES2Texture
 * TYPE: uint | uint
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 * TYPE: void * | void
 * TYPE: ulong | ulong
 */

/* RQES2Texture.cpp:214
   DWARF DIE: b8951
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UploadMip(ES2Texture * this, uint mipLevel, void * data) */

void __thiscall ES2Texture::UploadMip(ES2Texture *this,uint mipLevel,void *data)

{
  char **ppcVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  RenderQueue *this_00;
  uint uVar5;
  RenderQueue *pRVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  ulong __n;
  
                    /* Unresolved local var: uint mipsize@[???] */
  uVar5 = RQTexture::GetMipSize(&this->super_RQTexture,mipLevel);
  pRVar6 = renderQueue;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint oldSize@[???]
                       Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar7 = renderQueue->mainWorkPointer;
                    /* Begin: inline bool HasFree(RenderQueue * this, uint size) */
  pcVar8 = renderQueue->mainPointer;
  pcVar9 = renderQueue->queueEnd;
  renderQueue->curQueueingCommand = rqTextureMip;
  pcVar7[0] = '\x16';
  pcVar7[1] = '\0';
  pcVar7[2] = '\0';
  pcVar7[3] = '\0';
  pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
  pRVar6 = renderQueue;
                    /* Begin: lexical_block_0_1
                       Unresolved local var: ES2Shader * send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(ES2Texture **)renderQueue->mainWorkPointer = this;
  pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 8;
  pRVar6 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(uint *)renderQueue->mainWorkPointer = mipLevel;
  pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
  pRVar6 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(uint *)renderQueue->mainWorkPointer = uVar5;
  pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
  pRVar6 = renderQueue;
  if (pcVar9 < pcVar8 + (ulong)(uVar5 + 0x40) + 7) {
                    /* Begin: lexical_block_2
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    pcVar7 = renderQueue->mainWorkPointer;
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
    pRVar6 = renderQueue;
                    /* Begin: inline void QueueDataAligned(RenderQueue * this, void * data, uint
                       bytes) */
    pcVar7 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
    renderQueue->mainWorkPointer = pcVar7;
    *(void **)pcVar7 = data;
    pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 8;
    this_00 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar7 = this_00->mainPointer;
    ppcVar1 = &this_00->mainPointer;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar4) {
        *ppcVar1 = *ppcVar1 + ((long)this_00->mainWorkPointer - (long)pcVar7);
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (this_00->useMutex != false) {
      OS_MutexRelease(this_00->commandMutex);
    }
    if (this_00->multiThread == false) {
      RenderQueue::Process(this_00);
    }
    pRVar6 = renderQueue;
    if (this_00->queueEnd < this_00->mainPointer + 0x400) {
      RenderQueue::Flush(this_00);
      pRVar6 = renderQueue;
    }
  }
  else {
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    uVar2 = uVar5;
    if ((uVar5 & 3) != 0) {
      uVar2 = uVar5 + 3 & 0xfffffffc;
    }
                    /* Begin: inline void QueueDataAligned(RenderQueue * this, void * data, uint
                       bytes) */
    __n = (ulong)uVar5;
    *(uint *)renderQueue->mainWorkPointer = uVar2;
    pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + 4;
    pRVar6 = renderQueue;
    pcVar7 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
    renderQueue->mainWorkPointer = pcVar7;
    memcpy(pcVar7,data,__n);
    if ((uVar5 & 7) != 0) {
      __n = __n + 7 & 0x1fffffff8;
    }
    pRVar6->mainWorkPointer = pRVar6->mainWorkPointer + __n;
    pRVar6 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
    if (renderQueue->useMutex != false) {
      OS_MutexObtain(renderQueue->commandMutex);
    }
    pcVar7 = pRVar6->mainPointer;
    ppcVar1 = &pRVar6->mainPointer;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
      if (bVar4) {
        *ppcVar1 = *ppcVar1 + ((long)pRVar6->mainWorkPointer - (long)pcVar7);
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (pRVar6->useMutex != false) {
      OS_MutexRelease(pRVar6->commandMutex);
    }
    if (pRVar6->multiThread == false) {
      RenderQueue::Process(pRVar6);
    }
    if (pRVar6->mainPointer + 0x400 <= pRVar6->queueEnd) {
      return;
    }
  }
  RenderQueue::Flush(pRVar6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x366c64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c980, 8), (unique, 0x100002d9, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x366c64` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x366c64` | **COPY** | `(unique, 0x10000261, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 3 | `0x366c64` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x366c78` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x366c78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x366c7c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x366c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x366c80` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x366c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x366c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4)` | Store value to memory address |
| 11 | `0x366c84` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x366c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x366c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x16, 1)` | Store value to memory address |
| 14 | `0x366c88` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x366c88` | **PTRADD** | `(unique, 0x10000221, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x366c88` | **PTRADD** | `(unique, 0x10000229, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x366c88` | **PTRADD** | `(unique, 0x10000231, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x366c88` | **PTRADD** | `(unique, 0x10000239, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x366c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x366c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x366c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x366c8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x366c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x366c90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x40, 4)` | Integer addition |
| 25 | `0x366c90` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x366c98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x366c98` | **INT_ADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Integer addition |
| 28 | `0x366c9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x366ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 30 | `0x366ca0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x366ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x366ca0` | **COPY** | `(unique, 0x10000269, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 33 | `0x366cac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x366cac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x366cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (register, 0x4000, 8)` | Store value to memory address |
| 36 | `0x366cb0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x366cb0` | **CAST** | `(unique, 0x100002e1, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 38 | `0x366cb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x366cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000269, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x366cb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x366cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 42 | `0x366cbc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x366cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000269, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x366cbc` | **COPY** | `(unique, 0x10000271, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 45 | `0x366cc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x366cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x366cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8), (register, 0x4008, 4)` | Store value to memory address |
| 48 | `0x366cc8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x366cc8` | **CAST** | `(unique, 0x100002e9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 50 | `0x366ccc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x366ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x366cd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x366cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 54 | `0x366cd4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x366cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x366cd4` | **COPY** | `(unique, 0x10000279, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 57 | `0x366cdc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x366cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x366ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8), (register, 0x4000, 4)` | Store value to memory address |
| 60 | `0x366ce0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x366ce0` | **CAST** | `(unique, 0x100002f1, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 62 | `0x366ce4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x366ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000279, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x366ce8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x366cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 66 | `0x366cec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x366cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000279, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x366cec` | **COPY** | `(unique, 0x10000281, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 69 | `0x366cf0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 70 | `0x366cf0` | **CBRANCH** | `` | `(ram, 0x366da8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 71 | `0x366cf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x366cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x366cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x366cfc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x366cfc` | **PTRADD** | `(unique, 0x10000241, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x366cfc` | **PTRADD** | `(unique, 0x10000249, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x366cfc` | **PTRADD** | `(unique, 0x10000251, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x366cfc` | **PTRADD** | `(unique, 0x10000259, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x366cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x366cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x366cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x366d00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x366d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000281, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x366d04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x366d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 86 | `0x366d08` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x366d08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000281, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x366d08` | **COPY** | `(unique, 0x10000289, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 89 | `0x366d10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x366d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x366d14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x366d18` | **INT_AND** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000322, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 93 | `0x366d18` | **CAST** | `(unique, 0x10000322, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 94 | `0x366d18` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000032a, 8)` | Type cast without changing bit representation |
| 95 | `0x366d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 96 | `0x366d1c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x366d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x366d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000332, 8), (register, 0x4010, 8)` | Store value to memory address |
| 99 | `0x366d20` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x366d20` | **CAST** | `(unique, 0x10000332, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 101 | `0x366d24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x366d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000289, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x366d28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x366d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 105 | `0x366d2c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x366d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000289, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x366d2c` | **COPY** | `(unique, 0x10000291, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 108 | `0x366d34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x366d34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x366d38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x366d38` | **CBRANCH** | `` | `(ram, 0x366d44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x366d3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x366d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x366d40` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x366d40` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x366d44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x366d44` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x366d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x366d48` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x366d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x366d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000291, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x366d50` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000033a, 8), (unique, 0x10000342, 8)` | Integer subtraction |
| 123 | `0x366d50` | **CAST** | `(unique, 0x1000033a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 124 | `0x366d50` | **CAST** | `(unique, 0x10000342, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 125 | `0x366d54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 126 | `0x366d54` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x366d58` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x366d5c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 129 | `0x366d5c` | **CALLOTHER** | `(unique, 0x1000034a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x366d5c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x366d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 132 | `0x366d5c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 133 | `0x366d5c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x366d5c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x366d5c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x366d5c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000034a, 1)` | Type cast without changing bit representation |
| 137 | `0x366d60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x366d60` | **CBRANCH** | `` | `(ram, 0x366d54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x366d64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x366d64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000291, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x366d68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 142 | `0x366d68` | **CBRANCH** | `` | `(ram, 0x366d74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x366d6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x366d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x366d70` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x366d70` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x366d74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x366d74` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x366d74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000291, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x366d78` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 151 | `0x366d78` | **CBRANCH** | `` | `(ram, 0x366d84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 152 | `0x366d80` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000291, 8)` | Direct function call |
| 153 | `0x366d80` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x366d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x366d84` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x366d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x366d88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x366d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000291, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x366d8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x366d94` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 161 | `0x366d94` | **CBRANCH** | `` | `(ram, 0x366da0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 162 | `0x366d94` | **COPY** | `(unique, 0x100002c9, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 163 | `0x366d9c` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000291, 8)` | Direct function call |
| 164 | `0x366d9c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x366d9c` | **COPY** | `(unique, 0x100002d1, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 166 | `0x366dac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer addition |
| 167 | `0x366db0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 168 | `0x366db0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 169 | `0x366db4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 170 | `0x366db8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x366db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x366dbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x366dbc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002a9, 4), (unique, 0x100002ad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x366dbc` | **COPY** | `(unique, 0x100002a9, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 175 | `0x366dbc` | **COPY** | `(unique, 0x100002ad, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 176 | `0x366dc0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 177 | `0x366dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 178 | `0x366dc8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x366dc8` | **CAST** | `(unique, 0x100002f9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 180 | `0x366dcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x366dcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000281, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x366dd4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x366dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 184 | `0x366dd8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x366dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000281, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x366dd8` | **COPY** | `(unique, 0x10000299, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 187 | `0x366de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x366de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x366de4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x366de8` | **INT_AND** | `(unique, 0x10000309, 8)` | `(unique, 0x10000301, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 191 | `0x366de8` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 192 | `0x366de8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000309, 8)` | Type cast without changing bit representation |
| 193 | `0x366df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 194 | `0x366df0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x366df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x366df4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4040, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 197 | `0x366df4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x366df8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x366df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000299, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x366dfc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8)` | Integer addition |
| 201 | `0x366e00` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0x1fffffff8, 8)` | Bitwise AND |
| 202 | `0x366e04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000072, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 203 | `0x366e04` | **INT_AND** | `(unique, 0x10000072, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 204 | `0x366e08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x366e08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002b1, 8), (unique, 0x100002b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x366e08` | **COPY** | `(unique, 0x100002b1, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 207 | `0x366e08` | **COPY** | `(unique, 0x100002b9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 208 | `0x366e0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x366e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 210 | `0x366e10` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x366e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000299, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x366e10` | **COPY** | `(unique, 0x100002a1, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 213 | `0x366e18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x366e18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x366e1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 216 | `0x366e1c` | **CBRANCH** | `` | `(ram, 0x366e28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 217 | `0x366e20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x366e20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x366e24` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 220 | `0x366e24` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x366e28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x366e28` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x366e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a1, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x366e2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x366e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a1, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x366e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a1, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x366e34` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000311, 8), (unique, 0x10000319, 8)` | Integer subtraction |
| 228 | `0x366e34` | **CAST** | `(unique, 0x10000311, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 229 | `0x366e34` | **CAST** | `(unique, 0x10000319, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 230 | `0x366e38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 231 | `0x366e38` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x366e3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x366e40` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 234 | `0x366e40` | **CALLOTHER** | `(unique, 0x10000321, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 235 | `0x366e40` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 236 | `0x366e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 237 | `0x366e40` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 238 | `0x366e40` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x366e40` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x366e40` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x366e40` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000321, 1)` | Type cast without changing bit representation |
| 242 | `0x366e44` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 243 | `0x366e44` | **CBRANCH** | `` | `(ram, 0x366e38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x366e48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 245 | `0x366e48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a1, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x366e4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 247 | `0x366e4c` | **CBRANCH** | `` | `(ram, 0x366e58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 248 | `0x366e50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x366e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a1, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x366e54` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 251 | `0x366e54` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x366e58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 253 | `0x366e58` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x366e58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a1, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x366e5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 256 | `0x366e5c` | **CBRANCH** | `` | `(ram, 0x366e68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 257 | `0x366e64` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100002a1, 8)` | Direct function call |
| 258 | `0x366e64` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x366e68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x366e68` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x366e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a1, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x366e6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x366e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a1, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x366e70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x366e78` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than-or-equal (<=) |
| 266 | `0x366e78` | **CBRANCH** | `` | `(ram, 0x366e90, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 267 | `0x366e78` | **COPY** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002a1, 8)` | Direct copy/assignment of a value |
| 268 | `0x366e80` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100002c1, 8), (unique, 0x100002c9, 8), (unique, 0x100002d1...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x366e80` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x366e8c` | **CALL** | `` | `(ram, 0x331790, 8), (register, 0x4000, 8)` | Direct function call |
| 271 | `0x366e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 272 | `0x366e8c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x366e8c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 274 | `0x366e9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 275 | `0x366e9c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 403 | 1134 | 731 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 209 | 1117 | 908 |
| this | (register, 0x4000, 8) | ? | — | 92 | 1170 | 1078 |
| pcVar7 | (register, 0x4040, 8) | ? | — | 347 | 1176 | 829 |
| pcVar7 | (register, 0x4048, 8) | ? | — | 144 | 1150 | 1006 |
| pcVar7 | (register, 0x4048, 8) | ? | — | 172 | 1182 | 1010 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 37 | 1143 | 1106 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 394 | 1178 | 784 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 200 | 1184 | 984 |
| pcVar8 | (register, 0x4058, 8) | ? | — | 39 | 65 | 26 |
| uVar5 | (register, 0x4000, 4) | ? | — | 29 | 1163 | 1134 |
| pRVar6 | (unique, 0x10000261, 8) | ? | — | 1094 | 1154 | 60 |
| pRVar6 | (unique, 0x10000269, 8) | ? | — | 1098 | 1155 | 57 |
| pRVar6 | (unique, 0x10000271, 8) | ? | — | 1101 | 1156 | 55 |
| pRVar6 | (unique, 0x10000279, 8) | ? | — | 1104 | 1157 | 53 |
| pRVar6 | (unique, 0x10000281, 8) | ? | — | 1107 | 1158 | 51 |
| pRVar6 | (unique, 0x10000289, 8) | ? | — | 1111 | 1159 | 48 |
| pRVar6 | (unique, 0x10000299, 8) | ? | — | 1128 | 1161 | 33 |
| pRVar6 | (unique, 0x100002a1, 8) | ? | — | 436 | 1167 | 731 |
| pRVar6 | (unique, 0x100002c1, 8) | ? | — | 749 | 1167 | 418 |
| pRVar6 | (unique, 0x100002c9, 8) | ? | — | 749 | 1168 | 419 |
| pRVar6 | (unique, 0x100002d1, 8) | ? | — | 749 | 1169 | 420 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 291 | 749 | 458 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 414 | 1179 | 765 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 220 | 1185 | 965 |
| mipLevel | (register, 0x4008, 4) | ? | — | 29 | 109 | 80 |
| data | (register, 0x4010, 8) | ? | — | 174 | 349 | 175 |
| this_00 | (unique, 0x10000291, 8) | ? | — | 242 | 1160 | 918 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 320 | 533 | 213 |
| uVar2 | (unique, 0x100002a9, 4) | ? | — | 533 | 1163 | 630 |
| uVar2 | (unique, 0x100002ad, 4) | ? | — | 533 | 1164 | 631 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 418 | 538 | 120 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 411 | 538 | 127 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 416 | 538 | 122 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 224 | 541 | 317 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 217 | 541 | 324 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 222 | 541 | 319 |
| pcVar9 | (register, 0x4060, 8) | ? | — | 41 | 139 | 98 |
| __n | (unique, 0x3b500, 8) | ? | — | 374 | 535 | 161 |
| __n | (unique, 0x100002b1, 8) | ? | — | 535 | 1165 | 630 |
| __n | (unique, 0x100002b9, 8) | ? | — | 535 | 1166 | 631 |
| __n | (register, 0x40a0, 8) | ? | — | 317 | 1165 | 848 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2Texture * | 1 |
| mipLevel | uint | 1 |
| data | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar6 | (register, 0x4000, 8) | 0x366e80 | CALL@0x366e8c |
| uVar2 | (unique, 0x3b200, 4) | 0x366dbc | STORE@0x366dc8 |
| cVar3 | (unique, 0x71800, 1) | 0x366e40 | INT_NOTEQUAL@0x366e44 |
| cVar3 | (unique, 0x71800, 1) | 0x366d5c | INT_NOTEQUAL@0x366d60 |
| __n | (unique, 0x3b500, 8) | 0x366e08 | PTRADD@0x366e0c |

### SSA Def-Use Graph

Nodes: 42 | Edges: 131

## Decompiler AST

Nodes: 583 | Edges: 582

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x366c48 | — |
| block_1 | BlockNode | B1 | 0x366da8 | — |
| block_2 | BlockNode | B2 | 0x366dbc | — |
| block_3 | BlockNode | B3 | 0x366dbc | — |
| block_4 | BlockNode | B4 | 0x366e08 | — |
| block_5 | BlockNode | B5 | 0x366e08 | — |
| block_6 | BlockNode | B6 | 0x366e20 | — |
| block_7 | BlockNode | B7 | 0x366e28 | — |
| block_8 | BlockNode | B8 | 0x366e38 | — |
| block_9 | BlockNode | B9 | 0x366e40 | — |
| block_10 | BlockNode | B10 | 0x366e40 | — |
| block_11 | BlockNode | B11 | 0x366e48 | — |
| block_12 | BlockNode | B12 | 0x366e50 | — |
| block_13 | BlockNode | B13 | 0x366e58 | — |
| block_14 | BlockNode | B14 | 0x366e60 | — |
| block_15 | BlockNode | B15 | 0x366e68 | — |
| block_16 | BlockNode | B16 | 0x366e90 | — |
| block_17 | BlockNode | B17 | 0x366cf4 | — |
| block_18 | BlockNode | B18 | 0x366d3c | — |
| block_19 | BlockNode | B19 | 0x366d44 | — |
| block_20 | BlockNode | B20 | 0x366d54 | — |
| block_21 | BlockNode | B21 | 0x366d5c | — |
| block_22 | BlockNode | B22 | 0x366d5c | — |
| block_23 | BlockNode | B23 | 0x366d64 | — |
| block_24 | BlockNode | B24 | 0x366d6c | — |
| block_25 | BlockNode | B25 | 0x366d74 | — |
| block_26 | BlockNode | B26 | 0x366d7c | — |
| block_27 | BlockNode | B27 | 0x366d84 | — |
| block_28 | BlockNode | B28 | 0x366d98 | — |
| block_29 | BlockNode | B29 | 0x366e80 | — |
| stmt_0 | StmtNode | call | 0x366c64 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32c980, 8), (unique, 0x100002d9, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x366c64 | 1 |
| expr_3 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x366c64 | 2 |
| expr_5 | ExprNode | (unique, 0x10000261, 8) (ram, 0x99a238, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x366c64 | 3 |
| expr_7 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x366c78 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x366c78 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_12 | StmtNode | load | 0x366c7c | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x366c7c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x418, 8) | — | — |
| stmt_16 | StmtNode | load | 0x366c80 | 8 |
| expr_17 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x366c80 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x400, 8) | — | — |
| stmt_20 | StmtNode | store | 0x366c84 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x366c84 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x366c84 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_26 | StmtNode | store | 0x366c88 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x16, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x366c88 | 14 |
| expr_29 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x366c88 | 15 |
| expr_31 | ExprNode | (unique, 0x10000221, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x366c88 | 16 |
| expr_33 | ExprNode | (unique, 0x10000229, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x366c88 | 17 |
| expr_35 | ExprNode | (unique, 0x10000231, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x366c88 | 18 |
| expr_37 | ExprNode | (unique, 0x10000239, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | store | 0x366c88 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | store | 0x366c88 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | store | 0x366c88 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | load | 0x366c8c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x366c8c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000261, 8), (const, 0x420, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x366c90 | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x366c90 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x366c98 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (unique, 0x100000b9, 8), (const, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x366c98 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4050, 8), (const, 0x7, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x366c9c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | store | 0x366ca0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x366ca0 | 30 |
| expr_61 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x366ca0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000261, 8), (const, 0x420, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x366ca0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000269, 8) (ram, 0x99a238, 8) | — | — |
| stmt_66 | StmtNode | load | 0x366cac | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x366cac | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_70 | StmtNode | store | 0x366cb0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e1, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x366cb0 | 36 |
| expr_73 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x366cb0 | 37 |
| expr_75 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | load | 0x366cb4 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x366cb4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000269, 8), (const, 0x420, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x366cb8 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x366cbc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x366cbc | 42 |
| expr_85 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x67, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x366cbc | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000269, 8), (const, 0x420, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x366cbc | 44 |
| expr_89 | ExprNode | (unique, 0x10000271, 8) (ram, 0x99a238, 8) | — | — |
| stmt_90 | StmtNode | load | 0x366cc4 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x366cc4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_94 | StmtNode | store | 0x366cc8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e9, 8), (register, 0x4008, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x366cc8 | 48 |
| expr_97 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x366cc8 | 49 |
| expr_99 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | load | 0x366ccc | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x366ccc | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000271, 8), (const, 0x420, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x366cd0 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | store | 0x366cd4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x366cd4 | 54 |
| expr_109 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x78, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x366cd4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000271, 8), (const, 0x420, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x366cd4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000279, 8) (ram, 0x99a238, 8) | — | — |
| stmt_114 | StmtNode | load | 0x366cdc | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x366cdc | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_118 | StmtNode | store | 0x366ce0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f1, 8), (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x366ce0 | 60 |
| expr_121 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x366ce0 | 61 |
| expr_123 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | load | 0x366ce4 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x366ce4 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000279, 8), (const, 0x420, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x366ce8 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | store | 0x366cec | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x366cec | 66 |
| expr_133 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x89, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x366cec | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000279, 8), (const, 0x420, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x366cec | 68 |
| expr_137 | ExprNode | (unique, 0x10000281, 8) (ram, 0x99a238, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x366cf0 | 69 |
| expr_139 | ExprNode | (unique, 0x2000, 1) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x366cf0 | 70 |
| expr_141 | ExprNode | None (ram, 0x366da8, 1), (unique, 0x2000, 1) | — | — |
| stmt_142 | StmtNode | load | 0x366cf8 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x366cf8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_146 | StmtNode | store | 0x366cfc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x366cfc | 74 |
| expr_149 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x93, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x366cfc | 75 |
| expr_151 | ExprNode | (unique, 0x10000241, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x366cfc | 76 |
| expr_153 | ExprNode | (unique, 0x10000249, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x366cfc | 77 |
| expr_155 | ExprNode | (unique, 0x10000251, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x366cfc | 78 |
| expr_157 | ExprNode | (unique, 0x10000259, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | store | 0x366cfc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | store | 0x366cfc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | store | 0x366cfc | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | load | 0x366d00 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x366d00 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000281, 8), (const, 0x420, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x366d04 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | store | 0x366d08 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x366d08 | 86 |
| expr_173 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x366d08 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000281, 8), (const, 0x420, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x366d08 | 88 |
| expr_177 | ExprNode | (unique, 0x10000289, 8) (ram, 0x99a238, 8) | — | — |
| stmt_178 | StmtNode | load | 0x366d10 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x366d10 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x366d14 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x366d18 | 92 |
| expr_185 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000322, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x366d18 | 93 |
| expr_187 | ExprNode | (unique, 0x10000322, 8) (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x366d18 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (unique, 0x1000032a, 8) | — | — |
| stmt_190 | StmtNode | store | 0x366d1c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x366d1c | 96 |
| expr_193 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xac, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x366d1c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_196 | StmtNode | store | 0x366d20 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000332, 8), (register, 0x4010, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x366d20 | 99 |
| expr_199 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xae, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x366d20 | 100 |
| expr_201 | ExprNode | (unique, 0x10000332, 8) (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | load | 0x366d24 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x366d24 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000289, 8), (const, 0x420, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x366d28 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | store | 0x366d2c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x366d2c | 105 |
| expr_211 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x366d2c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000289, 8), (const, 0x420, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x366d2c | 107 |
| expr_215 | ExprNode | (unique, 0x10000291, 8) (ram, 0x99a238, 8) | — | — |
| stmt_216 | StmtNode | load | 0x366d34 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x366d34 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x366d38 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x366d38 | 111 |
| expr_223 | ExprNode | None (ram, 0x366d44, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | load | 0x366d3c | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x366d3c | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x366d40 | 114 |
| expr_229 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x366d40 | 115 |
| expr_231 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc4, 4) | — | — |
| stmt_232 | StmtNode | load | 0x366d44 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x366d44 | 117 |
| expr_235 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x366d44 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000291, 8), (const, 0x420, 8) | — | — |
| stmt_238 | StmtNode | load | 0x366d48 | 119 |
| expr_239 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x366d48 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000291, 8), (const, 0x418, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x366d4c | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000291, 8), (const, 0x418, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x366d50 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (unique, 0x1000033a, 8), (unique, 0x10000342, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x366d50 | 123 |
| expr_247 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4048, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x366d50 | 124 |
| expr_249 | ExprNode | (unique, 0x10000342, 8) (register, 0x4050, 8) | — | — |
| stmt_250 | StmtNode | load | 0x366d54 | 125 |
| expr_251 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x366d54 | 126 |
| expr_253 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x366d58 | 127 |
| expr_255 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_256 | StmtNode | assignment | 0x366d5c | 128 |
| expr_257 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | call | 0x366d5c | 129 |
| expr_259 | ExprNode | (unique, 0x1000034a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x366d5c | 130 |
| expr_261 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_262 | StmtNode | store | 0x366d5c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_264 | StmtNode | call | 0x366d5c | 132 |
| expr_265 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x366d5c | 133 |
| expr_267 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x366d5c | 134 |
| expr_269 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xdd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x366d5c | 135 |
| expr_271 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x366d5c | 136 |
| expr_273 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000034a, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x366d60 | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x366d60 | 138 |
| expr_277 | ExprNode | None (ram, 0x366d54, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | load | 0x366d64 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x366d64 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000291, 8), (const, 0x3e9, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x366d68 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x366d68 | 142 |
| expr_285 | ExprNode | None (ram, 0x366d74, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | load | 0x366d6c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x366d6c | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000291, 8), (const, 0x3f0, 8) | — | — |
| stmt_290 | StmtNode | call | 0x366d70 | 145 |
| expr_291 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x366d70 | 146 |
| expr_293 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xea, 4) | — | — |
| stmt_294 | StmtNode | load | 0x366d74 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x366d74 | 148 |
| expr_297 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x366d74 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000291, 8), (const, 0x3e8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x366d78 | 150 |
| expr_301 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x366d78 | 151 |
| expr_303 | ExprNode | None (ram, 0x366d84, 1), (unique, 0x31300, 1) | — | — |
| stmt_304 | StmtNode | call | 0x366d80 | 152 |
| expr_305 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000291, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x366d80 | 153 |
| expr_307 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf2, 4) | — | — |
| stmt_308 | StmtNode | load | 0x366d84 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x366d84 | 155 |
| expr_311 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x366d84 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000291, 8), (const, 0x418, 8) | — | — |
| stmt_314 | StmtNode | load | 0x366d88 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x366d88 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000291, 8), (const, 0x400, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x366d8c | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x366d94 | 160 |
| expr_321 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x366d94 | 161 |
| expr_323 | ExprNode | None (ram, 0x366da0, 1), (unique, 0x2000, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x366d94 | 162 |
| expr_325 | ExprNode | (unique, 0x100002c9, 8) (ram, 0x99a238, 8) | — | — |
| stmt_326 | StmtNode | call | 0x366d9c | 163 |
| expr_327 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000291, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x366d9c | 164 |
| expr_329 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x10c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x366d9c | 165 |
| expr_331 | ExprNode | (unique, 0x100002d1, 8) (ram, 0x99a238, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x366dac | 166 |
| expr_333 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x366db0 | 167 |
| expr_335 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x366db0 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x366db4 | 169 |
| expr_339 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_340 | StmtNode | load | 0x366db8 | 170 |
| expr_341 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x366db8 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x366dbc | 172 |
| expr_345 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x366dbc | 173 |
| expr_347 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002a9, 4), (unique, 0x100002ad, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x366dbc | 174 |
| expr_349 | ExprNode | (unique, 0x100002a9, 4) (register, 0x4000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x366dbc | 175 |
| expr_351 | ExprNode | (unique, 0x100002ad, 4) (unique, 0x24300, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x366dc0 | 176 |
| expr_353 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 4) | — | — |
| stmt_354 | StmtNode | store | 0x366dc8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x3b200, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x366dc8 | 178 |
| expr_357 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x140, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x366dc8 | 179 |
| expr_359 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4050, 8) | — | — |
| stmt_360 | StmtNode | load | 0x366dcc | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x366dcc | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000281, 8), (const, 0x420, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x366dd4 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | store | 0x366dd8 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x366dd8 | 184 |
| expr_369 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x14c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x366dd8 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000281, 8), (const, 0x420, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x366dd8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000299, 8) (ram, 0x99a238, 8) | — | — |
| stmt_374 | StmtNode | load | 0x366de0 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x366de0 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x366de4 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x366de8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000301, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x366de8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000301, 8) (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x366de8 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (unique, 0x10000309, 8) | — | — |
| stmt_386 | StmtNode | store | 0x366df0 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x366df0 | 194 |
| expr_389 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x15b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x366df0 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_392 | StmtNode | call | 0x366df4 | 196 |
| expr_393 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4040, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_394 | StmtNode | assignment | 0x366df4 | 197 |
| expr_395 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x15d, 4) | — | — |
| stmt_396 | StmtNode | load | 0x366df8 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x366df8 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000299, 8), (const, 0x420, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x366dfc | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x7, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x366e00 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (const, 0x1fffffff8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x366e04 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x10000072, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x366e04 | 203 |
| expr_407 | ExprNode | (unique, 0x10000072, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x366e08 | 204 |
| expr_409 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x366e08 | 205 |
| expr_411 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002b1, 8), (unique, 0x100002b9, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x366e08 | 206 |
| expr_413 | ExprNode | (unique, 0x100002b1, 8) (register, 0x40a0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x366e08 | 207 |
| expr_415 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4040, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x366e0c | 208 |
| expr_417 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_418 | StmtNode | store | 0x366e10 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x366e10 | 210 |
| expr_421 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x17b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x366e10 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000299, 8), (const, 0x420, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x366e10 | 212 |
| expr_425 | ExprNode | (unique, 0x100002a1, 8) (ram, 0x99a238, 8) | — | — |
| stmt_426 | StmtNode | load | 0x366e18 | 213 |
| expr_427 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x366e18 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x366e1c | 215 |
| expr_431 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | branch | 0x366e1c | 216 |
| expr_433 | ExprNode | None (ram, 0x366e28, 1), (unique, 0x31500, 1) | — | — |
| stmt_434 | StmtNode | load | 0x366e20 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x366e20 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_438 | StmtNode | call | 0x366e24 | 219 |
| expr_439 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x366e24 | 220 |
| expr_441 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x186, 4) | — | — |
| stmt_442 | StmtNode | load | 0x366e28 | 221 |
| expr_443 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x366e28 | 222 |
| expr_445 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x366e28 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a1, 8), (const, 0x420, 8) | — | — |
| stmt_448 | StmtNode | load | 0x366e2c | 224 |
| expr_449 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x366e2c | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a1, 8), (const, 0x418, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x366e30 | 226 |
| expr_453 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a1, 8), (const, 0x418, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x366e34 | 227 |
| expr_455 | ExprNode | (register, 0x4048, 8) (unique, 0x10000311, 8), (unique, 0x10000319, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x366e34 | 228 |
| expr_457 | ExprNode | (unique, 0x10000311, 8) (register, 0x4048, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x366e34 | 229 |
| expr_459 | ExprNode | (unique, 0x10000319, 8) (register, 0x4050, 8) | — | — |
| stmt_460 | StmtNode | load | 0x366e38 | 230 |
| expr_461 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x366e38 | 231 |
| expr_463 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x366e3c | 232 |
| expr_465 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_466 | StmtNode | assignment | 0x366e40 | 233 |
| expr_467 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_468 | StmtNode | call | 0x366e40 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x366c64 | (register, 0x4000, 4) = (ram, 0x32c980, 8)((unique, 0x100002d9, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32c980, 8), (unique, 0x100002d9, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x366c64 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x366c64 | (unique, 0x10000261, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000261, 8) | (ram, 0x99a238, 8) | inferred |
| 3 | 0x366c64 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x366c78 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x366c78 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 6 | 0x366c7c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x366c7c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x418, 8) | inferred |
| 8 | 0x366c80 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x366c80 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x400, 8) | inferred |
| 10 | 0x366c84 | *((unique, 0xc000, 8)) = (const, 0x16, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x16, 4) | exact |
| 11 | 0x366c84 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2b, 4) | inferred |
| 12 | 0x366c84 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 13 | 0x366c88 | *((unique, 0x10000221, 8)) = (const, 0x16, 1) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x16, 1) | exact |
| 14 | 0x366c88 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2d, 4) | inferred |
| 15 | 0x366c88 | (unique, 0x10000221, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000221, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 16 | 0x366c88 | (unique, 0x10000229, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000229, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 17 | 0x366c88 | (unique, 0x10000231, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000231, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 18 | 0x366c88 | (unique, 0x10000239, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000239, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 19 | 0x366c88 | *((unique, 0x10000229, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 1) | exact |
| 20 | 0x366c88 | *((unique, 0x10000231, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x0, 1) | exact |
| 21 | 0x366c88 | *((unique, 0x10000239, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x0, 1) | exact |
| 22 | 0x366c8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x366c8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8), (const, 0x420, 8) | inferred |
| 24 | 0x366c90 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x40, 4) | exact |
| 25 | 0x366c90 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 26 | 0x366c98 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (unique, 0x100000b9, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (unique, 0x100000b9, 8), (const, 0x1, 8) | inferred |
| 27 | 0x366c98 | (unique, 0x100000b9, 8) = (register, 0x4050, 8) + (const, 0x7, 8) | (unique, 0x100000b9, 8) | (register, 0x4050, 8), (const, 0x7, 8) | exact |
| 28 | 0x366c9c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 29 | 0x366ca0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 30 | 0x366ca0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4d, 4) | inferred |
| 31 | 0x366ca0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8), (const, 0x420, 8) | inferred |
| 32 | 0x366ca0 | (unique, 0x10000269, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000269, 8) | (ram, 0x99a238, 8) | inferred |
| 33 | 0x366cac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x366cac | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 35 | 0x366cb0 | *((unique, 0x100002e1, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (register, 0x4000, 8) | exact |
| 36 | 0x366cb0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5c, 4) | inferred |
| 37 | 0x366cb0 | (unique, 0x100002e1, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002e1, 8) | (register, 0x4048, 8) | inferred |
| 38 | 0x366cb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x366cb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000269, 8), (const, 0x420, 8) | inferred |
| 40 | 0x366cb8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 41 | 0x366cbc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 42 | 0x366cbc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x67, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x67, 4) | inferred |
| 43 | 0x366cbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000269, 8), (const, 0x420, 8) | inferred |
| 44 | 0x366cbc | (unique, 0x10000271, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000271, 8) | (ram, 0x99a238, 8) | inferred |
| 45 | 0x366cc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x366cc4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 47 | 0x366cc8 | *((unique, 0x100002e9, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e9, 8), (register, 0x4008, 4) | exact |
| 48 | 0x366cc8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6d, 4) | inferred |
| 49 | 0x366cc8 | (unique, 0x100002e9, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002e9, 8) | (register, 0x4048, 8) | inferred |
| 50 | 0x366ccc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x366ccc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8), (const, 0x420, 8) | inferred |
| 52 | 0x366cd0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 53 | 0x366cd4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 54 | 0x366cd4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x78, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x78, 4) | inferred |
| 55 | 0x366cd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8), (const, 0x420, 8) | inferred |
| 56 | 0x366cd4 | (unique, 0x10000279, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000279, 8) | (ram, 0x99a238, 8) | inferred |
| 57 | 0x366cdc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x366cdc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 59 | 0x366ce0 | *((unique, 0x100002f1, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f1, 8), (register, 0x4000, 4) | exact |
| 60 | 0x366ce0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7e, 4) | inferred |
| 61 | 0x366ce0 | (unique, 0x100002f1, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002f1, 8) | (register, 0x4048, 8) | inferred |
| 62 | 0x366ce4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x366ce4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000279, 8), (const, 0x420, 8) | inferred |
| 64 | 0x366ce8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 65 | 0x366cec | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 66 | 0x366cec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x89, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x89, 4) | inferred |
| 67 | 0x366cec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000279, 8), (const, 0x420, 8) | inferred |
| 68 | 0x366cec | (unique, 0x10000281, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000281, 8) | (ram, 0x99a238, 8) | inferred |
| 69 | 0x366cf0 | (unique, 0x2000, 1) = int_less((register, 0x4060, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x366cf0 | if ((unique, 0x2000, 1)) goto (ram, 0x366da8, 1) |  | (ram, 0x366da8, 1), (unique, 0x2000, 1) | inferred |
| 71 | 0x366cf8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x366cf8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 73 | 0x366cfc | *((unique, 0x10000241, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x0, 1) | exact |
| 74 | 0x366cfc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x93, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x93, 4) | inferred |
| 75 | 0x366cfc | (unique, 0x10000241, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000241, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 76 | 0x366cfc | (unique, 0x10000249, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000249, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 77 | 0x366cfc | (unique, 0x10000251, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000251, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 78 | 0x366cfc | (unique, 0x10000259, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000259, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 79 | 0x366cfc | *((unique, 0x10000249, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 1) | exact |
| 80 | 0x366cfc | *((unique, 0x10000251, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0x0, 1) | exact |
| 81 | 0x366cfc | *((unique, 0x10000259, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 1) | exact |
| 82 | 0x366d00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x366d00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000281, 8), (const, 0x420, 8) | inferred |
| 84 | 0x366d04 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 85 | 0x366d08 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 86 | 0x366d08 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9e, 4) | inferred |
| 87 | 0x366d08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000281, 8), (const, 0x420, 8) | inferred |
| 88 | 0x366d08 | (unique, 0x10000289, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000289, 8) | (ram, 0x99a238, 8) | inferred |
| 89 | 0x366d10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x366d10 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 91 | 0x366d14 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 92 | 0x366d18 | (unique, 0x1000032a, 8) = int_and((unique, 0x10000322, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000322, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 93 | 0x366d18 | (unique, 0x10000322, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000322, 8) | (unique, 0x23700, 8) | inferred |
| 94 | 0x366d18 | (register, 0x4048, 8) = cast((unique, 0x1000032a, 8)) | (register, 0x4048, 8) | (unique, 0x1000032a, 8) | inferred |
| 95 | 0x366d1c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 96 | 0x366d1c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xac, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xac, 4) | inferred |
| 97 | 0x366d1c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 98 | 0x366d20 | *((unique, 0x10000332, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x10000332, 8), (register, 0x4010, 8) | exact |
| 99 | 0x366d20 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xae, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xae, 4) | inferred |
| 100 | 0x366d20 | (unique, 0x10000332, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000332, 8) | (register, 0x4048, 8) | inferred |
| 101 | 0x366d24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x366d24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000289, 8), (const, 0x420, 8) | inferred |
| 103 | 0x366d28 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 104 | 0x366d2c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 105 | 0x366d2c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb9, 4) | inferred |
| 106 | 0x366d2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000289, 8), (const, 0x420, 8) | inferred |
| 107 | 0x366d2c | (unique, 0x10000291, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000291, 8) | (ram, 0x99a238, 8) | inferred |
| 108 | 0x366d34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x366d34 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 110 | 0x366d38 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 111 | 0x366d38 | if ((unique, 0x31500, 1)) goto (ram, 0x366d44, 1) |  | (ram, 0x366d44, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x366d3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x366d3c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 114 | 0x366d40 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x366d40 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc4, 4) | inferred |
| 116 | 0x366d44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x366d44 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 118 | 0x366d44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8), (const, 0x420, 8) | inferred |
| 119 | 0x366d48 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x366d48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8), (const, 0x418, 8) | inferred |
| 121 | 0x366d4c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000291, 8), (const, 0x418, 8) | inferred |
| 122 | 0x366d50 | (register, 0x4048, 8) = (unique, 0x1000033a, 8) - (unique, 0x10000342, 8) | (register, 0x4048, 8) | (unique, 0x1000033a, 8), (unique, 0x10000342, 8) | exact |
| 123 | 0x366d50 | (unique, 0x1000033a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000033a, 8) | (register, 0x4048, 8) | inferred |
| 124 | 0x366d50 | (unique, 0x10000342, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000342, 8) | (register, 0x4050, 8) | inferred |
| 125 | 0x366d54 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 126 | 0x366d54 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 127 | 0x366d58 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 128 | 0x366d5c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 129 | 0x366d5c | (unique, 0x1000034a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000034a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 130 | 0x366d5c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 131 | 0x366d5c | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 132 | 0x366d5c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 133 | 0x366d5c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 134 | 0x366d5c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xdd, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xdd, 4) | inferred |
| 135 | 0x366d5c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 136 | 0x366d5c | (unique, 0x71b00, 1) = cast((unique, 0x1000034a, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000034a, 1) | inferred |
| 137 | 0x366d60 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 138 | 0x366d60 | if ((unique, 0x31300, 1)) goto (ram, 0x366d54, 1) |  | (ram, 0x366d54, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x366d64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x366d64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000291, 8), (const, 0x3e9, 8) | inferred |
| 141 | 0x366d68 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 142 | 0x366d68 | if ((unique, 0x31500, 1)) goto (ram, 0x366d74, 1) |  | (ram, 0x366d74, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x366d6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x366d6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8), (const, 0x3f0, 8) | inferred |
| 145 | 0x366d70 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x366d70 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xea, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xea, 4) | inferred |
| 147 | 0x366d74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x366d74 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 149 | 0x366d74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000291, 8), (const, 0x3e8, 8) | inferred |
| 150 | 0x366d78 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 151 | 0x366d78 | if ((unique, 0x31300, 1)) goto (ram, 0x366d84, 1) |  | (ram, 0x366d84, 1), (unique, 0x31300, 1) | inferred |
| 152 | 0x366d80 | (ram, 0x32a5a0, 8)((unique, 0x10000291, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000291, 8) | inferred |
| 153 | 0x366d80 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf2, 4) | inferred |
| 154 | 0x366d84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x366d84 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 156 | 0x366d84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8), (const, 0x418, 8) | inferred |
| 157 | 0x366d88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x366d88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000291, 8), (const, 0x400, 8) | inferred |
| 159 | 0x366d8c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 160 | 0x366d94 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 161 | 0x366d94 | if ((unique, 0x2000, 1)) goto (ram, 0x366da0, 1) |  | (ram, 0x366da0, 1), (unique, 0x2000, 1) | inferred |
| 162 | 0x366d94 | (unique, 0x100002c9, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002c9, 8) | (ram, 0x99a238, 8) | inferred |
| 163 | 0x366d9c | (ram, 0x331790, 8)((unique, 0x10000291, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000291, 8) | inferred |
| 164 | 0x366d9c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x10c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x10c, 4) | inferred |
| 165 | 0x366d9c | (unique, 0x100002d1, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002d1, 8) | (ram, 0x99a238, 8) | inferred |
| 166 | 0x366dac | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | exact |
| 167 | 0x366db0 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 168 | 0x366db0 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 169 | 0x366db4 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | inferred |
| 170 | 0x366db8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x366db8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 172 | 0x366dbc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 173 | 0x366dbc | (unique, 0x3b200, 4) = phi((unique, 0x100002a9, 4), (unique, 0x100002ad, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002a9, 4), (unique, 0x100002ad, 4) | inferred |
| 174 | 0x366dbc | (unique, 0x100002a9, 4) = copy((register, 0x4000, 4)) | (unique, 0x100002a9, 4) | (register, 0x4000, 4) | inferred |
| 175 | 0x366dbc | (unique, 0x100002ad, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100002ad, 4) | (unique, 0x24300, 4) | inferred |
| 176 | 0x366dc0 | (register, 0x40a0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40a0, 8) | (register, 0x4000, 4) | inferred |
| 177 | 0x366dc8 | *((unique, 0x100002f9, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x3b200, 4) | exact |
| 178 | 0x366dc8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x140, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x140, 4) | inferred |
| 179 | 0x366dc8 | (unique, 0x100002f9, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002f9, 8) | (register, 0x4050, 8) | inferred |
| 180 | 0x366dcc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x366dcc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000281, 8), (const, 0x420, 8) | inferred |
| 182 | 0x366dd4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 183 | 0x366dd8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 184 | 0x366dd8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x14c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x14c, 4) | inferred |
| 185 | 0x366dd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000281, 8), (const, 0x420, 8) | inferred |
| 186 | 0x366dd8 | (unique, 0x10000299, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000299, 8) | (ram, 0x99a238, 8) | inferred |
| 187 | 0x366de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x366de0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 189 | 0x366de4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 190 | 0x366de8 | (unique, 0x10000309, 8) = int_and((unique, 0x10000301, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000301, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 191 | 0x366de8 | (unique, 0x10000301, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000301, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x366de8 | (register, 0x4040, 8) = cast((unique, 0x10000309, 8)) | (register, 0x4040, 8) | (unique, 0x10000309, 8) | inferred |
| 193 | 0x366df0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 194 | 0x366df0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x15b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x15b, 4) | inferred |
| 195 | 0x366df0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 196 | 0x366df4 | (ram, 0x31bd80, 8)((register, 0x4040, 8), (register, 0x4010, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4040, 8), (register, 0x4010, 8), (... | inferred |
| 197 | 0x366df4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x15d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x15d, 4) | inferred |
| 198 | 0x366df8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x366df8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000299, 8), (const, 0x420, 8) | inferred |
| 200 | 0x366dfc | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x7, 8) | exact |
| 201 | 0x366e00 | (register, 0x4040, 8) = int_and((unique, 0x23700, 8), (const, 0x1fffffff8, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0x1fffffff8, 8) | inferred |
| 202 | 0x366e04 | (register, 0x108, 1) = int_notequal((unique, 0x10000072, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000072, 4), (const, 0x0, 4) | inferred |
| 203 | 0x366e04 | (unique, 0x10000072, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x10000072, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 204 | 0x366e08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 205 | 0x366e08 | (unique, 0x3b500, 8) = phi((unique, 0x100002b1, 8), (unique, 0x100002b9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002b1, 8), (unique, 0x100002b9, 8) | inferred |
| 206 | 0x366e08 | (unique, 0x100002b1, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002b1, 8) | (register, 0x40a0, 8) | inferred |
| 207 | 0x366e08 | (unique, 0x100002b9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002b9, 8) | (register, 0x4040, 8) | inferred |
| 208 | 0x366e0c | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 209 | 0x366e10 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 210 | 0x366e10 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x17b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x17b, 4) | inferred |
| 211 | 0x366e10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000299, 8), (const, 0x420, 8) | inferred |
| 212 | 0x366e10 | (unique, 0x100002a1, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100002a1, 8) | (ram, 0x99a238, 8) | inferred |
| 213 | 0x366e18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x366e18 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 215 | 0x366e1c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 216 | 0x366e1c | if ((unique, 0x31500, 1)) goto (ram, 0x366e28, 1) |  | (ram, 0x366e28, 1), (unique, 0x31500, 1) | inferred |
| 217 | 0x366e20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x366e20 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 219 | 0x366e24 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 220 | 0x366e24 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x186, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x186, 4) | inferred |
| 221 | 0x366e28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x366e28 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 223 | 0x366e28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a1, 8), (const, 0x420, 8) | inferred |
| 224 | 0x366e2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x366e2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a1, 8), (const, 0x418, 8) | inferred |
| 226 | 0x366e30 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a1, 8), (const, 0x418, 8) | inferred |
| 227 | 0x366e34 | (register, 0x4048, 8) = (unique, 0x10000311, 8) - (unique, 0x10000319, 8) | (register, 0x4048, 8) | (unique, 0x10000311, 8), (unique, 0x10000319, 8) | exact |
| 228 | 0x366e34 | (unique, 0x10000311, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000311, 8) | (register, 0x4048, 8) | inferred |
| 229 | 0x366e34 | (unique, 0x10000319, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000319, 8) | (register, 0x4050, 8) | inferred |
| 230 | 0x366e38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 231 | 0x366e38 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 232 | 0x366e3c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 233 | 0x366e40 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 234 | 0x366e40 | (unique, 0x10000321, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000321, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 235 | 0x366e40 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 236 | 0x366e40 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 237 | 0x366e40 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 238 | 0x366e40 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 239 | 0x366e40 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x19f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x19f, 4) | inferred |
| 240 | 0x366e40 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 241 | 0x366e40 | (unique, 0x71b00, 1) = cast((unique, 0x10000321, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000321, 1) | inferred |
| 242 | 0x366e44 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 243 | 0x366e44 | if ((unique, 0x31300, 1)) goto (ram, 0x366e38, 1) |  | (ram, 0x366e38, 1), (unique, 0x31300, 1) | inferred |
| 244 | 0x366e48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 245 | 0x366e48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a1, 8), (const, 0x3e9, 8) | inferred |
| 246 | 0x366e4c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 247 | 0x366e4c | if ((unique, 0x31500, 1)) goto (ram, 0x366e58, 1) |  | (ram, 0x366e58, 1), (unique, 0x31500, 1) | inferred |
| 248 | 0x366e50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x366e50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a1, 8), (const, 0x3f0, 8) | inferred |
| 250 | 0x366e54 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 251 | 0x366e54 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1ac, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1ac, 4) | inferred |
| 252 | 0x366e58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 253 | 0x366e58 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 254 | 0x366e58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a1, 8), (const, 0x3e8, 8) | inferred |
| 255 | 0x366e5c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 256 | 0x366e5c | if ((unique, 0x31300, 1)) goto (ram, 0x366e68, 1) |  | (ram, 0x366e68, 1), (unique, 0x31300, 1) | inferred |
| 257 | 0x366e64 | (ram, 0x32a5a0, 8)((unique, 0x100002a1, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x100002a1, 8) | inferred |
| 258 | 0x366e64 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1b4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1b4, 4) | inferred |
| 259 | 0x366e68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x366e68 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 261 | 0x366e68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a1, 8), (const, 0x418, 8) | inferred |
| 262 | 0x366e6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x366e6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a1, 8), (const, 0x400, 8) | inferred |
| 264 | 0x366e70 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 265 | 0x366e78 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 266 | 0x366e78 | if ((unique, 0x2000, 1)) goto (ram, 0x366e90, 1) |  | (ram, 0x366e90, 1), (unique, 0x2000, 1) | inferred |
| 267 | 0x366e78 | (unique, 0x100002c1, 8) = copy((unique, 0x100002a1, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002a1, 8) | inferred |
| 268 | 0x366e80 | (register, 0x4000, 8) = phi((unique, 0x100002c1, 8), (unique, 0x100002c9, 8), (unique, 0x100002d1, 8)) | (register, 0x4000, 8) | (unique, 0x100002c1, 8), (unique, 0x100002c9, 8), (unique, 0x100002... | inferred |
| 269 | 0x366e80 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 270 | 0x366e8c | (ram, 0x331790, 8)((register, 0x4000, 8)) |  | (ram, 0x331790, 8), (register, 0x4000, 8) | inferred |
| 271 | 0x366e8c | return  |  | (const, 0x0, 8) | inferred |
| 272 | 0x366e8c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x123, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x123, 4) | inferred |
| 273 | 0x366e8c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 274 | 0x366e9c | return  |  | (const, 0x0, 8) | inferred |
| 275 | 0x366e9c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x366c48\n0x366cf0"]
    BB1["Block 1\n0x366da8\n0x366dbc"]
    BB2["Block 2\n0x366dbc\n0x366dbc"]
    BB3["Block 3\n0x366dbc\n0x366e08"]
    BB4["Block 4\n0x366e08\n0x366e08"]
    BB5["Block 5\n0x366e08\n0x366e1c"]
    BB6["Block 6\n0x366e20\n0x366e24"]
    BB7["Block 7\n0x366e28\n0x366e34"]
    BB8["Block 8\n0x366e38\n0x366e40"]
    BB9["Block 9\n0x366e40\n0x366e40"]
    BB10["Block 10\n0x366e40\n0x366e44"]
    BB11["Block 11\n0x366e48\n0x366e4c"]
    BB12["Block 12\n0x366e50\n0x366e54"]
    BB13["Block 13\n0x366e58\n0x366e5c"]
    BB14["Block 14\n0x366e60\n0x366e64"]
    BB15["Block 15\n0x366e68\n0x366e78"]
    BB16["Block 16\n0x366e90\n0x366e9c"]
    BB17["Block 17\n0x366cf4\n0x366d38"]
    BB18["Block 18\n0x366d3c\n0x366d40"]
    BB19["Block 19\n0x366d44\n0x366d50"]
    BB20["Block 20\n0x366d54\n0x366d5c"]
    BB21["Block 21\n0x366d5c\n0x366d5c"]
    BB22["Block 22\n0x366d5c\n0x366d60"]
    BB23["Block 23\n0x366d64\n0x366d68"]
    BB24["Block 24\n0x366d6c\n0x366d70"]
    BB25["Block 25\n0x366d74\n0x366d78"]
    BB26["Block 26\n0x366d7c\n0x366d80"]
    BB27["Block 27\n0x366d84\n0x366d94"]
    BB28["Block 28\n0x366d98\n0x366d9c"]
    BB29["Block 29\n0x366e80\n0x366e8c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB20
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x366c48 | 0x366cf0 | 0 | 2 |
| 1 | 0x366da8 | 0x366dbc | 1 | 2 |
| 2 | 0x366dbc | 0x366dbc | 1 | 1 |
| 3 | 0x366dbc | 0x366e08 | 2 | 2 |
| 4 | 0x366e08 | 0x366e08 | 1 | 1 |
| 5 | 0x366e08 | 0x366e1c | 2 | 2 |
| 6 | 0x366e20 | 0x366e24 | 1 | 1 |
| 7 | 0x366e28 | 0x366e34 | 2 | 1 |
| 8 | 0x366e38 | 0x366e40 | 2 | 2 |
| 9 | 0x366e40 | 0x366e40 | 1 | 1 |
| 10 | 0x366e40 | 0x366e44 | 2 | 2 |
| 11 | 0x366e48 | 0x366e4c | 1 | 2 |
| 12 | 0x366e50 | 0x366e54 | 1 | 1 |
| 13 | 0x366e58 | 0x366e5c | 2 | 2 |
| 14 | 0x366e60 | 0x366e64 | 1 | 1 |
| 15 | 0x366e68 | 0x366e78 | 2 | 2 |
| 16 | 0x366e90 | 0x366e9c | 1 | 0 |
| 17 | 0x366cf4 | 0x366d38 | 1 | 2 |
| 18 | 0x366d3c | 0x366d40 | 1 | 1 |
| 19 | 0x366d44 | 0x366d50 | 2 | 1 |
| 20 | 0x366d54 | 0x366d5c | 2 | 2 |
| 21 | 0x366d5c | 0x366d5c | 1 | 1 |
| 22 | 0x366d5c | 0x366d60 | 2 | 2 |
| 23 | 0x366d64 | 0x366d68 | 1 | 2 |
| 24 | 0x366d6c | 0x366d70 | 1 | 1 |
| 25 | 0x366d74 | 0x366d78 | 2 | 2 |
| 26 | 0x366d7c | 0x366d80 | 1 | 1 |
| 27 | 0x366d84 | 0x366d94 | 2 | 2 |
| 28 | 0x366d98 | 0x366d9c | 1 | 1 |
| 29 | 0x366e80 | 0x366e8c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x366c48\n0x366cf3"]
    BB1["Block 1\n0x366cf4\n0x366d3b"]
    BB2["Block 2\n0x366d3c\n0x366d43"]
    BB3["Block 3\n0x366d44\n0x366d53"]
    BB4["Block 4\n0x366d54\n0x366d63"]
    BB5["Block 5\n0x366d64\n0x366d6b"]
    BB6["Block 6\n0x366d6c\n0x366d73"]
    BB7["Block 7\n0x366d74\n0x366d7b"]
    BB8["Block 8\n0x366d7c\n0x366d83"]
    BB9["Block 9\n0x366d84\n0x366d97"]
    BB10["Block 10\n0x366d98\n0x366d9f"]
    BB11["Block 11\n0x366da0\n0x366da7"]
    BB12["Block 12\n0x366da8\n0x366e1f"]
    BB13["Block 13\n0x366e20\n0x366e27"]
    BB14["Block 14\n0x366e28\n0x366e37"]
    BB15["Block 15\n0x366e38\n0x366e47"]
    BB16["Block 16\n0x366e48\n0x366e4f"]
    BB17["Block 17\n0x366e50\n0x366e57"]
    BB18["Block 18\n0x366e58\n0x366e5f"]
    BB19["Block 19\n0x366e60\n0x366e67"]
    BB20["Block 20\n0x366e68\n0x366e7b"]
    BB21["Block 21\n0x366e7c\n0x366e7f"]
    BB22["Block 22\n0x366e80\n0x366e8f"]
    BB23["Block 23\n0x366e90\n0x366e9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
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
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x366c48 | 0x366cf3 | 43 |
| 1 | 0x366cf4 | 0x366d3b | 18 |
| 2 | 0x366d3c | 0x366d43 | 2 |
| 3 | 0x366d44 | 0x366d53 | 4 |
| 4 | 0x366d54 | 0x366d63 | 4 |
| 5 | 0x366d64 | 0x366d6b | 2 |
| 6 | 0x366d6c | 0x366d73 | 2 |
| 7 | 0x366d74 | 0x366d7b | 2 |
| 8 | 0x366d7c | 0x366d83 | 2 |
| 9 | 0x366d84 | 0x366d97 | 5 |
| 10 | 0x366d98 | 0x366d9f | 2 |
| 11 | 0x366da0 | 0x366da7 | 2 |
| 12 | 0x366da8 | 0x366e1f | 30 |
| 13 | 0x366e20 | 0x366e27 | 2 |
| 14 | 0x366e28 | 0x366e37 | 4 |
| 15 | 0x366e38 | 0x366e47 | 4 |
| 16 | 0x366e48 | 0x366e4f | 2 |
| 17 | 0x366e50 | 0x366e57 | 2 |
| 18 | 0x366e58 | 0x366e5f | 2 |
| 19 | 0x366e60 | 0x366e67 | 2 |
| 20 | 0x366e68 | 0x366e7b | 5 |
| 21 | 0x366e7c | 0x366e7f | 1 |
| 22 | 0x366e80 | 0x366e8f | 4 |
| 23 | 0x366e90 | 0x366e9f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 5 | 7 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 0 | 17 |
| 17 | 18 |
| 17 | 19 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2Texture * |
| parameter | mipLevel | uint |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c980, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| global_write | addr: (unique, 0x10000229, 8) |
| global_write | addr: (unique, 0x10000231, 8) |
| global_write | addr: (unique, 0x10000239, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002e1, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002e9, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002f1, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000241, 8) |
| global_write | addr: (unique, 0x10000249, 8) |
| global_write | addr: (unique, 0x10000251, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000332, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0x100002f9, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    UploadMip["UploadMip"]
    GetMipSize_callee["GetMipSize"]
    UploadMip -->|"call"| GetMipSize_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    UploadMip -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    UploadMip -->|"call"| None_callee
    None_callee[""]
    UploadMip -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    UploadMip -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    UploadMip -->|"call"| Process_callee
    Flush_callee["Flush"]
    UploadMip -->|"call"| Flush_callee
    memcpy_callee["memcpy"]
    UploadMip -->|"call"| memcpy_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    UploadMip -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    UploadMip -->|"call"| None_callee
    None_callee[""]
    UploadMip -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    UploadMip -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    UploadMip -->|"call"| Process_callee
    Flush_callee["Flush"]
    UploadMip -->|"call"| Flush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMipSize` | `RQTexture` | `0x32c980` | `0x366c64` | No | Yes | GetMipSize |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x366d40` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x366d5c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x366d5c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x366d70` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x366d80` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x366d9c` | No | Yes | Flush |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x366df4` | No | Yes | memcpy |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x366e24` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x366e40` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x366e40` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x366e54` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x366e64` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x366e8c` | No | Yes | Flush |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868598` | — | — | INDIRECTION | No | Yes |
| `0x88e0d8` | — | — | DATA | No | Yes |
| `0x922200` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ES2Texture::UploadMip | ES2Texture | WRITE | Yes | Yes |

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
