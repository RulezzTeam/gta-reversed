# Function: `SetBonesConstant`

> **Qualified Name:** `ES2Shader::SetBonesConstant`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3623f0` |
| **Signature** | `void SetBonesConstant(ES2Shader * this, int boneCount, float * val)` |
| **Return Type** | `void` |
| **Namespace** | `ES2Shader` |
| **Class** | `ES2Shader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x3623f0` .. `0x36258f` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:257
DWARF DIE: abef0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetBonesConstant(ES2Shader * this, int boneCount, float * val)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3623f0
 * Qualified namespace: ES2Shader
 * Class / struct (namespace): ES2Shader
 * Signature: void SetBonesConstant(ES2Shader * this, int boneCount, float * val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * TYPE: ES2Shader * | ES2Shader
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: RenderQueue * | RenderQueue
 */

/* RQES2Shader.cpp:257
   DWARF DIE: abef0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetBonesConstant(ES2Shader * this, int boneCount, float * val) */

void __thiscall ES2Shader::SetBonesConstant(ES2Shader *this,int boneCount,float *val)

{
  char **ppcVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  RenderQueue *pRVar5;
  char *pcVar6;
  
  uVar2 = boneCount * 0x10;
                    /* Begin: inline void PrepareFor(RenderQueue * this, uint size)
                       Begin: inline bool HasFree(RenderQueue * this, uint size) */
  if (renderQueue->queueEnd < renderQueue->mainPointer + (ulong)(uVar2 + 0x40) + 7) {
    RenderQueue::Flush(renderQueue);
  }
  pRVar5 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar6 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqSelectShader;
                    /* Begin: inline void QueueDataAligned(RenderQueue * this, void * data, uint
                       bytes) */
  pcVar6[0] = '\x11';
  pcVar6[1] = '\0';
  pcVar6[2] = '\0';
  pcVar6[3] = '\0';
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: uint send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
  pRVar5 = renderQueue;
                    /* Begin: lexical_block_4
                       Unresolved local var: RQShader * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(ES2Shader **)renderQueue->mainWorkPointer = this;
  pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 8;
  pRVar5 = renderQueue;
  pcVar6 = renderQueue->mainWorkPointer;
  pcVar6[0] = '\x06';
  pcVar6[1] = '\0';
  pcVar6[2] = '\0';
  pcVar6[3] = '\0';
  pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
  pRVar5 = renderQueue;
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(int *)renderQueue->mainWorkPointer = boneCount;
  pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
  pRVar5 = renderQueue;
  pcVar6 = (char *)((ulong)(renderQueue->mainWorkPointer + 7) & 0xfffffffffffffff8);
  renderQueue->mainWorkPointer = pcVar6;
  memcpy(pcVar6,val,(ulong)uVar2);
                    /* Begin: lexical_block_6
                       Unresolved local var: uint send@[???]
                       Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + uVar2;
  pRVar5 = renderQueue;
  pcVar6 = renderQueue->mainWorkPointer;
  pcVar6[0] = '\b';
  pcVar6[1] = '\0';
  pcVar6[2] = '\0';
  pcVar6[3] = '\0';
  pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
  pRVar5 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
  if (renderQueue->useMutex != false) {
    OS_MutexObtain(renderQueue->commandMutex);
  }
  pcVar6 = pRVar5->mainPointer;
  ppcVar1 = &pRVar5->mainPointer;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar4) {
      *ppcVar1 = *ppcVar1 + ((long)pRVar5->mainWorkPointer - (long)pcVar6);
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (pRVar5->useMutex != false) {
    OS_MutexRelease(pRVar5->commandMutex);
  }
  if (pRVar5->multiThread == false) {
    RenderQueue::Process(pRVar5);
  }
  if (pRVar5->queueEnd < pRVar5->mainPointer + 0x400) {
    RenderQueue::Flush(pRVar5);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x362410` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Integer multiplication |
