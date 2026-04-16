# Function: `SetMipMode`

> **Qualified Name:** `RQTexture::SetMipMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x369208` |
| **Signature** | `void SetMipMode(RQTexture * this, RQMipMode mode)` |
| **Return Type** | `void` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x369208` .. `0x36930f` |

## Function Metadata

**Comment:**

RQTexture.cpp:44
DWARF DIE: c4f13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetMipMode(RQTexture * this, RQMipMode mode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x369208
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: void SetMipMode(RQTexture * this, RQMipMode mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: RQTexture * | RQTexture
 * TYPE: char * * | char
 * TYPE: RQMipMode | RQMipMode
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 */

/* RQTexture.cpp:44
   DWARF DIE: c4f13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetMipMode(RQTexture * this, RQMipMode mode) */

void __thiscall RQTexture::SetMipMode(RQTexture *this,RQMipMode mode)

{
  char **ppcVar1;
  RQMipMode RVar2;
  char cVar3;
  bool bVar4;
  RenderQueue *pRVar5;
  char *pcVar6;
  
  RVar2 = MM_LinearLinear;
  if (this->hasMips == false) {
    RVar2 = mode;
  }
  if (RVar2 != this->mipMode) {
    this->mipMode = RVar2;
    pRVar5 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
    pcVar6 = renderQueue->mainWorkPointer;
    renderQueue->curQueueingCommand = rqTextureMipMode;
    pcVar6[0] = '\x14';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
    pRVar5 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: RQTexture * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    *(RQTexture **)renderQueue->mainWorkPointer = this;
    pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 8;
    pRVar5 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
    *(RQMipMode *)renderQueue->mainWorkPointer = RVar2;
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
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x369214` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x369214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x369218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x369218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x36921c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x369224` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x369224` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000013f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x369224` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 8 | `0x369224` | **COPY** | `(unique, 0x1000013b, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 9 | `0x369224` | **COPY** | `(unique, 0x1000013f, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 10 | `0x369228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 11 | `0x36922c` | **CBRANCH** | `` | `(ram, 0x369304, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x369230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 13 | `0x369230` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x369230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x369230` | **COPY** | `(unique, 0x1000011b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 16 | `0x369244` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x369244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x369248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4)` | Store value to memory address |
| 19 | `0x369248` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x369248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x36924c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x14, 1)` | Store value to memory address |
| 22 | `0x36924c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x36924c` | **PTRADD** | `(unique, 0x100000fb, 8)` | `(register, 0x4058, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x36924c` | **PTRADD** | `(unique, 0x10000103, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x36924c` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x36924c` | **PTRADD** | `(unique, 0x10000113, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x36924c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x36924c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x36924c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x369250` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x369250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x369254` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x369258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 34 | `0x369258` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x369258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x369258` | **COPY** | `(unique, 0x10000123, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 37 | `0x369260` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x369260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x369264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (register, 0x4000, 8)` | Store value to memory address |
| 40 | `0x369264` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x369264` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 42 | `0x369268` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x369268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x36926c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x369270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 46 | `0x369270` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x369270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x369270` | **COPY** | `(unique, 0x1000012b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 49 | `0x369278` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x369278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x36927c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 52 | `0x36927c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x36927c` | **CAST** | `(unique, 0x1000014b, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 54 | `0x369280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x369280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x369284` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x369288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 58 | `0x369288` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x369288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x369288` | **COPY** | `(unique, 0x10000133, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 61 | `0x369290` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x369290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x369294` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x369294` | **CBRANCH** | `` | `(ram, 0x3692a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x369298` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x369298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x36929c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x36929c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3692a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x3692a0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3692a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3692a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x3692a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3692a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000133, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3692ac` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000153, 8), (unique, 0x1000015b, 8)` | Integer subtraction |
| 76 | `0x3692ac` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 77 | `0x3692ac` | **CAST** | `(unique, 0x1000015b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 78 | `0x3692b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 79 | `0x3692b0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3692b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3692b8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 82 | `0x3692b8` | **CALLOTHER** | `(unique, 0x10000163, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x3692b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3692b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 85 | `0x3692b8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x3692b8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3692b8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3692b8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3692b8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000163, 1)` | Type cast without changing bit representation |
| 90 | `0x3692bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x3692bc` | **CBRANCH** | `` | `(ram, 0x3692b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3692c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x3692c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000133, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3692c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x3692c4` | **CBRANCH** | `` | `(ram, 0x3692d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3692c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x3692c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3692cc` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x3692cc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3692d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x3692d0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3692d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000133, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3692d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 104 | `0x3692d4` | **CBRANCH** | `` | `(ram, 0x3692e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3692dc` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000133, 8)` | Direct function call |
| 106 | `0x3692dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3692e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x3692e0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3692e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3692e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x3692e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3692e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3692f0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 114 | `0x3692f0` | **CBRANCH** | `` | `(ram, 0x369304, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 115 | `0x369300` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000133, 8)` | Direct function call |
| 116 | `0x369300` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x369300` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x369300` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 119 | `0x369304` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x36930c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x36930c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 78 | 471 | 393 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 130 | 486 | 356 |
| RVar2 | (unique, 0x3b200, 4) | ? | — | 42 | 239 | 197 |
| RVar2 | (unique, 0x1000013b, 4) | ? | — | 239 | 503 | 264 |
| RVar2 | (unique, 0x1000013f, 4) | ? | — | 239 | 504 | 265 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 145 | 241 | 96 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 138 | 241 | 103 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 143 | 241 | 98 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 141 | 509 | 368 |
| pRVar5 | (unique, 0x1000011b, 8) | ? | — | 474 | 499 | 25 |
| pRVar5 | (unique, 0x10000123, 8) | ? | — | 477 | 500 | 23 |
| pRVar5 | (unique, 0x1000012b, 8) | ? | — | 480 | 501 | 21 |
| pRVar5 | (unique, 0x10000133, 8) | ? | — | 163 | 502 | 339 |
| mode | (register, 0x4008, 4) | ? | — | 504 | 504 | 0 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 121 | 508 | 387 |
| pcVar6 | (register, 0x4058, 8) | ? | — | 57 | 495 | 438 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RQTexture * | 1 |
| mode | RQMipMode | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar2 | (unique, 0x3b200, 4) | 0x369224 | INT_NOTEQUAL@0x369228, STORE@0x369230, STORE@0x36927c |
| cVar3 | (unique, 0x71800, 1) | 0x3692b8 | INT_NOTEQUAL@0x3692bc |

### SSA Def-Use Graph

Nodes: 16 | Edges: 52

## Decompiler AST

Nodes: 261 | Edges: 260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x369208 | — |
| block_1 | BlockNode | B1 | 0x369224 | — |
| block_2 | BlockNode | B2 | 0x369224 | — |
| block_3 | BlockNode | B3 | 0x369230 | — |
| block_4 | BlockNode | B4 | 0x369298 | — |
| block_5 | BlockNode | B5 | 0x3692a0 | — |
| block_6 | BlockNode | B6 | 0x3692b0 | — |
| block_7 | BlockNode | B7 | 0x3692b8 | — |
| block_8 | BlockNode | B8 | 0x3692b8 | — |
| block_9 | BlockNode | B9 | 0x3692c0 | — |
| block_10 | BlockNode | B10 | 0x3692c8 | — |
| block_11 | BlockNode | B11 | 0x3692d0 | — |
| block_12 | BlockNode | B12 | 0x3692d8 | — |
| block_13 | BlockNode | B13 | 0x3692e0 | — |
| block_14 | BlockNode | B14 | 0x369304 | — |
| block_15 | BlockNode | B15 | 0x3692f4 | — |
| stmt_0 | StmtNode | load | 0x369214 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x369214 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x369218 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x369218 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36921c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x369224 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x369224 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000013b, 4), (unique, 0x1000013f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x369224 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x369224 | 8 |
| expr_17 | ExprNode | (unique, 0x1000013b, 4) (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x369224 | 9 |
| expr_19 | ExprNode | (unique, 0x1000013f, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x369228 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x36922c | 11 |
| expr_23 | ExprNode | None (ram, 0x369304, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | store | 0x369230 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x369230 | 13 |
| expr_27 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x369230 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x369230 | 15 |
| expr_31 | ExprNode | (unique, 0x1000011b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_32 | StmtNode | load | 0x369244 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x369244 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_36 | StmtNode | store | 0x369248 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x369248 | 19 |
| expr_39 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x369248 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_42 | StmtNode | store | 0x36924c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x14, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x36924c | 22 |
| expr_45 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36924c | 23 |
| expr_47 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4058, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36924c | 24 |
| expr_49 | ExprNode | (unique, 0x10000103, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36924c | 25 |
| expr_51 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x36924c | 26 |
| expr_53 | ExprNode | (unique, 0x10000113, 8) (register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | store | 0x36924c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | store | 0x36924c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | store | 0x36924c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | load | 0x369250 | 30 |
| expr_61 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x369250 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0x420, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x369254 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | store | 0x369258 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x369258 | 34 |
| expr_69 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x48, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x369258 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011b, 8), (const, 0x420, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x369258 | 36 |
| expr_73 | ExprNode | (unique, 0x10000123, 8) (ram, 0x99a238, 8) | — | — |
| stmt_74 | StmtNode | load | 0x369260 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x369260 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_78 | StmtNode | store | 0x369264 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x369264 | 40 |
| expr_81 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x369264 | 41 |
| expr_83 | ExprNode | (unique, 0x10000143, 8) (register, 0x4058, 8) | — | — |
| stmt_84 | StmtNode | load | 0x369268 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x369268 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x420, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x36926c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | store | 0x369270 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x369270 | 46 |
| expr_93 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x59, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x369270 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x420, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x369270 | 48 |
| expr_97 | ExprNode | (unique, 0x1000012b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_98 | StmtNode | load | 0x369278 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x369278 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_102 | StmtNode | store | 0x36927c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x3b200, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36927c | 52 |
| expr_105 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36927c | 53 |
| expr_107 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4058, 8) | — | — |
| stmt_108 | StmtNode | load | 0x369280 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x369280 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8), (const, 0x420, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x369284 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | store | 0x369288 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x369288 | 58 |
| expr_117 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x369288 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8), (const, 0x420, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x369288 | 60 |
| expr_121 | ExprNode | (unique, 0x10000133, 8) (ram, 0x99a238, 8) | — | — |
| stmt_122 | StmtNode | load | 0x369290 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x369290 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x369294 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x369294 | 64 |
| expr_129 | ExprNode | None (ram, 0x3692a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | load | 0x369298 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x369298 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_134 | StmtNode | call | 0x36929c | 67 |
| expr_135 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x36929c | 68 |
| expr_137 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x75, 4) | — | — |
| stmt_138 | StmtNode | load | 0x3692a0 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3692a0 | 70 |
| expr_141 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3692a0 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x420, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3692a4 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3692a4 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x418, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3692a8 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000133, 8), (const, 0x418, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3692ac | 75 |
| expr_151 | ExprNode | (register, 0x4048, 8) (unique, 0x10000153, 8), (unique, 0x1000015b, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3692ac | 76 |
| expr_153 | ExprNode | (unique, 0x10000153, 8) (register, 0x4048, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3692ac | 77 |
| expr_155 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4050, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3692b0 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3692b0 | 79 |
| expr_159 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3692b4 | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x3692b8 | 81 |
| expr_163 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | call | 0x3692b8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000163, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x3692b8 | 83 |
| expr_167 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_168 | StmtNode | store | 0x3692b8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_170 | StmtNode | call | 0x3692b8 | 85 |
| expr_171 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3692b8 | 86 |
| expr_173 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3692b8 | 87 |
| expr_175 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3692b8 | 88 |
| expr_177 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3692b8 | 89 |
| expr_179 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000163, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3692bc | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x3692bc | 91 |
| expr_183 | ExprNode | None (ram, 0x3692b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3692c0 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3692c0 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000133, 8), (const, 0x3e9, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3692c4 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x3692c4 | 95 |
| expr_191 | ExprNode | None (ram, 0x3692d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | load | 0x3692c8 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3692c8 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x3f0, 8) | — | — |
| stmt_196 | StmtNode | call | 0x3692cc | 98 |
| expr_197 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3692cc | 99 |
| expr_199 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x9b, 4) | — | — |
| stmt_200 | StmtNode | load | 0x3692d0 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3692d0 | 101 |
| expr_203 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3692d0 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000133, 8), (const, 0x3e8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3692d4 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x3692d4 | 104 |
| expr_209 | ExprNode | None (ram, 0x3692e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | call | 0x3692dc | 105 |
| expr_211 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000133, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3692dc | 106 |
| expr_213 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa3, 4) | — | — |
| stmt_214 | StmtNode | load | 0x3692e0 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3692e0 | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3692e0 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x418, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3692e4 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3692e4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8), (const, 0x400, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3692e8 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3692f0 | 113 |
| expr_227 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x3692f0 | 114 |
| expr_229 | ExprNode | None (ram, 0x369304, 1), (unique, 0x2000, 1) | — | — |
| stmt_230 | StmtNode | call | 0x369300 | 115 |
| expr_231 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000133, 8) | — | — |
| stmt_232 | StmtNode | return | 0x369300 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x369300 | 117 |
| expr_235 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xc5, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x369300 | 118 |
| expr_237 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x369304 | 119 |
| expr_239 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_240 | StmtNode | return | 0x36930c | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x36930c | 121 |
| expr_243 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x369214 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x369214 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x369218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x369218 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x36921c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x369224 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x369224 | (unique, 0x3b200, 4) = phi((unique, 0x1000013b, 4), (unique, 0x1000013f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000013b, 4), (unique, 0x1000013f, 4) | inferred |
| 7 | 0x369224 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 8 | 0x369224 | (unique, 0x1000013b, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000013b, 4) | (register, 0x4040, 4) | inferred |
| 9 | 0x369224 | (unique, 0x1000013f, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000013f, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x369228 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (unique, 0x48f00, 4) | inferred |
| 11 | 0x36922c | if ((register, 0x108, 1)) goto (ram, 0x369304, 1) |  | (ram, 0x369304, 1), (register, 0x108, 1) | inferred |
| 12 | 0x369230 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 13 | 0x369230 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x31, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x31, 4) | inferred |
| 14 | 0x369230 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x369230 | (unique, 0x1000011b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000011b, 8) | (ram, 0x99a238, 8) | inferred |
| 16 | 0x369244 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x369244 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 18 | 0x369248 | *((unique, 0xc000, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x14, 4) | exact |
| 19 | 0x369248 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x369248 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 21 | 0x36924c | *((unique, 0x100000fb, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (const, 0x14, 1) | exact |
| 22 | 0x36924c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3d, 4) | inferred |
| 23 | 0x36924c | (unique, 0x100000fb, 8) = ptradd((register, 0x4058, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000fb, 8) | (register, 0x4058, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 24 | 0x36924c | (unique, 0x10000103, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000103, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 25 | 0x36924c | (unique, 0x1000010b, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000010b, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 26 | 0x36924c | (unique, 0x10000113, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000113, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 27 | 0x36924c | *((unique, 0x10000103, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | exact |
| 28 | 0x36924c | *((unique, 0x1000010b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (const, 0x0, 1) | exact |
| 29 | 0x36924c | *((unique, 0x10000113, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1) | exact |
| 30 | 0x369250 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x369250 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x420, 8) | inferred |
| 32 | 0x369254 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 33 | 0x369258 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 34 | 0x369258 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x48, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x48, 4) | inferred |
| 35 | 0x369258 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011b, 8), (const, 0x420, 8) | inferred |
| 36 | 0x369258 | (unique, 0x10000123, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000123, 8) | (ram, 0x99a238, 8) | inferred |
| 37 | 0x369260 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x369260 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 39 | 0x369264 | *((unique, 0x10000143, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (register, 0x4000, 8) | exact |
| 40 | 0x369264 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4e, 4) | inferred |
| 41 | 0x369264 | (unique, 0x10000143, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000143, 8) | (register, 0x4058, 8) | inferred |
| 42 | 0x369268 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x369268 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x420, 8) | inferred |
| 44 | 0x36926c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 45 | 0x369270 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 46 | 0x369270 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x59, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x59, 4) | inferred |
| 47 | 0x369270 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x420, 8) | inferred |
| 48 | 0x369270 | (unique, 0x1000012b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000012b, 8) | (ram, 0x99a238, 8) | inferred |
| 49 | 0x369278 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x369278 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 51 | 0x36927c | *((unique, 0x1000014b, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (unique, 0x3b200, 4) | exact |
| 52 | 0x36927c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5f, 4) | inferred |
| 53 | 0x36927c | (unique, 0x1000014b, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000014b, 8) | (register, 0x4058, 8) | inferred |
| 54 | 0x369280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x369280 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8), (const, 0x420, 8) | inferred |
| 56 | 0x369284 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 57 | 0x369288 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 58 | 0x369288 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6a, 4) | inferred |
| 59 | 0x369288 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8), (const, 0x420, 8) | inferred |
| 60 | 0x369288 | (unique, 0x10000133, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000133, 8) | (ram, 0x99a238, 8) | inferred |
| 61 | 0x369290 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x369290 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 63 | 0x369294 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 64 | 0x369294 | if ((unique, 0x31500, 1)) goto (ram, 0x3692a0, 1) |  | (ram, 0x3692a0, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x369298 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x369298 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 67 | 0x36929c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x36929c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x75, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x75, 4) | inferred |
| 69 | 0x3692a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x3692a0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 71 | 0x3692a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x420, 8) | inferred |
| 72 | 0x3692a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x3692a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x418, 8) | inferred |
| 74 | 0x3692a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000133, 8), (const, 0x418, 8) | inferred |
| 75 | 0x3692ac | (register, 0x4048, 8) = (unique, 0x10000153, 8) - (unique, 0x1000015b, 8) | (register, 0x4048, 8) | (unique, 0x10000153, 8), (unique, 0x1000015b, 8) | exact |
| 76 | 0x3692ac | (unique, 0x10000153, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000153, 8) | (register, 0x4048, 8) | inferred |
| 77 | 0x3692ac | (unique, 0x1000015b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000015b, 8) | (register, 0x4050, 8) | inferred |
| 78 | 0x3692b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 79 | 0x3692b0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 80 | 0x3692b4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3692b8 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 82 | 0x3692b8 | (unique, 0x10000163, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000163, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 83 | 0x3692b8 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 84 | 0x3692b8 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 85 | 0x3692b8 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 86 | 0x3692b8 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 87 | 0x3692b8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8e, 4) | inferred |
| 88 | 0x3692b8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 89 | 0x3692b8 | (unique, 0x71b00, 1) = cast((unique, 0x10000163, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000163, 1) | inferred |
| 90 | 0x3692bc | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 91 | 0x3692bc | if ((unique, 0x31300, 1)) goto (ram, 0x3692b0, 1) |  | (ram, 0x3692b0, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x3692c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x3692c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000133, 8), (const, 0x3e9, 8) | inferred |
| 94 | 0x3692c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 95 | 0x3692c4 | if ((unique, 0x31500, 1)) goto (ram, 0x3692d0, 1) |  | (ram, 0x3692d0, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x3692c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x3692c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x3f0, 8) | inferred |
| 98 | 0x3692cc | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x3692cc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x9b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x9b, 4) | inferred |
| 100 | 0x3692d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x3692d0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 102 | 0x3692d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000133, 8), (const, 0x3e8, 8) | inferred |
| 103 | 0x3692d4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 104 | 0x3692d4 | if ((unique, 0x31300, 1)) goto (ram, 0x3692e0, 1) |  | (ram, 0x3692e0, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x3692dc | (ram, 0x32a5a0, 8)((unique, 0x10000133, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000133, 8) | inferred |
| 106 | 0x3692dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa3, 4) | inferred |
| 107 | 0x3692e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x3692e0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 109 | 0x3692e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x418, 8) | inferred |
| 110 | 0x3692e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x3692e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8), (const, 0x400, 8) | inferred |
| 112 | 0x3692e8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 113 | 0x3692f0 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x3692f0 | if ((unique, 0x2000, 1)) goto (ram, 0x369304, 1) |  | (ram, 0x369304, 1), (unique, 0x2000, 1) | inferred |
| 115 | 0x369300 | (ram, 0x331790, 8)((unique, 0x10000133, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000133, 8) | inferred |
| 116 | 0x369300 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x369300 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xc5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xc5, 4) | inferred |
| 118 | 0x369300 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 119 | 0x369304 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 120 | 0x36930c | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x36930c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x369208\n0x369224"]
    BB1["Block 1\n0x369224\n0x369224"]
    BB2["Block 2\n0x369224\n0x36922c"]
    BB3["Block 3\n0x369230\n0x369294"]
    BB4["Block 4\n0x369298\n0x36929c"]
    BB5["Block 5\n0x3692a0\n0x3692ac"]
    BB6["Block 6\n0x3692b0\n0x3692b8"]
    BB7["Block 7\n0x3692b8\n0x3692b8"]
    BB8["Block 8\n0x3692b8\n0x3692bc"]
    BB9["Block 9\n0x3692c0\n0x3692c4"]
    BB10["Block 10\n0x3692c8\n0x3692cc"]
    BB11["Block 11\n0x3692d0\n0x3692d4"]
    BB12["Block 12\n0x3692d8\n0x3692dc"]
    BB13["Block 13\n0x3692e0\n0x3692f0"]
    BB14["Block 14\n0x369304\n0x36930c"]
    BB15["Block 15\n0x3692f4\n0x369300"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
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
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x369208 | 0x369224 | 0 | 2 |
| 1 | 0x369224 | 0x369224 | 1 | 1 |
| 2 | 0x369224 | 0x36922c | 2 | 2 |
| 3 | 0x369230 | 0x369294 | 1 | 2 |
| 4 | 0x369298 | 0x36929c | 1 | 1 |
| 5 | 0x3692a0 | 0x3692ac | 2 | 1 |
| 6 | 0x3692b0 | 0x3692b8 | 2 | 2 |
| 7 | 0x3692b8 | 0x3692b8 | 1 | 1 |
| 8 | 0x3692b8 | 0x3692bc | 2 | 2 |
| 9 | 0x3692c0 | 0x3692c4 | 1 | 2 |
| 10 | 0x3692c8 | 0x3692cc | 1 | 1 |
| 11 | 0x3692d0 | 0x3692d4 | 2 | 2 |
| 12 | 0x3692d8 | 0x3692dc | 1 | 1 |
| 13 | 0x3692e0 | 0x3692f0 | 2 | 2 |
| 14 | 0x369304 | 0x36930c | 2 | 0 |
| 15 | 0x3692f4 | 0x369300 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x369208\n0x36922f"]
    BB1["Block 1\n0x369230\n0x369297"]
    BB2["Block 2\n0x369298\n0x36929f"]
    BB3["Block 3\n0x3692a0\n0x3692af"]
    BB4["Block 4\n0x3692b0\n0x3692bf"]
    BB5["Block 5\n0x3692c0\n0x3692c7"]
    BB6["Block 6\n0x3692c8\n0x3692cf"]
    BB7["Block 7\n0x3692d0\n0x3692d7"]
    BB8["Block 8\n0x3692d8\n0x3692df"]
    BB9["Block 9\n0x3692e0\n0x3692f3"]
    BB10["Block 10\n0x3692f4\n0x369303"]
    BB11["Block 11\n0x369304\n0x36930f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x369208 | 0x36922f | 10 |
| 1 | 0x369230 | 0x369297 | 26 |
| 2 | 0x369298 | 0x36929f | 2 |
| 3 | 0x3692a0 | 0x3692af | 4 |
| 4 | 0x3692b0 | 0x3692bf | 4 |
| 5 | 0x3692c0 | 0x3692c7 | 2 |
| 6 | 0x3692c8 | 0x3692cf | 2 |
| 7 | 0x3692d0 | 0x3692d7 | 2 |
| 8 | 0x3692d8 | 0x3692df | 2 |
| 9 | 0x3692e0 | 0x3692f3 | 5 |
| 10 | 0x3692f4 | 0x369303 | 4 |
| 11 | 0x369304 | 0x36930f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RQTexture * |
| parameter | mode | RQMipMode |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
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
    SetMipMode["SetMipMode"]
    OS_MutexObtain_callee["OS_MutexObtain"]
    SetMipMode -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    SetMipMode -->|"call"| None_callee
    None_callee[""]
    SetMipMode -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    SetMipMode -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    SetMipMode -->|"call"| Process_callee
    Flush_callee["Flush"]
    SetMipMode -->|"call"| Flush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x36929c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3692b8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3692b8` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3692cc` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3692dc` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x369300` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868698` | — | — | INDIRECTION | No | Yes |
| `0x88e530` | — | — | DATA | No | Yes |
| `0x9221f8` | — | — | DATA | No | Yes |
| `0x922240` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQTexture::SetMipMode | RQTexture | WRITE | Yes | Yes |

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
