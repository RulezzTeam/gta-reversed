# Function: `SetWrap`

> **Qualified Name:** `RQTexture::SetWrap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3690e4` |
| **Signature** | `void SetWrap(RQTexture * this, RQWrapMode x, RQWrapMode y)` |
| **Return Type** | `void` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x3690e4` .. `0x369207` |

## Function Metadata

**Comment:**

RQTexture.cpp:29
DWARF DIE: c4dd6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWrap(RQTexture * this, RQWrapMode x, RQWrapMode y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3690e4
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: void SetWrap(RQTexture * this, RQWrapMode x, RQWrapMode y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: RQTexture * | RQTexture
 * TYPE: char | char
 * TYPE: RQWrapMode | RQWrapMode
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 */

/* RQTexture.cpp:29
   DWARF DIE: c4dd6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWrap(RQTexture * this, RQWrapMode x, RQWrapMode y) */

void __thiscall RQTexture::SetWrap(RQTexture *this,RQWrapMode x,RQWrapMode y)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  if ((this->xWrap != x) || (this->yWrap != y)) {
    this->xWrap = x;
    this->yWrap = y;
    pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar5 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqTextureWrap;
    pcVar5[0] = '\x15';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: RQTexture * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    *(RQTexture **)renderQueue->mainWorkPointer = this;
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
    pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    *(RQWrapMode *)renderQueue->mainWorkPointer = this->xWrap;
    pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
    pRVar4 = renderQueue;
                    /* Begin: lexical_block_3
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    *(RQWrapMode *)renderQueue->mainWorkPointer = this->yWrap;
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
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3690f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3690f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3690f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3690f8` | **CBRANCH** | `` | `(ram, 0x369108, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3690fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3690fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x369100` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 7 | `0x369104` | **CBRANCH** | `` | `(ram, 0x3691fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x369108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 9 | `0x369108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 10 | `0x369108` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x369108` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x369108` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x369108` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x369108` | **COPY** | `(unique, 0x1000014a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 15 | `0x36911c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x36911c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x369120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x15, 4)` | Store value to memory address |
| 18 | `0x369120` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x369120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x369124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x15, 1)` | Store value to memory address |
| 21 | `0x369124` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x369124` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x369124` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x369124` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x369124` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x369124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x369124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x369124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x369128` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x369128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x36912c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x369130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 33 | `0x369130` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x369130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x369130` | **COPY** | `(unique, 0x10000152, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 36 | `0x369138` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x369138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x36913c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x36913c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x36913c` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 41 | `0x369140` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x369140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x369144` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x369148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 45 | `0x369148` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x369148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x369148` | **COPY** | `(unique, 0x1000015a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 48 | `0x369150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x369150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x369154` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x369154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x369158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 53 | `0x369158` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x369158` | **CAST** | `(unique, 0x1000017a, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 55 | `0x36915c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x36915c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x369160` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x369164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 59 | `0x369164` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x369164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x369164` | **COPY** | `(unique, 0x10000162, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 62 | `0x36916c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x36916c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x369170` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x369170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x369174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 67 | `0x369174` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x369174` | **CAST** | `(unique, 0x10000182, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 69 | `0x369178` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x369178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x36917c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x369180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 73 | `0x369180` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x369180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x369180` | **COPY** | `(unique, 0x1000016a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 76 | `0x369188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x369188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x36918c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x36918c` | **CBRANCH** | `` | `(ram, 0x369198, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x369190` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x369190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x369194` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x369194` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x369198` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x369198` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x369198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x36919c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x36919c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3691a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3691a4` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000018a, 8), (unique, 0x10000192, 8)` | Integer subtraction |
| 91 | `0x3691a4` | **CAST** | `(unique, 0x1000018a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 92 | `0x3691a4` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 93 | `0x3691a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 94 | `0x3691a8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3691ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3691b0` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 97 | `0x3691b0` | **CALLOTHER** | `(unique, 0x1000019a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 98 | `0x3691b0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3691b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 100 | `0x3691b0` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x3691b0` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3691b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3691b0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3691b0` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000019a, 1)` | Type cast without changing bit representation |
| 105 | `0x3691b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x3691b4` | **CBRANCH** | `` | `(ram, 0x3691a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3691b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x3691b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016a, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3691bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x3691bc` | **CBRANCH** | `` | `(ram, 0x3691c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3691c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x3691c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3691c4` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 114 | `0x3691c4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3691c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x3691c8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3691c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016a, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3691cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 119 | `0x3691cc` | **CBRANCH** | `` | `(ram, 0x3691d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3691d4` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x1000016a, 8)` | Direct function call |
| 121 | `0x3691d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3691d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x3691d8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3691d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3691dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x3691dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3691e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3691e8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 129 | `0x3691e8` | **CBRANCH** | `` | `(ram, 0x3691fc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3691f8` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x1000016a, 8)` | Direct function call |
| 131 | `0x3691f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x3691f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3691f8` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 134 | `0x3691fc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x369204` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x369204` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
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
| this | (register, 0x4000, 8) | ? | — | 77 | 533 | 456 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 167 | 269 | 102 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 160 | 269 | 109 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 165 | 269 | 104 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 152 | 541 | 389 |
| x | (register, 0x4008, 4) | ? | — | 23 | 46 | 23 |
| pRVar4 | (unique, 0x1000014a, 8) | ? | — | 524 | 554 | 30 |
| pRVar4 | (unique, 0x10000152, 8) | ? | — | 527 | 555 | 28 |
| pRVar4 | (unique, 0x1000015a, 8) | ? | — | 531 | 556 | 25 |
| pRVar4 | (unique, 0x10000162, 8) | ? | — | 535 | 557 | 22 |
| pRVar4 | (unique, 0x1000016a, 8) | ? | — | 185 | 558 | 373 |
| y | (register, 0x4010, 4) | ? | — | 37 | 48 | 11 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 163 | 564 | 401 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 56 | 550 | 494 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 143 | 563 | 420 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RQTexture * | 1 |
| x | RQWrapMode | 1 |
| y | RQWrapMode | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x3691b0 | INT_NOTEQUAL@0x3691b4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 53

## Decompiler AST

Nodes: 290 | Edges: 289

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3690e4 | — |
| block_1 | BlockNode | B1 | 0x3690fc | — |
| block_2 | BlockNode | B2 | 0x369108 | — |
| block_3 | BlockNode | B3 | 0x369190 | — |
| block_4 | BlockNode | B4 | 0x369198 | — |
| block_5 | BlockNode | B5 | 0x3691a8 | — |
| block_6 | BlockNode | B6 | 0x3691b0 | — |
| block_7 | BlockNode | B7 | 0x3691b0 | — |
| block_8 | BlockNode | B8 | 0x3691b8 | — |
| block_9 | BlockNode | B9 | 0x3691c0 | — |
| block_10 | BlockNode | B10 | 0x3691c8 | — |
| block_11 | BlockNode | B11 | 0x3691d0 | — |
| block_12 | BlockNode | B12 | 0x3691d8 | — |
| block_13 | BlockNode | B13 | 0x3691fc | — |
| block_14 | BlockNode | B14 | 0x3691ec | — |
| stmt_0 | StmtNode | load | 0x3690f0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3690f0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3690f4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3690f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x369108, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3690fc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3690fc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x369100 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x369104 | 7 |
| expr_15 | ExprNode | None (ram, 0x3691fc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | store | 0x369108 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | store | 0x369108 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x369108 | 10 |
| expr_21 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x369108 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x369108 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x369108 | 13 |
| expr_27 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x369108 | 14 |
| expr_29 | ExprNode | (unique, 0x1000014a, 8) (ram, 0x99a238, 8) | — | — |
| stmt_30 | StmtNode | load | 0x36911c | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36911c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_34 | StmtNode | store | 0x369120 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x15, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x369120 | 18 |
| expr_37 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x369120 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_40 | StmtNode | store | 0x369124 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x15, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x369124 | 21 |
| expr_43 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x369124 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x369124 | 23 |
| expr_47 | ExprNode | (unique, 0x10000132, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x369124 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x369124 | 25 |
| expr_51 | ExprNode | (unique, 0x10000142, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | store | 0x369124 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x369124 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x369124 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | load | 0x369128 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x369128 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x420, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36912c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x369130 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x369130 | 33 |
| expr_67 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x47, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x369130 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x420, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x369130 | 35 |
| expr_71 | ExprNode | (unique, 0x10000152, 8) (ram, 0x99a238, 8) | — | — |
| stmt_72 | StmtNode | load | 0x369138 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x369138 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_76 | StmtNode | store | 0x36913c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x36913c | 39 |
| expr_79 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36913c | 40 |
| expr_81 | ExprNode | (unique, 0x10000172, 8) (register, 0x4050, 8) | — | — |
| stmt_82 | StmtNode | load | 0x369140 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x369140 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000152, 8), (const, 0x420, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x369144 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | store | 0x369148 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x369148 | 45 |
| expr_91 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x58, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x369148 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000152, 8), (const, 0x420, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x369148 | 47 |
| expr_95 | ExprNode | (unique, 0x1000015a, 8) (ram, 0x99a238, 8) | — | — |
| stmt_96 | StmtNode | load | 0x369150 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x369150 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | load | 0x369154 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x369154 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_104 | StmtNode | store | 0x369158 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x369158 | 53 |
| expr_107 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x61, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x369158 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4058, 8) | — | — |
| stmt_110 | StmtNode | load | 0x36915c | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x36915c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8), (const, 0x420, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x369160 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | store | 0x369164 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x369164 | 59 |
| expr_119 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x369164 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8), (const, 0x420, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x369164 | 61 |
| expr_123 | ExprNode | (unique, 0x10000162, 8) (ram, 0x99a238, 8) | — | — |
| stmt_124 | StmtNode | load | 0x36916c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x36916c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_128 | StmtNode | load | 0x369170 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x369170 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_132 | StmtNode | store | 0x369174 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x369174 | 67 |
| expr_135 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x75, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x369174 | 68 |
| expr_137 | ExprNode | (unique, 0x10000182, 8) (register, 0x4058, 8) | — | — |
| stmt_138 | StmtNode | load | 0x369178 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x369178 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x420, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36917c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | store | 0x369180 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x369180 | 73 |
| expr_147 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x80, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x369180 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x420, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x369180 | 75 |
| expr_151 | ExprNode | (unique, 0x1000016a, 8) (ram, 0x99a238, 8) | — | — |
| stmt_152 | StmtNode | load | 0x369188 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x369188 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36918c | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x36918c | 79 |
| expr_159 | ExprNode | None (ram, 0x369198, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | load | 0x369190 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x369190 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_164 | StmtNode | call | 0x369194 | 82 |
| expr_165 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x369194 | 83 |
| expr_167 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8b, 4) | — | — |
| stmt_168 | StmtNode | load | 0x369198 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x369198 | 85 |
| expr_171 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x369198 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8), (const, 0x420, 8) | — | — |
| stmt_174 | StmtNode | load | 0x36919c | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x36919c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8), (const, 0x418, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3691a0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016a, 8), (const, 0x418, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3691a4 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (unique, 0x1000018a, 8), (unique, 0x10000192, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3691a4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3691a4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000192, 8) (register, 0x4050, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3691a8 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3691a8 | 94 |
| expr_189 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3691ac | 95 |
| expr_191 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_192 | StmtNode | assignment | 0x3691b0 | 96 |
| expr_193 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | call | 0x3691b0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000019a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x3691b0 | 98 |
| expr_197 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_198 | StmtNode | store | 0x3691b0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_200 | StmtNode | call | 0x3691b0 | 100 |
| expr_201 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3691b0 | 101 |
| expr_203 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3691b0 | 102 |
| expr_205 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3691b0 | 103 |
| expr_207 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3691b0 | 104 |
| expr_209 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000019a, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3691b4 | 105 |
| expr_211 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x3691b4 | 106 |
| expr_213 | ExprNode | None (ram, 0x3691a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_214 | StmtNode | load | 0x3691b8 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3691b8 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016a, 8), (const, 0x3e9, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3691bc | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x3691bc | 110 |
| expr_221 | ExprNode | None (ram, 0x3691c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | load | 0x3691c0 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3691c0 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8), (const, 0x3f0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x3691c4 | 113 |
| expr_227 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3691c4 | 114 |
| expr_229 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb1, 4) | — | — |
| stmt_230 | StmtNode | load | 0x3691c8 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3691c8 | 116 |
| expr_233 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3691c8 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016a, 8), (const, 0x3e8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3691cc | 118 |
| expr_237 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x3691cc | 119 |
| expr_239 | ExprNode | None (ram, 0x3691d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_240 | StmtNode | call | 0x3691d4 | 120 |
| expr_241 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3691d4 | 121 |
| expr_243 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb9, 4) | — | — |
| stmt_244 | StmtNode | load | 0x3691d8 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3691d8 | 123 |
| expr_247 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3691d8 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8), (const, 0x418, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3691dc | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3691dc | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8), (const, 0x400, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3691e0 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3691e8 | 128 |
| expr_257 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3691e8 | 129 |
| expr_259 | ExprNode | None (ram, 0x3691fc, 1), (unique, 0x2000, 1) | — | — |
| stmt_260 | StmtNode | call | 0x3691f8 | 130 |
| expr_261 | ExprNode | None (ram, 0x331790, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_262 | StmtNode | return | 0x3691f8 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3691f8 | 132 |
| expr_265 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xdb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3691f8 | 133 |
| expr_267 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3691fc | 134 |
| expr_269 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_270 | StmtNode | return | 0x369204 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x369204 | 136 |
| expr_273 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3690f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3690f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x3690f4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 3 | 0x3690f8 | if ((register, 0x108, 1)) goto (ram, 0x369108, 1) |  | (ram, 0x369108, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3690fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3690fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 6 | 0x369100 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 7 | 0x369104 | if ((register, 0x108, 1)) goto (ram, 0x3691fc, 1) |  | (ram, 0x3691fc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x369108 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 9 | 0x369108 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 10 | 0x369108 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2e, 4) | inferred |
| 11 | 0x369108 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x30, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x30, 4) | inferred |
| 12 | 0x369108 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x369108 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x369108 | (unique, 0x1000014a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000014a, 8) | (ram, 0x99a238, 8) | inferred |
| 15 | 0x36911c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x36911c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 17 | 0x369120 | *((unique, 0xc000, 8)) = (const, 0x15, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x15, 4) | exact |
| 18 | 0x369120 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3a, 4) | inferred |
| 19 | 0x369120 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 20 | 0x369124 | *((unique, 0x1000012a, 8)) = (const, 0x15, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x15, 1) | exact |
| 21 | 0x369124 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3c, 4) | inferred |
| 22 | 0x369124 | (unique, 0x1000012a, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000012a, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 23 | 0x369124 | (unique, 0x10000132, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000132, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 24 | 0x369124 | (unique, 0x1000013a, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000013a, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 25 | 0x369124 | (unique, 0x10000142, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000142, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 26 | 0x369124 | *((unique, 0x10000132, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 1) | exact |
| 27 | 0x369124 | *((unique, 0x1000013a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 1) | exact |
| 28 | 0x369124 | *((unique, 0x10000142, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 1) | exact |
| 29 | 0x369128 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x369128 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x420, 8) | inferred |
| 31 | 0x36912c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 32 | 0x369130 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 33 | 0x369130 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x47, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x47, 4) | inferred |
| 34 | 0x369130 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x420, 8) | inferred |
| 35 | 0x369130 | (unique, 0x10000152, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000152, 8) | (ram, 0x99a238, 8) | inferred |
| 36 | 0x369138 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x369138 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 38 | 0x36913c | *((unique, 0x10000172, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (register, 0x4000, 8) | exact |
| 39 | 0x36913c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4d, 4) | inferred |
| 40 | 0x36913c | (unique, 0x10000172, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000172, 8) | (register, 0x4050, 8) | inferred |
| 41 | 0x369140 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x369140 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8), (const, 0x420, 8) | inferred |
| 43 | 0x369144 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 44 | 0x369148 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 45 | 0x369148 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x58, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x58, 4) | inferred |
| 46 | 0x369148 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8), (const, 0x420, 8) | inferred |
| 47 | 0x369148 | (unique, 0x1000015a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000015a, 8) | (ram, 0x99a238, 8) | inferred |
| 48 | 0x369150 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x369150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x369154 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x369154 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 52 | 0x369158 | *((unique, 0x1000017a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x48f00, 4) | exact |
| 53 | 0x369158 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x61, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x61, 4) | inferred |
| 54 | 0x369158 | (unique, 0x1000017a, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000017a, 8) | (register, 0x4058, 8) | inferred |
| 55 | 0x36915c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x36915c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8), (const, 0x420, 8) | inferred |
| 57 | 0x369160 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 58 | 0x369164 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 59 | 0x369164 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6c, 4) | inferred |
| 60 | 0x369164 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8), (const, 0x420, 8) | inferred |
| 61 | 0x369164 | (unique, 0x10000162, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000162, 8) | (ram, 0x99a238, 8) | inferred |
| 62 | 0x36916c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x36916c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 64 | 0x369170 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x369170 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 66 | 0x369174 | *((unique, 0x10000182, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (unique, 0x48f00, 4) | exact |
| 67 | 0x369174 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x75, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x75, 4) | inferred |
| 68 | 0x369174 | (unique, 0x10000182, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000182, 8) | (register, 0x4058, 8) | inferred |
| 69 | 0x369178 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x369178 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x420, 8) | inferred |
| 71 | 0x36917c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 72 | 0x369180 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 73 | 0x369180 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x80, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x80, 4) | inferred |
| 74 | 0x369180 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x420, 8) | inferred |
| 75 | 0x369180 | (unique, 0x1000016a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000016a, 8) | (ram, 0x99a238, 8) | inferred |
| 76 | 0x369188 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x369188 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 78 | 0x36918c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 79 | 0x36918c | if ((unique, 0x31500, 1)) goto (ram, 0x369198, 1) |  | (ram, 0x369198, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x369190 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x369190 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 82 | 0x369194 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x369194 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8b, 4) | inferred |
| 84 | 0x369198 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x369198 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 86 | 0x369198 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8), (const, 0x420, 8) | inferred |
| 87 | 0x36919c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x36919c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8), (const, 0x418, 8) | inferred |
| 89 | 0x3691a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016a, 8), (const, 0x418, 8) | inferred |
| 90 | 0x3691a4 | (register, 0x4048, 8) = (unique, 0x1000018a, 8) - (unique, 0x10000192, 8) | (register, 0x4048, 8) | (unique, 0x1000018a, 8), (unique, 0x10000192, 8) | exact |
| 91 | 0x3691a4 | (unique, 0x1000018a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000018a, 8) | (register, 0x4048, 8) | inferred |
| 92 | 0x3691a4 | (unique, 0x10000192, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000192, 8) | (register, 0x4050, 8) | inferred |
| 93 | 0x3691a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 94 | 0x3691a8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 95 | 0x3691ac | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3691b0 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 97 | 0x3691b0 | (unique, 0x1000019a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000019a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 98 | 0x3691b0 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 99 | 0x3691b0 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 100 | 0x3691b0 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 101 | 0x3691b0 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 102 | 0x3691b0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa4, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa4, 4) | inferred |
| 103 | 0x3691b0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 104 | 0x3691b0 | (unique, 0x71b00, 1) = cast((unique, 0x1000019a, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000019a, 1) | inferred |
| 105 | 0x3691b4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 106 | 0x3691b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3691a8, 1) |  | (ram, 0x3691a8, 1), (unique, 0x31300, 1) | inferred |
| 107 | 0x3691b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x3691b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016a, 8), (const, 0x3e9, 8) | inferred |
| 109 | 0x3691bc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 110 | 0x3691bc | if ((unique, 0x31500, 1)) goto (ram, 0x3691c8, 1) |  | (ram, 0x3691c8, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x3691c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x3691c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8), (const, 0x3f0, 8) | inferred |
| 113 | 0x3691c4 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x3691c4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb1, 4) | inferred |
| 115 | 0x3691c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x3691c8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 117 | 0x3691c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016a, 8), (const, 0x3e8, 8) | inferred |
| 118 | 0x3691cc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 119 | 0x3691cc | if ((unique, 0x31300, 1)) goto (ram, 0x3691d8, 1) |  | (ram, 0x3691d8, 1), (unique, 0x31300, 1) | inferred |
| 120 | 0x3691d4 | (ram, 0x32a5a0, 8)((unique, 0x1000016a, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x1000016a, 8) | inferred |
| 121 | 0x3691d4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb9, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb9, 4) | inferred |
| 122 | 0x3691d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x3691d8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 124 | 0x3691d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8), (const, 0x418, 8) | inferred |
| 125 | 0x3691dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x3691dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8), (const, 0x400, 8) | inferred |
| 127 | 0x3691e0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 128 | 0x3691e8 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x3691e8 | if ((unique, 0x2000, 1)) goto (ram, 0x3691fc, 1) |  | (ram, 0x3691fc, 1), (unique, 0x2000, 1) | inferred |
| 130 | 0x3691f8 | (ram, 0x331790, 8)((unique, 0x1000016a, 8)) |  | (ram, 0x331790, 8), (unique, 0x1000016a, 8) | inferred |
| 131 | 0x3691f8 | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x3691f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xdb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xdb, 4) | inferred |
| 133 | 0x3691f8 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 134 | 0x3691fc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 135 | 0x369204 | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x369204 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3690e4\n0x3690f8"]
    BB1["Block 1\n0x3690fc\n0x369104"]
    BB2["Block 2\n0x369108\n0x36918c"]
    BB3["Block 3\n0x369190\n0x369194"]
    BB4["Block 4\n0x369198\n0x3691a4"]
    BB5["Block 5\n0x3691a8\n0x3691b0"]
    BB6["Block 6\n0x3691b0\n0x3691b0"]
    BB7["Block 7\n0x3691b0\n0x3691b4"]
    BB8["Block 8\n0x3691b8\n0x3691bc"]
    BB9["Block 9\n0x3691c0\n0x3691c4"]
    BB10["Block 10\n0x3691c8\n0x3691cc"]
    BB11["Block 11\n0x3691d0\n0x3691d4"]
    BB12["Block 12\n0x3691d8\n0x3691e8"]
    BB13["Block 13\n0x3691fc\n0x369204"]
    BB14["Block 14\n0x3691ec\n0x3691f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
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
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3690e4 | 0x3690f8 | 0 | 2 |
| 1 | 0x3690fc | 0x369104 | 1 | 2 |
| 2 | 0x369108 | 0x36918c | 2 | 2 |
| 3 | 0x369190 | 0x369194 | 1 | 1 |
| 4 | 0x369198 | 0x3691a4 | 2 | 1 |
| 5 | 0x3691a8 | 0x3691b0 | 2 | 2 |
| 6 | 0x3691b0 | 0x3691b0 | 1 | 1 |
| 7 | 0x3691b0 | 0x3691b4 | 2 | 2 |
| 8 | 0x3691b8 | 0x3691bc | 1 | 2 |
| 9 | 0x3691c0 | 0x3691c4 | 1 | 1 |
| 10 | 0x3691c8 | 0x3691cc | 2 | 2 |
| 11 | 0x3691d0 | 0x3691d4 | 1 | 1 |
| 12 | 0x3691d8 | 0x3691e8 | 2 | 2 |
| 13 | 0x3691fc | 0x369204 | 2 | 0 |
| 14 | 0x3691ec | 0x3691f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3690e4\n0x3690fb"]
    BB1["Block 1\n0x3690fc\n0x369107"]
    BB2["Block 2\n0x369108\n0x36918f"]
    BB3["Block 3\n0x369190\n0x369197"]
    BB4["Block 4\n0x369198\n0x3691a7"]
    BB5["Block 5\n0x3691a8\n0x3691b7"]
    BB6["Block 6\n0x3691b8\n0x3691bf"]
    BB7["Block 7\n0x3691c0\n0x3691c7"]
    BB8["Block 8\n0x3691c8\n0x3691cf"]
    BB9["Block 9\n0x3691d0\n0x3691d7"]
    BB10["Block 10\n0x3691d8\n0x3691eb"]
    BB11["Block 11\n0x3691ec\n0x3691fb"]
    BB12["Block 12\n0x3691fc\n0x369207"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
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
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3690e4 | 0x3690fb | 6 |
| 1 | 0x3690fc | 0x369107 | 3 |
| 2 | 0x369108 | 0x36918f | 34 |
| 3 | 0x369190 | 0x369197 | 2 |
| 4 | 0x369198 | 0x3691a7 | 4 |
| 5 | 0x3691a8 | 0x3691b7 | 4 |
| 6 | 0x3691b8 | 0x3691bf | 2 |
| 7 | 0x3691c0 | 0x3691c7 | 2 |
| 8 | 0x3691c8 | 0x3691cf | 2 |
| 9 | 0x3691d0 | 0x3691d7 | 2 |
| 10 | 0x3691d8 | 0x3691eb | 5 |
| 11 | 0x3691ec | 0x3691fb | 4 |
| 12 | 0x3691fc | 0x369207 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RQTexture * |
| parameter | x | RQWrapMode |
| parameter | y | RQWrapMode |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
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
    SetWrap["SetWrap"]
    OS_MutexObtain_callee["OS_MutexObtain"]
    SetWrap -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    SetWrap -->|"call"| None_callee
    None_callee[""]
    SetWrap -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    SetWrap -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    SetWrap -->|"call"| Process_callee
    Flush_callee["Flush"]
    SetWrap -->|"call"| Flush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x369194` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3691b0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3691b0` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3691c4` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3691d4` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3691f8` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868690` | — | — | INDIRECTION | No | Yes |
| `0x88e510` | — | — | DATA | No | Yes |
| `0x9221f0` | — | — | DATA | No | Yes |
| `0x922238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQTexture::SetWrap | RQTexture | WRITE | Yes | Yes |

## Class Context: `RQTexture`

```mermaid
classDiagram
    class RQTexture {
        _func_int * * _vptr$RQTexture
        uint width
        uint height
        bool hasMips
        RQTextureFormat format
        Create()
        Delete()
        GetTextureSize()
        GetNumComponents()
        ConvertToRaw32()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922210`