| 1 | `0x362414` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x40, 4)` | Integer addition |
| 2 | `0x362414` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x362424` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x362424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x362428` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x362428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x362430` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (unique, 0x10000064, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x362430` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(register, 0x4058, 8), (const, 0x7, 8)` | Integer addition |
| 9 | `0x362438` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 10 | `0x362438` | **CBRANCH** | `` | `(ram, 0x362448, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x362440` | **CALL** | `` | `(ram, 0x331790, 8), (ram, 0x99a238, 8)` | Direct function call |
| 12 | `0x362440` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x362448` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x362448` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x362448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x362448` | **COPY** | `(unique, 0x100001bc, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 17 | `0x362450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x11, 4)` | Store value to memory address |
| 18 | `0x362450` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x362450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x362458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x11, 1)` | Store value to memory address |
| 21 | `0x362458` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x362458` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x362458` | **PTRADD** | `(unique, 0x10000164, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x362458` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x362458` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x362458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x362458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x362458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x36245c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x36245c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x362464` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x362468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 33 | `0x362468` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x362468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x362468` | **COPY** | `(unique, 0x100001c4, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 36 | `0x362470` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x362470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x362474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x362474` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x362474` | **CAST** | `(unique, 0x100001f4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 41 | `0x362478` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x362478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x36247c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x362480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 45 | `0x362480` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x362480` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x362480` | **COPY** | `(unique, 0x100001cc, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 48 | `0x362488` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x362488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x36248c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x6, 1)` | Store value to memory address |
| 51 | `0x36248c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x36248c` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x36248c` | **PTRADD** | `(unique, 0x10000184, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x36248c` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x36248c` | **PTRADD** | `(unique, 0x10000194, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x36248c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x36248c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x36248c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x362490` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x362490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x362494` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x362498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 63 | `0x362498` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x362498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x362498` | **COPY** | `(unique, 0x100001d4, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 66 | `0x3624a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x3624a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3624a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (register, 0x4008, 4)` | Store value to memory address |
| 69 | `0x3624a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3624a4` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 71 | `0x3624a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x3624a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3624ac` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x3624b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3624b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 76 | `0x3624b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3624b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3624b8` | **COPY** | `(unique, 0x100001dc, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 79 | `0x3624c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x3624c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3624c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3624c8` | **INT_AND** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 83 | `0x3624c8` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x3624c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 85 | `0x3624cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 86 | `0x3624cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3624cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3624d0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 89 | `0x3624d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3624d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x3624d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3624dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3624e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 94 | `0x3624e0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3624e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dc, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3624e0` | **COPY** | `(unique, 0x100001e4, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 97 | `0x3624e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x3624e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3624ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x8, 1)` | Store value to memory address |
| 100 | `0x3624ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3624ec` | **PTRADD** | `(unique, 0x1000019c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3624ec` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3624ec` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3624ec` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3624ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x3624ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x3624ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x3624f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x3624f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3624f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3624f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 112 | `0x3624f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3624f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e4, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3624f8` | **COPY** | `(unique, 0x100001ec, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 115 | `0x362500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x362500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x362504` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x362504` | **CBRANCH** | `` | `(ram, 0x362510, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x362508` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x362508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x36250c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 122 | `0x36250c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x362510` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x362510` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x362510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ec, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x362514` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x362514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ec, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x362518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ec, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x36251c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000214, 8), (unique, 0x1000021c, 8)` | Integer subtraction |
| 130 | `0x36251c` | **CAST** | `(unique, 0x10000214, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 131 | `0x36251c` | **CAST** | `(unique, 0x1000021c, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 132 | `0x362520` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 133 | `0x362520` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x362524` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x362528` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 136 | `0x362528` | **CALLOTHER** | `(unique, 0x10000224, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 137 | `0x362528` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x362528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 139 | `0x362528` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 140 | `0x362528` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x362528` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x362528` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x362528` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000224, 1)` | Type cast without changing bit representation |
| 144 | `0x36252c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 145 | `0x36252c` | **CBRANCH** | `` | `(ram, 0x362520, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 146 | `0x362530` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x362530` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ec, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x362534` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 149 | `0x362534` | **CBRANCH** | `` | `(ram, 0x362540, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x362538` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x362538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ec, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x36253c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 153 | `0x36253c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x362540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x362540` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x362540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ec, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x362544` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 158 | `0x362544` | **CBRANCH** | `` | `(ram, 0x362550, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 159 | `0x36254c` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100001ec, 8)` | Direct function call |
| 160 | `0x36254c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x362550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x362550` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x362550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ec, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x362554` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x362554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ec, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x362558` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x362560` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 168 | `0x362560` | **CBRANCH** | `` | `(ram, 0x36257c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 169 | `0x362578` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100001ec, 8)` | Direct function call |
| 170 | `0x362578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 171 | `0x362578` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x362578` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 173 | `0x36258c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 174 | `0x36258c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 107 | 107 | 0 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 238 | 347 | 109 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 231 | 347 | 116 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 236 | 347 | 111 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 234 | 716 | 482 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 223 | 676 | 453 |
| uVar2 | (unique, 0x4fd00, 4) | ? | — | 32 | 144 | 112 |
| boneCount | (register, 0x4008, 4) | ? | — | 32 | 141 | 109 |
| val | (register, 0x4010, 8) | ? | — | 170 | 170 | 0 |
| pRVar5 | (unique, 0x100001bc, 8) | ? | — | 654 | 703 | 49 |
| pRVar5 | (unique, 0x100001c4, 8) | ? | — | 657 | 704 | 47 |
| pRVar5 | (unique, 0x100001cc, 8) | ? | — | 660 | 705 | 45 |
| pRVar5 | (unique, 0x100001d4, 8) | ? | — | 663 | 706 | 43 |
| pRVar5 | (unique, 0x100001dc, 8) | ? | — | 667 | 707 | 40 |
| pRVar5 | (unique, 0x100001e4, 8) | ? | — | 670 | 708 | 38 |
| pRVar5 | (unique, 0x100001ec, 8) | ? | — | 256 | 709 | 453 |
| pcVar6 | (register, 0x4000, 8) | ? | — | 168 | 713 | 545 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 81 | 685 | 604 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 122 | 692 | 570 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 186 | 699 | 513 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 214 | 715 | 501 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2Shader * | 1 |
| boneCount | int | 1 |
| val | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar3 | (unique, 0x71800, 1) | 0x362528 | INT_NOTEQUAL@0x36252c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 68

## Decompiler AST

Nodes: 366 | Edges: 365

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3623f0 | — |
| block_1 | BlockNode | B1 | 0x36243c | — |
| block_2 | BlockNode | B2 | 0x362448 | — |
| block_3 | BlockNode | B3 | 0x362508 | — |
| block_4 | BlockNode | B4 | 0x362510 | — |
| block_5 | BlockNode | B5 | 0x362520 | — |
| block_6 | BlockNode | B6 | 0x362528 | — |
| block_7 | BlockNode | B7 | 0x362528 | — |
| block_8 | BlockNode | B8 | 0x362530 | — |
| block_9 | BlockNode | B9 | 0x362538 | — |
| block_10 | BlockNode | B10 | 0x362540 | — |
| block_11 | BlockNode | B11 | 0x362548 | — |
| block_12 | BlockNode | B12 | 0x362550 | — |
| block_13 | BlockNode | B13 | 0x36257c | — |
| block_14 | BlockNode | B14 | 0x362564 | — |
| stmt_0 | StmtNode | assignment | 0x362410 | 0 |
| expr_1 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x362414 | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x40, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x362414 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 8) (unique, 0x22f00, 4) | — | — |
| stmt_6 | StmtNode | load | 0x362424 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x362424 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x418, 8) | — | — |
| stmt_10 | StmtNode | load | 0x362428 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x362428 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x400, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x362430 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (unique, 0x10000064, 8), (const, ... | — | — |
| stmt_16 | StmtNode | assignment | 0x362430 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (register, 0x4058, 8), (const, 0x7, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x362438 | 9 |
| expr_19 | ExprNode | (unique, 0x2000, 1) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x362438 | 10 |
| expr_21 | ExprNode | None (ram, 0x362448, 1), (unique, 0x2000, 1) | — | — |
| stmt_22 | StmtNode | call | 0x362440 | 11 |
| expr_23 | ExprNode | None (ram, 0x331790, 8), (ram, 0x99a238, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x362440 | 12 |
| expr_25 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4d, 4) | — | — |
| stmt_26 | StmtNode | load | 0x362448 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x362448 | 14 |
| expr_29 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x362448 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x362448 | 16 |
| expr_33 | ExprNode | (unique, 0x100001bc, 8) (ram, 0x99a238, 8) | — | — |
| stmt_34 | StmtNode | store | 0x362450 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x11, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x362450 | 18 |
| expr_37 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x54, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x362450 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_40 | StmtNode | store | 0x362458 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x11, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x362458 | 21 |
| expr_43 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x57, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x362458 | 22 |
| expr_45 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x362458 | 23 |
| expr_47 | ExprNode | (unique, 0x10000164, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x362458 | 24 |
| expr_49 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x362458 | 25 |
| expr_51 | ExprNode | (unique, 0x10000174, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | store | 0x362458 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x362458 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x362458 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | load | 0x36245c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36245c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bc, 8), (const, 0x420, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x362464 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | store | 0x362468 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x362468 | 33 |
| expr_67 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x65, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x362468 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bc, 8), (const, 0x420, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x362468 | 35 |
| expr_71 | ExprNode | (unique, 0x100001c4, 8) (ram, 0x99a238, 8) | — | — |
| stmt_72 | StmtNode | load | 0x362470 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x362470 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_76 | StmtNode | store | 0x362474 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x362474 | 39 |
| expr_79 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x362474 | 40 |
| expr_81 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | load | 0x362478 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x362478 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c4, 8), (const, 0x420, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36247c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | store | 0x362480 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x362480 | 45 |
| expr_91 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x76, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x362480 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c4, 8), (const, 0x420, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x362480 | 47 |
| expr_95 | ExprNode | (unique, 0x100001cc, 8) (ram, 0x99a238, 8) | — | — |
| stmt_96 | StmtNode | load | 0x362488 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x362488 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_100 | StmtNode | store | 0x36248c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x6, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x36248c | 51 |
| expr_103 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36248c | 52 |
| expr_105 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x36248c | 53 |
| expr_107 | ExprNode | (unique, 0x10000184, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x36248c | 54 |
| expr_109 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x36248c | 55 |
| expr_111 | ExprNode | (unique, 0x10000194, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | store | 0x36248c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x36248c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x36248c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | load | 0x362490 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x362490 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cc, 8), (const, 0x420, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x362494 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | store | 0x362498 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x362498 | 63 |
| expr_127 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x87, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x362498 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cc, 8), (const, 0x420, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x362498 | 65 |
| expr_131 | ExprNode | (unique, 0x100001d4, 8) (ram, 0x99a238, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3624a0 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3624a0 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_136 | StmtNode | store | 0x3624a4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (register, 0x4008, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3624a4 | 69 |
| expr_139 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3624a4 | 70 |
| expr_141 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4048, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3624a8 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3624a8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d4, 8), (const, 0x420, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3624ac | 73 |
| expr_147 | ExprNode | (register, 0x40a0, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3624b4 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3624b8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3624b8 | 76 |
| expr_153 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3624b8 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d4, 8), (const, 0x420, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3624b8 | 78 |
| expr_157 | ExprNode | (unique, 0x100001dc, 8) (ram, 0x99a238, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3624c0 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3624c0 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3624c4 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3624c8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3624c8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000204, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3624c8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_170 | StmtNode | store | 0x3624cc | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3624cc | 86 |
| expr_173 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3624cc | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_176 | StmtNode | call | 0x3624d0 | 88 |
| expr_177 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_178 | StmtNode | assignment | 0x3624d0 | 89 |
| expr_179 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xaa, 4) | — | — |
| stmt_180 | StmtNode | load | 0x3624d4 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3624d4 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dc, 8), (const, 0x420, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3624dc | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x... | — | — |
| stmt_186 | StmtNode | store | 0x3624e0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3624e0 | 94 |
| expr_189 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3624e0 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dc, 8), (const, 0x420, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3624e0 | 96 |
| expr_193 | ExprNode | (unique, 0x100001e4, 8) (ram, 0x99a238, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3624e8 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3624e8 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_198 | StmtNode | store | 0x3624ec | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x8, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3624ec | 100 |
| expr_201 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xbc, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3624ec | 101 |
| expr_203 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3624ec | 102 |
| expr_205 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3624ec | 103 |
| expr_207 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3624ec | 104 |
| expr_209 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | store | 0x3624ec | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | store | 0x3624ec | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | store | 0x3624ec | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | load | 0x3624f0 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3624f0 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e4, 8), (const, 0x420, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3624f4 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3624f8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3624f8 | 112 |
| expr_225 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3624f8 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e4, 8), (const, 0x420, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3624f8 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ec, 8) (ram, 0x99a238, 8) | — | — |
| stmt_230 | StmtNode | load | 0x362500 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x362500 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x362504 | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x362504 | 118 |
| expr_237 | ExprNode | None (ram, 0x362510, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | load | 0x362508 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x362508 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_242 | StmtNode | call | 0x36250c | 121 |
| expr_243 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x36250c | 122 |
| expr_245 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd2, 4) | — | — |
| stmt_246 | StmtNode | load | 0x362510 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x362510 | 124 |
| expr_249 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x362510 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ec, 8), (const, 0x420, 8) | — | — |
| stmt_252 | StmtNode | load | 0x362514 | 126 |
| expr_253 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x362514 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ec, 8), (const, 0x418, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x362518 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ec, 8), (const, 0x418, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x36251c | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (unique, 0x10000214, 8), (unique, 0x1000021c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x36251c | 130 |
| expr_261 | ExprNode | (unique, 0x10000214, 8) (register, 0x4048, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x36251c | 131 |
| expr_263 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4050, 8) | — | — |
| stmt_264 | StmtNode | load | 0x362520 | 132 |
| expr_265 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x362520 | 133 |
| expr_267 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x362524 | 134 |
| expr_269 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_270 | StmtNode | assignment | 0x362528 | 135 |
| expr_271 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | call | 0x362528 | 136 |
| expr_273 | ExprNode | (unique, 0x10000224, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x362528 | 137 |
| expr_275 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_276 | StmtNode | store | 0x362528 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_278 | StmtNode | call | 0x362528 | 139 |
| expr_279 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x362528 | 140 |
| expr_281 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x362528 | 141 |
| expr_283 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xeb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x362528 | 142 |
| expr_285 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x362528 | 143 |
| expr_287 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000224, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x36252c | 144 |
| expr_289 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x36252c | 145 |
| expr_291 | ExprNode | None (ram, 0x362520, 1), (unique, 0x31300, 1) | — | — |
| stmt_292 | StmtNode | load | 0x362530 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x362530 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ec, 8), (const, 0x3e9, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x362534 | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x362534 | 149 |
| expr_299 | ExprNode | None (ram, 0x362540, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | load | 0x362538 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x362538 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ec, 8), (const, 0x3f0, 8) | — | — |
| stmt_304 | StmtNode | call | 0x36253c | 152 |
| expr_305 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x36253c | 153 |
| expr_307 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf8, 4) | — | — |
| stmt_308 | StmtNode | load | 0x362540 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x362540 | 155 |
| expr_311 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x362540 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ec, 8), (const, 0x3e8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x362544 | 157 |
| expr_315 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x362544 | 158 |
| expr_317 | ExprNode | None (ram, 0x362550, 1), (unique, 0x31300, 1) | — | — |
| stmt_318 | StmtNode | call | 0x36254c | 159 |
| expr_319 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x100001ec, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x36254c | 160 |
| expr_321 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x100, 4) | — | — |
| stmt_322 | StmtNode | load | 0x362550 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x362550 | 162 |
| expr_325 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x362550 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ec, 8), (const, 0x418, 8) | — | — |
| stmt_328 | StmtNode | load | 0x362554 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x362554 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ec, 8), (const, 0x400, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x362558 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x362560 | 167 |
| expr_335 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x362560 | 168 |
| expr_337 | ExprNode | None (ram, 0x36257c, 1), (unique, 0x2000, 1) | — | — |
| stmt_338 | StmtNode | call | 0x362578 | 169 |
| expr_339 | ExprNode | None (ram, 0x331790, 8), (unique, 0x100001ec, 8) | — | — |
| stmt_340 | StmtNode | return | 0x362578 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x362578 | 171 |
| expr_343 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x12e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x362578 | 172 |
| expr_345 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_346 | StmtNode | return | 0x36258c | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x36258c | 174 |
| expr_349 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x362410 | (unique, 0x4fd00, 4) = int_mult((register, 0x4008, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 1 | 0x362414 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x40, 4) | exact |
| 2 | 0x362414 | (register, 0x4058, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4058, 8) | (unique, 0x22f00, 4) | inferred |
| 3 | 0x362424 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x362424 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x418, 8) | inferred |
| 5 | 0x362428 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x362428 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x400, 8) | inferred |
| 7 | 0x362430 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000064, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (unique, 0x10000064, 8), (const, 0x1, 8) | inferred |
| 8 | 0x362430 | (unique, 0x10000064, 8) = (register, 0x4058, 8) + (const, 0x7, 8) | (unique, 0x10000064, 8) | (register, 0x4058, 8), (const, 0x7, 8) | exact |
| 9 | 0x362438 | (unique, 0x2000, 1) = int_less((register, 0x4050, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x362438 | if ((unique, 0x2000, 1)) goto (ram, 0x362448, 1) |  | (ram, 0x362448, 1), (unique, 0x2000, 1) | inferred |
| 11 | 0x362440 | (ram, 0x331790, 8)((ram, 0x99a238, 8)) |  | (ram, 0x331790, 8), (ram, 0x99a238, 8) | inferred |
| 12 | 0x362440 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4d, 4) | inferred |
| 13 | 0x362448 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x362448 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 15 | 0x362448 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 16 | 0x362448 | (unique, 0x100001bc, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100001bc, 8) | (ram, 0x99a238, 8) | inferred |
| 17 | 0x362450 | *((unique, 0xc000, 8)) = (const, 0x11, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x11, 4) | exact |
| 18 | 0x362450 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x54, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x54, 4) | inferred |
| 19 | 0x362450 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 20 | 0x362458 | *((unique, 0x1000015c, 8)) = (const, 0x11, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x11, 1) | exact |
| 21 | 0x362458 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x57, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x57, 4) | inferred |
| 22 | 0x362458 | (unique, 0x1000015c, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000015c, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 23 | 0x362458 | (unique, 0x10000164, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000164, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 24 | 0x362458 | (unique, 0x1000016c, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000016c, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 25 | 0x362458 | (unique, 0x10000174, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000174, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 26 | 0x362458 | *((unique, 0x10000164, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000164, 8), (const, 0x0, 1) | exact |
| 27 | 0x362458 | *((unique, 0x1000016c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (const, 0x0, 1) | exact |
| 28 | 0x362458 | *((unique, 0x10000174, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 1) | exact |
| 29 | 0x36245c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x36245c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bc, 8), (const, 0x420, 8) | inferred |
| 31 | 0x362464 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 32 | 0x362468 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 33 | 0x362468 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x65, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x65, 4) | inferred |
| 34 | 0x362468 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bc, 8), (const, 0x420, 8) | inferred |
| 35 | 0x362468 | (unique, 0x100001c4, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100001c4, 8) | (ram, 0x99a238, 8) | inferred |
| 36 | 0x362470 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x362470 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 38 | 0x362474 | *((unique, 0x100001f4, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x4000, 8) | exact |
| 39 | 0x362474 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6b, 4) | inferred |
| 40 | 0x362474 | (unique, 0x100001f4, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001f4, 8) | (register, 0x4048, 8) | inferred |
| 41 | 0x362478 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x362478 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c4, 8), (const, 0x420, 8) | inferred |
| 43 | 0x36247c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 44 | 0x362480 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 45 | 0x362480 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x76, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x76, 4) | inferred |
| 46 | 0x362480 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c4, 8), (const, 0x420, 8) | inferred |
| 47 | 0x362480 | (unique, 0x100001cc, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100001cc, 8) | (ram, 0x99a238, 8) | inferred |
| 48 | 0x362488 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x362488 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 50 | 0x36248c | *((unique, 0x1000017c, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x6, 1) | exact |
| 51 | 0x36248c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7c, 4) | inferred |
| 52 | 0x36248c | (unique, 0x1000017c, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000017c, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 53 | 0x36248c | (unique, 0x10000184, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000184, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 54 | 0x36248c | (unique, 0x1000018c, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000018c, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 55 | 0x36248c | (unique, 0x10000194, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000194, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 56 | 0x36248c | *((unique, 0x10000184, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 1) | exact |
| 57 | 0x36248c | *((unique, 0x1000018c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 1) | exact |
| 58 | 0x36248c | *((unique, 0x10000194, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 1) | exact |
| 59 | 0x362490 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x362490 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cc, 8), (const, 0x420, 8) | inferred |
| 61 | 0x362494 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 62 | 0x362498 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 63 | 0x362498 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x87, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x87, 4) | inferred |
| 64 | 0x362498 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cc, 8), (const, 0x420, 8) | inferred |
| 65 | 0x362498 | (unique, 0x100001d4, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100001d4, 8) | (ram, 0x99a238, 8) | inferred |
| 66 | 0x3624a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x3624a0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 68 | 0x3624a4 | *((unique, 0x100001fc, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (register, 0x4008, 4) | exact |
| 69 | 0x3624a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8d, 4) | inferred |
| 70 | 0x3624a4 | (unique, 0x100001fc, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001fc, 8) | (register, 0x4048, 8) | inferred |
| 71 | 0x3624a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x3624a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d4, 8), (const, 0x420, 8) | inferred |
| 73 | 0x3624ac | (register, 0x40a0, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4fd00, 4) | inferred |
| 74 | 0x3624b4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3624b8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 76 | 0x3624b8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9a, 4) | inferred |
| 77 | 0x3624b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d4, 8), (const, 0x420, 8) | inferred |
| 78 | 0x3624b8 | (unique, 0x100001dc, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100001dc, 8) | (ram, 0x99a238, 8) | inferred |
| 79 | 0x3624c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x3624c0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 81 | 0x3624c4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 82 | 0x3624c8 | (unique, 0x1000020c, 8) = int_and((unique, 0x10000204, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 83 | 0x3624c8 | (unique, 0x10000204, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000204, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x3624c8 | (register, 0x4000, 8) = cast((unique, 0x1000020c, 8)) | (register, 0x4000, 8) | (unique, 0x1000020c, 8) | inferred |
| 85 | 0x3624cc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 86 | 0x3624cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa8, 4) | inferred |
| 87 | 0x3624cc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 88 | 0x3624d0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x40a0, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 89 | 0x3624d0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xaa, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xaa, 4) | inferred |
| 90 | 0x3624d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x3624d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dc, 8), (const, 0x420, 8) | inferred |
| 92 | 0x3624dc | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3624e0 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 94 | 0x3624e0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb6, 4) | inferred |
| 95 | 0x3624e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dc, 8), (const, 0x420, 8) | inferred |
| 96 | 0x3624e0 | (unique, 0x100001e4, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100001e4, 8) | (ram, 0x99a238, 8) | inferred |
| 97 | 0x3624e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x3624e8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 99 | 0x3624ec | *((unique, 0x1000019c, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x8, 1) | exact |
| 100 | 0x3624ec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xbc, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xbc, 4) | inferred |
| 101 | 0x3624ec | (unique, 0x1000019c, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000019c, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 102 | 0x3624ec | (unique, 0x100001a4, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001a4, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 103 | 0x3624ec | (unique, 0x100001ac, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001ac, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 104 | 0x3624ec | (unique, 0x100001b4, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001b4, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 105 | 0x3624ec | *((unique, 0x100001a4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 1) | exact |
| 106 | 0x3624ec | *((unique, 0x100001ac, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 1) | exact |
| 107 | 0x3624ec | *((unique, 0x100001b4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 1) | exact |
| 108 | 0x3624f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x3624f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e4, 8), (const, 0x420, 8) | inferred |
| 110 | 0x3624f4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 111 | 0x3624f8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 112 | 0x3624f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc7, 4) | inferred |
| 113 | 0x3624f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e4, 8), (const, 0x420, 8) | inferred |
| 114 | 0x3624f8 | (unique, 0x100001ec, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100001ec, 8) | (ram, 0x99a238, 8) | inferred |
| 115 | 0x362500 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x362500 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 117 | 0x362504 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 118 | 0x362504 | if ((unique, 0x31500, 1)) goto (ram, 0x362510, 1) |  | (ram, 0x362510, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x362508 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x362508 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 121 | 0x36250c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x36250c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd2, 4) | inferred |
| 123 | 0x362510 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x362510 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 125 | 0x362510 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ec, 8), (const, 0x420, 8) | inferred |
| 126 | 0x362514 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x362514 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ec, 8), (const, 0x418, 8) | inferred |
| 128 | 0x362518 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ec, 8), (const, 0x418, 8) | inferred |
| 129 | 0x36251c | (register, 0x4048, 8) = (unique, 0x10000214, 8) - (unique, 0x1000021c, 8) | (register, 0x4048, 8) | (unique, 0x10000214, 8), (unique, 0x1000021c, 8) | exact |
| 130 | 0x36251c | (unique, 0x10000214, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000214, 8) | (register, 0x4048, 8) | inferred |
| 131 | 0x36251c | (unique, 0x1000021c, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000021c, 8) | (register, 0x4050, 8) | inferred |
| 132 | 0x362520 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 133 | 0x362520 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 134 | 0x362524 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 135 | 0x362528 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 136 | 0x362528 | (unique, 0x10000224, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000224, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 137 | 0x362528 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 138 | 0x362528 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 139 | 0x362528 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 140 | 0x362528 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 141 | 0x362528 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xeb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xeb, 4) | inferred |
| 142 | 0x362528 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 143 | 0x362528 | (unique, 0x71b00, 1) = cast((unique, 0x10000224, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000224, 1) | inferred |
| 144 | 0x36252c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 145 | 0x36252c | if ((unique, 0x31300, 1)) goto (ram, 0x362520, 1) |  | (ram, 0x362520, 1), (unique, 0x31300, 1) | inferred |
| 146 | 0x362530 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x362530 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ec, 8), (const, 0x3e9, 8) | inferred |
| 148 | 0x362534 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 149 | 0x362534 | if ((unique, 0x31500, 1)) goto (ram, 0x362540, 1) |  | (ram, 0x362540, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x362538 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x362538 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ec, 8), (const, 0x3f0, 8) | inferred |
| 152 | 0x36253c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x36253c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf8, 4) | inferred |
| 154 | 0x362540 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x362540 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 156 | 0x362540 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ec, 8), (const, 0x3e8, 8) | inferred |
| 157 | 0x362544 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 158 | 0x362544 | if ((unique, 0x31300, 1)) goto (ram, 0x362550, 1) |  | (ram, 0x362550, 1), (unique, 0x31300, 1) | inferred |
| 159 | 0x36254c | (ram, 0x32a5a0, 8)((unique, 0x100001ec, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x100001ec, 8) | inferred |
| 160 | 0x36254c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x100, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x100, 4) | inferred |
| 161 | 0x362550 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x362550 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 163 | 0x362550 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ec, 8), (const, 0x418, 8) | inferred |
| 164 | 0x362554 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x362554 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ec, 8), (const, 0x400, 8) | inferred |
| 166 | 0x362558 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 167 | 0x362560 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 168 | 0x362560 | if ((unique, 0x2000, 1)) goto (ram, 0x36257c, 1) |  | (ram, 0x36257c, 1), (unique, 0x2000, 1) | inferred |
| 169 | 0x362578 | (ram, 0x331790, 8)((unique, 0x100001ec, 8)) |  | (ram, 0x331790, 8), (unique, 0x100001ec, 8) | inferred |
| 170 | 0x362578 | return  |  | (const, 0x0, 8) | inferred |
| 171 | 0x362578 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x12e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x12e, 4) | inferred |
| 172 | 0x362578 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 173 | 0x36258c | return  |  | (const, 0x0, 8) | inferred |
| 174 | 0x36258c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3623f0\n0x362438"]
    BB1["Block 1\n0x36243c\n0x362444"]
    BB2["Block 2\n0x362448\n0x362504"]
    BB3["Block 3\n0x362508\n0x36250c"]
    BB4["Block 4\n0x362510\n0x36251c"]
    BB5["Block 5\n0x362520\n0x362528"]
    BB6["Block 6\n0x362528\n0x362528"]
    BB7["Block 7\n0x362528\n0x36252c"]
    BB8["Block 8\n0x362530\n0x362534"]
    BB9["Block 9\n0x362538\n0x36253c"]
    BB10["Block 10\n0x362540\n0x362544"]
    BB11["Block 11\n0x362548\n0x36254c"]
    BB12["Block 12\n0x362550\n0x362560"]
    BB13["Block 13\n0x36257c\n0x36258c"]
    BB14["Block 14\n0x362564\n0x362578"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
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
| 0 | 0x3623f0 | 0x362438 | 0 | 2 |
| 1 | 0x36243c | 0x362444 | 1 | 1 |
| 2 | 0x362448 | 0x362504 | 2 | 2 |
| 3 | 0x362508 | 0x36250c | 1 | 1 |
| 4 | 0x362510 | 0x36251c | 2 | 1 |
| 5 | 0x362520 | 0x362528 | 2 | 2 |
| 6 | 0x362528 | 0x362528 | 1 | 1 |
| 7 | 0x362528 | 0x36252c | 2 | 2 |
| 8 | 0x362530 | 0x362534 | 1 | 2 |
| 9 | 0x362538 | 0x36253c | 1 | 1 |
| 10 | 0x362540 | 0x362544 | 2 | 2 |
| 11 | 0x362548 | 0x36254c | 1 | 1 |
| 12 | 0x362550 | 0x362560 | 2 | 2 |
| 13 | 0x36257c | 0x36258c | 1 | 0 |
| 14 | 0x362564 | 0x362578 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x3623f0\n0x36243b"]
    BB1["Block 1\n0x36243c\n0x362447"]
    BB2["Block 2\n0x362448\n0x362507"]
    BB3["Block 3\n0x362508\n0x36250f"]
    BB4["Block 4\n0x362510\n0x36251f"]
    BB5["Block 5\n0x362520\n0x36252f"]
    BB6["Block 6\n0x362530\n0x362537"]
    BB7["Block 7\n0x362538\n0x36253f"]
    BB8["Block 8\n0x362540\n0x362547"]
    BB9["Block 9\n0x362548\n0x36254f"]
    BB10["Block 10\n0x362550\n0x362563"]
    BB11["Block 11\n0x362564\n0x36257b"]
    BB12["Block 12\n0x36257c\n0x36258f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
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
| 0 | 0x3623f0 | 0x36243b | 19 |
| 1 | 0x36243c | 0x362447 | 3 |
| 2 | 0x362448 | 0x362507 | 48 |
| 3 | 0x362508 | 0x36250f | 2 |
| 4 | 0x362510 | 0x36251f | 4 |
| 5 | 0x362520 | 0x36252f | 4 |
| 6 | 0x362530 | 0x362537 | 2 |
| 7 | 0x362538 | 0x36253f | 2 |
| 8 | 0x362540 | 0x362547 | 2 |
| 9 | 0x362548 | 0x36254f | 2 |
| 10 | 0x362550 | 0x362563 | 5 |
| 11 | 0x362564 | 0x36257b | 6 |
| 12 | 0x36257c | 0x36258f | 5 |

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
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ES2Shader * |
| parameter | boneCount | int |
| parameter | val | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0x10000164, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    SetBonesConstant["SetBonesConstant"]
    Flush_callee["Flush"]
    SetBonesConstant -->|"call"| Flush_callee
    memcpy_callee["memcpy"]
    SetBonesConstant -->|"call"| memcpy_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    SetBonesConstant -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    SetBonesConstant -->|"call"| None_callee
    None_callee[""]
    SetBonesConstant -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    SetBonesConstant -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    SetBonesConstant -->|"call"| Process_callee
    Flush_callee["Flush"]
    SetBonesConstant -->|"call"| Flush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Flush` | `RenderQueue` | `0x331790` | `0x362440` | No | Yes | Flush |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3624d0` | No | Yes | memcpy |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x36250c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x362528` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x362528` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x36253c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x36254c` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x362578` | No | Yes | Flush |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8683b8` | — | — | INDIRECTION | No | Yes |
| `0x88d958` | — | — | DATA | No | Yes |
| `0x922180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ES2Shader::SetBonesConstant | ES2Shader | WRITE | Yes | Yes |

## Class Context: `ES2Shader`

```mermaid
classDiagram
    class ES2Shader {
        RQShader super_RQShader
        ES2VectorBinding[24] vBindings
        ES2MatrixBinding[4] mBindings
        GLint bonesLocation
        GLuint pixelShader
        ES2Shader()
        CheckCompile()
        InitializeAfterCompile()
        SetActive()
        virtual ~ES2Shader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922150`
