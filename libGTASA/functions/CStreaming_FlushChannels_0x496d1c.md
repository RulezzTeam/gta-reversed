# Function: `FlushChannels`

> **Qualified Name:** `CStreaming::FlushChannels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x496d1c` |
| **Signature** | `void FlushChannels(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x496d1c` .. `0x496e5f` |

## Function Metadata

**Comment:**

streaming.cpp:3183
DWARF DIE: 48a313
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x496d1c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void FlushChannels(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: ProcessLoadingChannel @ 0x494338 | CStreaming
 * CALLEE: CdStreamSync @ 0x31db10 | (global)
 * CALLEE: UpdateStreaming @ 0x32c710 | TextureDatabaseRuntime
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: RenderQueue * | RenderQueue
 */

/* streaming.cpp:3183
   DWARF DIE: 48a313
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::FlushChannels(void)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqCleanup;
  pcVar5[0] = '1';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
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
  }
  if (ms_channel[1].status == STATUS_LOADING_LARGEFILE) {
    ProcessLoadingChannel(1);
  }
  if (ms_channel[0].status == STATUS_LOADING) {
    CdStreamSync(0);
    ms_channel[0].loadTime = 100;
    ProcessLoadingChannel(0);
  }
  if (ms_channel[0].status == STATUS_LOADING_LARGEFILE) {
    ProcessLoadingChannel(0);
  }
  if (ms_channel[1].status == STATUS_LOADING) {
    CdStreamSync(1);
    ms_channel[1].loadTime = 100;
    ProcessLoadingChannel(1);
  }
  if (ms_channel[1].status == STATUS_LOADING_LARGEFILE) {
    ProcessLoadingChannel(1);
  }
  TextureDatabaseRuntime::UpdateStreaming(0.0,true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x496d1c` | **COPY** | `(unique, 0x1000012a, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x496d38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x496d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x496d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x31, 4)` | Store value to memory address |
| 4 | `0x496d3c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x496d3c` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x496d3c` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x496d3c` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x496d3c` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x496d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x496d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x31, 1)` | Store value to memory address |
| 11 | `0x496d40` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x496d40` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x496d40` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x496d40` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x496d40` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x496d40` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x496d40` | **PTRADD** | `(unique, 0x10000112, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x496d40` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x496d40` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x496d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x496d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x496d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x496d44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x496d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x496d48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x496d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 27 | `0x496d4c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x496d4c` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x496d4c` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x496d4c` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x496d4c` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x496d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x496d4c` | **COPY** | `(unique, 0x10000132, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 34 | `0x496d54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x496d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x496d58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x496d58` | **CBRANCH** | `` | `(ram, 0x496d64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x496d5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x496d5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x496d60` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x496d60` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x496d60` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x496d60` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x496d60` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x496d60` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x496d64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x496d64` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x496d64` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x496d64` | **MULTIEQUAL** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (ram, 0xa72b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x496d64` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x496d64` | **MULTIEQUAL** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x496d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x496d68` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x496d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x496d6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000132, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x496d70` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000013a, 8), (unique, 0x10000142, 8)` | Integer subtraction |
| 57 | `0x496d70` | **CAST** | `(unique, 0x1000013a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 58 | `0x496d70` | **CAST** | `(unique, 0x10000142, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 59 | `0x496d74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 60 | `0x496d74` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x496d74` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x496d74` | **MULTIEQUAL** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (ram, 0xa72b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x496d74` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x496d74` | **MULTIEQUAL** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x496d78` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x496d7c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 67 | `0x496d7c` | **CALLOTHER** | `(unique, 0x1000014a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 68 | `0x496d7c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x496d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 70 | `0x496d7c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 71 | `0x496d7c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x496d7c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x496d7c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x496d7c` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x496d7c` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x496d7c` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x496d7c` | **MULTIEQUAL** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (ram, 0xa72b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x496d7c` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x496d7c` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x496d7c` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x496d7c` | **MULTIEQUAL** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x496d7c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000014a, 1)` | Type cast without changing bit representation |
| 83 | `0x496d80` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x496d80` | **CBRANCH** | `` | `(ram, 0x496d74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x496d84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x496d84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000132, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x496d88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x496d88` | **CBRANCH** | `` | `(ram, 0x496d94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x496d8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x496d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x496d90` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x496d90` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x496d90` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x496d90` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x496d90` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x496d90` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x496d94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x496d94` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x496d94` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x496d94` | **MULTIEQUAL** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (ram, 0xa72b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x496d94` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x496d94` | **MULTIEQUAL** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x496d94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000132, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x496d98` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 105 | `0x496d98` | **CBRANCH** | `` | `(ram, 0x496da4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 106 | `0x496da0` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000132, 8)` | Direct function call |
| 107 | `0x496da0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x496da0` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x496da0` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x496da0` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x496da0` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x496da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x496da4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x496da4` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x496da4` | **MULTIEQUAL** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (ram, 0xa72b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x496da4` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x496da4` | **MULTIEQUAL** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x496da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x496da8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x496da8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x496dac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x496db4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 123 | `0x496db4` | **CBRANCH** | `` | `(ram, 0x496dc0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 124 | `0x496dbc` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000132, 8)` | Direct function call |
| 125 | `0x496dbc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x496dbc` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x496dbc` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x496dbc` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x496dbc` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x496dc0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x496dc0` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x496dc0` | **MULTIEQUAL** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (ram, 0xa72b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x496dc0` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x496dc0` | **MULTIEQUAL** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x496dcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72bb8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 136 | `0x496dd0` | **CBRANCH** | `` | `(ram, 0x496ddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x496dd8` | **CALL** | `` | `(ram, 0x494338, 8), (const, 0x1, 4)` | Direct function call |
| 138 | `0x496dd8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x496dd8` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x496dd8` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x496dd8` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x496dd8` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x496ddc` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x496ddc` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x496ddc` | **MULTIEQUAL** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (ram, 0xa72b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x496ddc` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x496ddc` | **MULTIEQUAL** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x496de0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72b20, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 149 | `0x496de4` | **CBRANCH** | `` | `(ram, 0x496e04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x496dec` | **CALL** | `` | `(ram, 0x31db10, 8), (const, 0x0, 4)` | Direct function call |
| 151 | `0x496dec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x496dec` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x496dec` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x496dec` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x496dec` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x496df8` | **COPY** | `(ram, 0xa72b24, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 157 | `0x496dfc` | **CALL** | `` | `(ram, 0x494338, 8), (const, 0x0, 4)` | Direct function call |
| 158 | `0x496dfc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x496dfc` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x496dfc` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x496dfc` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x496dfc` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x496e04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72b20, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 164 | `0x496e04` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x496e04` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x496e04` | **MULTIEQUAL** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (ram, 0xa72b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x496e04` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x496e04` | **MULTIEQUAL** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x496e08` | **CBRANCH** | `` | `(ram, 0x496e14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x496e10` | **CALL** | `` | `(ram, 0x494338, 8), (const, 0x0, 4)` | Direct function call |
| 171 | `0x496e10` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x496e10` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x496e10` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x496e10` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x496e10` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x496e14` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x496e14` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x496e14` | **MULTIEQUAL** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (ram, 0xa72b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x496e14` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x496e14` | **MULTIEQUAL** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x496e18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72bb8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 182 | `0x496e1c` | **CBRANCH** | `` | `(ram, 0x496e3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x496e24` | **CALL** | `` | `(ram, 0x31db10, 8), (const, 0x1, 4)` | Direct function call |
| 184 | `0x496e24` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x496e24` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x496e24` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x496e24` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x496e24` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x496e30` | **COPY** | `(ram, 0xa72bbc, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 190 | `0x496e34` | **CALL** | `` | `(ram, 0x494338, 8), (const, 0x1, 4)` | Direct function call |
| 191 | `0x496e34` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x496e34` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x496e34` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x496e34` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x496e34` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x496e3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72bb8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 197 | `0x496e3c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x496e3c` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x496e3c` | **MULTIEQUAL** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (ram, 0xa72b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x496e3c` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x496e3c` | **MULTIEQUAL** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x496e40` | **CBRANCH** | `` | `(ram, 0x496e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x496e48` | **CALL** | `` | `(ram, 0x494338, 8), (const, 0x1, 4)` | Direct function call |
| 204 | `0x496e48` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x496e48` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x496e48` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x496e48` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x496e48` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x496e4c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x496e4c` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x496e4c` | **MULTIEQUAL** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (ram, 0xa72b24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x496e4c` | **MULTIEQUAL** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x496e4c` | **MULTIEQUAL** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x496e5c` | **CALL** | `` | `(ram, 0x32c710, 8), (const, 0x0, 4), (const, 0x1, 1)` | Direct function call |
| 215 | `0x496e5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 216 | `0x496e5c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x496e5c` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 218 | `0x496e5c` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x496e5c` | **COPY** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4)` | Direct copy/assignment of a value |
| 220 | `0x496e5c` | **INDIRECT** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x496e5c` | **COPY** | `(ram, 0xa72b24, 4)` | `(ram, 0xa72b24, 4)` | Direct copy/assignment of a value |
| 222 | `0x496e5c` | **INDIRECT** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x496e5c` | **COPY** | `(ram, 0xa72bb8, 4)` | `(ram, 0xa72bb8, 4)` | Direct copy/assignment of a value |
| 224 | `0x496e5c` | **INDIRECT** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x496e5c` | **COPY** | `(ram, 0xa72bbc, 4)` | `(ram, 0xa72bbc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 73 | 998 | 925 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 77 | 291 | 214 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 70 | 291 | 221 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 75 | 291 | 216 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 23 | 990 | 967 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 53 | 997 | 944 |
| pRVar4 | (unique, 0x1000012a, 8) | ? | — | 975 | 994 | 19 |
| pRVar4 | (unique, 0x10000132, 8) | ? | — | 95 | 995 | 900 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 62 | 981 | 919 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x496d7c | INT_NOTEQUAL@0x496d80 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 33

## Decompiler AST

Nodes: 476 | Edges: 475

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x496d1c | — |
| block_1 | BlockNode | B1 | 0x496d5c | — |
| block_2 | BlockNode | B2 | 0x496d64 | — |
| block_3 | BlockNode | B3 | 0x496d74 | — |
| block_4 | BlockNode | B4 | 0x496d7c | — |
| block_5 | BlockNode | B5 | 0x496d7c | — |
| block_6 | BlockNode | B6 | 0x496d84 | — |
| block_7 | BlockNode | B7 | 0x496d8c | — |
| block_8 | BlockNode | B8 | 0x496d94 | — |
| block_9 | BlockNode | B9 | 0x496d9c | — |
| block_10 | BlockNode | B10 | 0x496da4 | — |
| block_11 | BlockNode | B11 | 0x496db8 | — |
| block_12 | BlockNode | B12 | 0x496dc0 | — |
| block_13 | BlockNode | B13 | 0x496dd4 | — |
| block_14 | BlockNode | B14 | 0x496ddc | — |
| block_15 | BlockNode | B15 | 0x496de8 | — |
| block_16 | BlockNode | B16 | 0x496e04 | — |
| block_17 | BlockNode | B17 | 0x496e0c | — |
| block_18 | BlockNode | B18 | 0x496e14 | — |
| block_19 | BlockNode | B19 | 0x496e20 | — |
| block_20 | BlockNode | B20 | 0x496e3c | — |
| block_21 | BlockNode | B21 | 0x496e44 | — |
| block_22 | BlockNode | B22 | 0x496e4c | — |
| stmt_0 | StmtNode | assignment | 0x496d1c | 0 |
| expr_1 | ExprNode | (unique, 0x1000012a, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | load | 0x496d38 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x496d38 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_6 | StmtNode | store | 0x496d3c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x31, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x496d3c | 4 |
| expr_9 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x496d3c | 5 |
| expr_11 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x496d3c | 6 |
| expr_13 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x496d3c | 7 |
| expr_15 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x496d3c | 8 |
| expr_17 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0x19, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x496d3c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_20 | StmtNode | store | 0x496d40 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x31, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x496d40 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x496d40 | 12 |
| expr_25 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x1b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x496d40 | 13 |
| expr_27 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0x1b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x496d40 | 14 |
| expr_29 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x1b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x496d40 | 15 |
| expr_31 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0x1b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x496d40 | 16 |
| expr_33 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x496d40 | 17 |
| expr_35 | ExprNode | (unique, 0x10000112, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x496d40 | 18 |
| expr_37 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x496d40 | 19 |
| expr_39 | ExprNode | (unique, 0x10000122, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | store | 0x496d40 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | store | 0x496d40 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | store | 0x496d40 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | load | 0x496d44 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x496d44 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8), (const, 0x420, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x496d48 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | store | 0x496d4c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x496d4c | 27 |
| expr_55 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x26, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x496d4c | 28 |
| expr_57 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x26, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x496d4c | 29 |
| expr_59 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0x26, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x496d4c | 30 |
| expr_61 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x26, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x496d4c | 31 |
| expr_63 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0x26, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x496d4c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8), (const, 0x420, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x496d4c | 33 |
| expr_67 | ExprNode | (unique, 0x10000132, 8) (ram, 0x99a238, 8) | — | — |
| stmt_68 | StmtNode | load | 0x496d54 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x496d54 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x496d58 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x496d58 | 37 |
| expr_75 | ExprNode | None (ram, 0x496d64, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x496d5c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x496d5c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x496d60 | 40 |
| expr_81 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x496d60 | 41 |
| expr_83 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x31, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x496d60 | 42 |
| expr_85 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x31, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x496d60 | 43 |
| expr_87 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0x31, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x496d60 | 44 |
| expr_89 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x31, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x496d60 | 45 |
| expr_91 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0x31, 4) | — | — |
| stmt_92 | StmtNode | load | 0x496d64 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x496d64 | 47 |
| expr_95 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x496d64 | 48 |
| expr_97 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x496d64 | 49 |
| expr_99 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x496d64 | 50 |
| expr_101 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x496d64 | 51 |
| expr_103 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x496d64 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x420, 8) | — | — |
| stmt_106 | StmtNode | load | 0x496d68 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x496d68 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x418, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x496d6c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000132, 8), (const, 0x418, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x496d70 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x1000013a, 8), (unique, 0x10000142, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x496d70 | 57 |
| expr_115 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x496d70 | 58 |
| expr_117 | ExprNode | (unique, 0x10000142, 8) (register, 0x4050, 8) | — | — |
| stmt_118 | StmtNode | load | 0x496d74 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x496d74 | 60 |
| expr_121 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x496d74 | 61 |
| expr_123 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x496d74 | 62 |
| expr_125 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x496d74 | 63 |
| expr_127 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x496d74 | 64 |
| expr_129 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x496d78 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_132 | StmtNode | assignment | 0x496d7c | 66 |
| expr_133 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | call | 0x496d7c | 67 |
| expr_135 | ExprNode | (unique, 0x1000014a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x496d7c | 68 |
| expr_137 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_138 | StmtNode | store | 0x496d7c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | call | 0x496d7c | 70 |
| expr_141 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x496d7c | 71 |
| expr_143 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x496d7c | 72 |
| expr_145 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x496d7c | 73 |
| expr_147 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x496d7c | 74 |
| expr_149 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x4a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x496d7c | 75 |
| expr_151 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x496d7c | 76 |
| expr_153 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0x4a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x496d7c | 77 |
| expr_155 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x496d7c | 78 |
| expr_157 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x4a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x496d7c | 79 |
| expr_159 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x496d7c | 80 |
| expr_161 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0x4a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x496d7c | 81 |
| expr_163 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x496d7c | 82 |
| expr_165 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000014a, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x496d80 | 83 |
| expr_167 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x496d80 | 84 |
| expr_169 | ExprNode | None (ram, 0x496d74, 1), (unique, 0x31300, 1) | — | — |
| stmt_170 | StmtNode | load | 0x496d84 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x496d84 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000132, 8), (const, 0x3e9, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x496d88 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x496d88 | 88 |
| expr_177 | ExprNode | None (ram, 0x496d94, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | load | 0x496d8c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x496d8c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x3f0, 8) | — | — |
| stmt_182 | StmtNode | call | 0x496d90 | 91 |
| expr_183 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x496d90 | 92 |
| expr_185 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x57, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x496d90 | 93 |
| expr_187 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x57, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x496d90 | 94 |
| expr_189 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0x57, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x496d90 | 95 |
| expr_191 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x57, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x496d90 | 96 |
| expr_193 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0x57, 4) | — | — |
| stmt_194 | StmtNode | load | 0x496d94 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x496d94 | 98 |
| expr_197 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x496d94 | 99 |
| expr_199 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x496d94 | 100 |
| expr_201 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x496d94 | 101 |
| expr_203 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x496d94 | 102 |
| expr_205 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x496d94 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000132, 8), (const, 0x3e8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x496d98 | 104 |
| expr_209 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x496d98 | 105 |
| expr_211 | ExprNode | None (ram, 0x496da4, 1), (unique, 0x31300, 1) | — | — |
| stmt_212 | StmtNode | call | 0x496da0 | 106 |
| expr_213 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000132, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x496da0 | 107 |
| expr_215 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x496da0 | 108 |
| expr_217 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x5f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x496da0 | 109 |
| expr_219 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0x5f, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x496da0 | 110 |
| expr_221 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x5f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x496da0 | 111 |
| expr_223 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0x5f, 4) | — | — |
| stmt_224 | StmtNode | load | 0x496da4 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x496da4 | 113 |
| expr_227 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x496da4 | 114 |
| expr_229 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x496da4 | 115 |
| expr_231 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x496da4 | 116 |
| expr_233 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x496da4 | 117 |
| expr_235 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x496da4 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x418, 8) | — | — |
| stmt_238 | StmtNode | load | 0x496da8 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x496da8 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x400, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x496dac | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x496db4 | 122 |
| expr_245 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x496db4 | 123 |
| expr_247 | ExprNode | None (ram, 0x496dc0, 1), (unique, 0x2000, 1) | — | — |
| stmt_248 | StmtNode | call | 0x496dbc | 124 |
| expr_249 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000132, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x496dbc | 125 |
| expr_251 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x79, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x496dbc | 126 |
| expr_253 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x79, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x496dbc | 127 |
| expr_255 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0x79, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x496dbc | 128 |
| expr_257 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x79, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x496dbc | 129 |
| expr_259 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0x79, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x496dc0 | 130 |
| expr_261 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x496dc0 | 131 |
| expr_263 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x496dc0 | 132 |
| expr_265 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x496dc0 | 133 |
| expr_267 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x496dc0 | 134 |
| expr_269 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x496dcc | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (ram, 0xa72bb8, 4), (const, 0x2, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x496dd0 | 136 |
| expr_273 | ExprNode | None (ram, 0x496ddc, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | call | 0x496dd8 | 137 |
| expr_275 | ExprNode | None (ram, 0x494338, 8), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x496dd8 | 138 |
| expr_277 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x8e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x496dd8 | 139 |
| expr_279 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x8e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x496dd8 | 140 |
| expr_281 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0x8e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x496dd8 | 141 |
| expr_283 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0x8e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x496dd8 | 142 |
| expr_285 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0x8e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x496ddc | 143 |
| expr_287 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x496ddc | 144 |
| expr_289 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x496ddc | 145 |
| expr_291 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x496ddc | 146 |
| expr_293 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x496ddc | 147 |
| expr_295 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x496de0 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (ram, 0xa72b20, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x496de4 | 149 |
| expr_299 | ExprNode | None (ram, 0x496e04, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | call | 0x496dec | 150 |
| expr_301 | ExprNode | None (ram, 0x31db10, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x496dec | 151 |
| expr_303 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x496dec | 152 |
| expr_305 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0xa1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x496dec | 153 |
| expr_307 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0xa1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x496dec | 154 |
| expr_309 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0xa1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x496dec | 155 |
| expr_311 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0xa1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x496df8 | 156 |
| expr_313 | ExprNode | (ram, 0xa72b24, 4) (const, 0x64, 4) | — | — |
| stmt_314 | StmtNode | call | 0x496dfc | 157 |
| expr_315 | ExprNode | None (ram, 0x494338, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x496dfc | 158 |
| expr_317 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x496dfc | 159 |
| expr_319 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0xa8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x496dfc | 160 |
| expr_321 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0xa8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x496dfc | 161 |
| expr_323 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0xa8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x496dfc | 162 |
| expr_325 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0xa8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x496e04 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (ram, 0xa72b20, 4), (const, 0x2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x496e04 | 164 |
| expr_329 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x496e04 | 165 |
| expr_331 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x496e04 | 166 |
| expr_333 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x496e04 | 167 |
| expr_335 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x496e04 | 168 |
| expr_337 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x496e08 | 169 |
| expr_339 | ExprNode | None (ram, 0x496e14, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | call | 0x496e10 | 170 |
| expr_341 | ExprNode | None (ram, 0x494338, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x496e10 | 171 |
| expr_343 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xbb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x496e10 | 172 |
| expr_345 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0xbb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x496e10 | 173 |
| expr_347 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0xbb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x496e10 | 174 |
| expr_349 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0xbb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x496e10 | 175 |
| expr_351 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0xbb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x496e14 | 176 |
| expr_353 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x496e14 | 177 |
| expr_355 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x496e14 | 178 |
| expr_357 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x496e14 | 179 |
| expr_359 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x496e14 | 180 |
| expr_361 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x496e18 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (ram, 0xa72bb8, 4), (const, 0x1, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x496e1c | 182 |
| expr_365 | ExprNode | None (ram, 0x496e3c, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | call | 0x496e24 | 183 |
| expr_367 | ExprNode | None (ram, 0x31db10, 8), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x496e24 | 184 |
| expr_369 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xcd, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x496e24 | 185 |
| expr_371 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0xcd, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x496e24 | 186 |
| expr_373 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0xcd, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x496e24 | 187 |
| expr_375 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0xcd, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x496e24 | 188 |
| expr_377 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0xcd, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x496e30 | 189 |
| expr_379 | ExprNode | (ram, 0xa72bbc, 4) (const, 0x64, 4) | — | — |
| stmt_380 | StmtNode | call | 0x496e34 | 190 |
| expr_381 | ExprNode | None (ram, 0x494338, 8), (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x496e34 | 191 |
| expr_383 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x496e34 | 192 |
| expr_385 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0xd3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x496e34 | 193 |
| expr_387 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0xd3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x496e34 | 194 |
| expr_389 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0xd3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x496e34 | 195 |
| expr_391 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0xd3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x496e3c | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (ram, 0xa72bb8, 4), (const, 0x2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x496e3c | 197 |
| expr_395 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x496e3c | 198 |
| expr_397 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x496e3c | 199 |
| expr_399 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x496e3c | 200 |
| expr_401 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x496e3c | 201 |
| expr_403 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x496e40 | 202 |
| expr_405 | ExprNode | None (ram, 0x496e4c, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | call | 0x496e48 | 203 |
| expr_407 | ExprNode | None (ram, 0x494338, 8), (const, 0x1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x496e48 | 204 |
| expr_409 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x496e48 | 205 |
| expr_411 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0xe5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x496e48 | 206 |
| expr_413 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0xe5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x496e48 | 207 |
| expr_415 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0xe5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x496e48 | 208 |
| expr_417 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0xe5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x496e4c | 209 |
| expr_419 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x496e4c | 210 |
| expr_421 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x496e4c | 211 |
| expr_423 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x496e4c | 212 |
| expr_425 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x496e4c | 213 |
| expr_427 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | — | — |
| stmt_428 | StmtNode | call | 0x496e5c | 214 |
| expr_429 | ExprNode | None (ram, 0x32c710, 8), (const, 0x0, 4), (const, 0x1, 1) | — | — |
| stmt_430 | StmtNode | return | 0x496e5c | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x496e5c | 216 |
| expr_433 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xf6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x496e5c | 217 |
| expr_435 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x496e5c | 218 |
| expr_437 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0xf6, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x496e5c | 219 |
| expr_439 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x496e5c | 220 |
| expr_441 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4), (const, 0xf6, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x496e5c | 221 |
| expr_443 | ExprNode | (ram, 0xa72b24, 4) (ram, 0xa72b24, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x496e5c | 222 |
| expr_445 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4), (const, 0xf6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x496e5c | 223 |
| expr_447 | ExprNode | (ram, 0xa72bb8, 4) (ram, 0xa72bb8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x496e5c | 224 |
| expr_449 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4), (const, 0xf6, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x496e5c | 225 |
| expr_451 | ExprNode | (ram, 0xa72bbc, 4) (ram, 0xa72bbc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x496d1c | (unique, 0x1000012a, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000012a, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x496d38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x496d38 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 3 | 0x496d3c | *((unique, 0xc000, 8)) = (const, 0x31, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x31, 4) | exact |
| 4 | 0x496d3c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x19, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x19, 4) | inferred |
| 5 | 0x496d3c | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x19, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x19, 4) | inferred |
| 6 | 0x496d3c | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0x19, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0x19, 4) | inferred |
| 7 | 0x496d3c | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x19, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x19, 4) | inferred |
| 8 | 0x496d3c | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0x19, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0x19, 4) | inferred |
| 9 | 0x496d3c | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 10 | 0x496d40 | *((unique, 0x1000010a, 8)) = (const, 0x31, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x31, 1) | exact |
| 11 | 0x496d40 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1b, 4) | inferred |
| 12 | 0x496d40 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x1b, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x1b, 4) | inferred |
| 13 | 0x496d40 | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0x1b, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0x1b, 4) | inferred |
| 14 | 0x496d40 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x1b, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x1b, 4) | inferred |
| 15 | 0x496d40 | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0x1b, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0x1b, 4) | inferred |
| 16 | 0x496d40 | (unique, 0x1000010a, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000010a, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 17 | 0x496d40 | (unique, 0x10000112, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000112, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 18 | 0x496d40 | (unique, 0x1000011a, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000011a, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 19 | 0x496d40 | (unique, 0x10000122, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000122, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 20 | 0x496d40 | *((unique, 0x10000112, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 1) | exact |
| 21 | 0x496d40 | *((unique, 0x1000011a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 1) | exact |
| 22 | 0x496d40 | *((unique, 0x10000122, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 1) | exact |
| 23 | 0x496d44 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x496d44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8), (const, 0x420, 8) | inferred |
| 25 | 0x496d48 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 26 | 0x496d4c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 27 | 0x496d4c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x26, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x26, 4) | inferred |
| 28 | 0x496d4c | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x26, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x26, 4) | inferred |
| 29 | 0x496d4c | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0x26, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0x26, 4) | inferred |
| 30 | 0x496d4c | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x26, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x26, 4) | inferred |
| 31 | 0x496d4c | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0x26, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0x26, 4) | inferred |
| 32 | 0x496d4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8), (const, 0x420, 8) | inferred |
| 33 | 0x496d4c | (unique, 0x10000132, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000132, 8) | (ram, 0x99a238, 8) | inferred |
| 34 | 0x496d54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x496d54 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 36 | 0x496d58 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x496d58 | if ((unique, 0x31500, 1)) goto (ram, 0x496d64, 1) |  | (ram, 0x496d64, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x496d5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x496d5c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 40 | 0x496d60 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x496d60 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x31, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x31, 4) | inferred |
| 42 | 0x496d60 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x31, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x31, 4) | inferred |
| 43 | 0x496d60 | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0x31, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0x31, 4) | inferred |
| 44 | 0x496d60 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x31, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x31, 4) | inferred |
| 45 | 0x496d60 | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0x31, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0x31, 4) | inferred |
| 46 | 0x496d64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x496d64 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 48 | 0x496d64 | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 49 | 0x496d64 | (ram, 0xa72b24, 4) = phi((ram, 0xa72b24, 4), (ram, 0xa72b24, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | inferred |
| 50 | 0x496d64 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 51 | 0x496d64 | (ram, 0xa72bbc, 4) = phi((ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | inferred |
| 52 | 0x496d64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x420, 8) | inferred |
| 53 | 0x496d68 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x496d68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x418, 8) | inferred |
| 55 | 0x496d6c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000132, 8), (const, 0x418, 8) | inferred |
| 56 | 0x496d70 | (register, 0x4048, 8) = (unique, 0x1000013a, 8) - (unique, 0x10000142, 8) | (register, 0x4048, 8) | (unique, 0x1000013a, 8), (unique, 0x10000142, 8) | exact |
| 57 | 0x496d70 | (unique, 0x1000013a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000013a, 8) | (register, 0x4048, 8) | inferred |
| 58 | 0x496d70 | (unique, 0x10000142, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000142, 8) | (register, 0x4050, 8) | inferred |
| 59 | 0x496d74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 60 | 0x496d74 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 61 | 0x496d74 | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 62 | 0x496d74 | (ram, 0xa72b24, 4) = phi((ram, 0xa72b24, 4), (ram, 0xa72b24, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | inferred |
| 63 | 0x496d74 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 64 | 0x496d74 | (ram, 0xa72bbc, 4) = phi((ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | inferred |
| 65 | 0x496d78 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 66 | 0x496d7c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 67 | 0x496d7c | (unique, 0x1000014a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000014a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 68 | 0x496d7c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 69 | 0x496d7c | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 70 | 0x496d7c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 71 | 0x496d7c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 72 | 0x496d7c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4a, 4) | inferred |
| 73 | 0x496d7c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 74 | 0x496d7c | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x4a, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x4a, 4) | inferred |
| 75 | 0x496d7c | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 76 | 0x496d7c | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0x4a, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0x4a, 4) | inferred |
| 77 | 0x496d7c | (ram, 0xa72b24, 4) = phi((ram, 0xa72b24, 4), (ram, 0xa72b24, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | inferred |
| 78 | 0x496d7c | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x4a, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x4a, 4) | inferred |
| 79 | 0x496d7c | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 80 | 0x496d7c | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0x4a, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0x4a, 4) | inferred |
| 81 | 0x496d7c | (ram, 0xa72bbc, 4) = phi((ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | inferred |
| 82 | 0x496d7c | (unique, 0x71b00, 1) = cast((unique, 0x1000014a, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000014a, 1) | inferred |
| 83 | 0x496d80 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 84 | 0x496d80 | if ((unique, 0x31300, 1)) goto (ram, 0x496d74, 1) |  | (ram, 0x496d74, 1), (unique, 0x31300, 1) | inferred |
| 85 | 0x496d84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x496d84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000132, 8), (const, 0x3e9, 8) | inferred |
| 87 | 0x496d88 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 88 | 0x496d88 | if ((unique, 0x31500, 1)) goto (ram, 0x496d94, 1) |  | (ram, 0x496d94, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x496d8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x496d8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x3f0, 8) | inferred |
| 91 | 0x496d90 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x496d90 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x57, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x57, 4) | inferred |
| 93 | 0x496d90 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x57, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x57, 4) | inferred |
| 94 | 0x496d90 | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0x57, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0x57, 4) | inferred |
| 95 | 0x496d90 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x57, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x57, 4) | inferred |
| 96 | 0x496d90 | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0x57, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0x57, 4) | inferred |
| 97 | 0x496d94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x496d94 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 99 | 0x496d94 | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 100 | 0x496d94 | (ram, 0xa72b24, 4) = phi((ram, 0xa72b24, 4), (ram, 0xa72b24, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | inferred |
| 101 | 0x496d94 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 102 | 0x496d94 | (ram, 0xa72bbc, 4) = phi((ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | inferred |
| 103 | 0x496d94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000132, 8), (const, 0x3e8, 8) | inferred |
| 104 | 0x496d98 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 105 | 0x496d98 | if ((unique, 0x31300, 1)) goto (ram, 0x496da4, 1) |  | (ram, 0x496da4, 1), (unique, 0x31300, 1) | inferred |
| 106 | 0x496da0 | (ram, 0x32a5a0, 8)((unique, 0x10000132, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000132, 8) | inferred |
| 107 | 0x496da0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5f, 4) | inferred |
| 108 | 0x496da0 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x5f, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x5f, 4) | inferred |
| 109 | 0x496da0 | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0x5f, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0x5f, 4) | inferred |
| 110 | 0x496da0 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x5f, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x5f, 4) | inferred |
| 111 | 0x496da0 | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0x5f, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0x5f, 4) | inferred |
| 112 | 0x496da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x496da4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 114 | 0x496da4 | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 115 | 0x496da4 | (ram, 0xa72b24, 4) = phi((ram, 0xa72b24, 4), (ram, 0xa72b24, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | inferred |
| 116 | 0x496da4 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 117 | 0x496da4 | (ram, 0xa72bbc, 4) = phi((ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | inferred |
| 118 | 0x496da4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x418, 8) | inferred |
| 119 | 0x496da8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x496da8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x400, 8) | inferred |
| 121 | 0x496dac | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 122 | 0x496db4 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 123 | 0x496db4 | if ((unique, 0x2000, 1)) goto (ram, 0x496dc0, 1) |  | (ram, 0x496dc0, 1), (unique, 0x2000, 1) | inferred |
| 124 | 0x496dbc | (ram, 0x331790, 8)((unique, 0x10000132, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000132, 8) | inferred |
| 125 | 0x496dbc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x79, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x79, 4) | inferred |
| 126 | 0x496dbc | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x79, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x79, 4) | inferred |
| 127 | 0x496dbc | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0x79, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0x79, 4) | inferred |
| 128 | 0x496dbc | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x79, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x79, 4) | inferred |
| 129 | 0x496dbc | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0x79, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0x79, 4) | inferred |
| 130 | 0x496dc0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 131 | 0x496dc0 | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 132 | 0x496dc0 | (ram, 0xa72b24, 4) = phi((ram, 0xa72b24, 4), (ram, 0xa72b24, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | inferred |
| 133 | 0x496dc0 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 134 | 0x496dc0 | (ram, 0xa72bbc, 4) = phi((ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | inferred |
| 135 | 0x496dcc | (register, 0x108, 1) = int_equal((ram, 0xa72bb8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xa72bb8, 4), (const, 0x2, 4) | inferred |
| 136 | 0x496dd0 | if ((register, 0x108, 1)) goto (ram, 0x496ddc, 1) |  | (ram, 0x496ddc, 1), (register, 0x108, 1) | inferred |
| 137 | 0x496dd8 | (ram, 0x494338, 8)((const, 0x1, 4)) |  | (ram, 0x494338, 8), (const, 0x1, 4) | inferred |
| 138 | 0x496dd8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x8e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x8e, 4) | inferred |
| 139 | 0x496dd8 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x8e, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x8e, 4) | inferred |
| 140 | 0x496dd8 | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0x8e, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0x8e, 4) | inferred |
| 141 | 0x496dd8 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0x8e, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0x8e, 4) | inferred |
| 142 | 0x496dd8 | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0x8e, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0x8e, 4) | inferred |
| 143 | 0x496ddc | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 144 | 0x496ddc | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 145 | 0x496ddc | (ram, 0xa72b24, 4) = phi((ram, 0xa72b24, 4), (ram, 0xa72b24, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | inferred |
| 146 | 0x496ddc | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 147 | 0x496ddc | (ram, 0xa72bbc, 4) = phi((ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | inferred |
| 148 | 0x496de0 | (register, 0x108, 1) = int_equal((ram, 0xa72b20, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xa72b20, 4), (const, 0x1, 4) | inferred |
| 149 | 0x496de4 | if ((register, 0x108, 1)) goto (ram, 0x496e04, 1) |  | (ram, 0x496e04, 1), (register, 0x108, 1) | inferred |
| 150 | 0x496dec | (ram, 0x31db10, 8)((const, 0x0, 4)) |  | (ram, 0x31db10, 8), (const, 0x0, 4) | inferred |
| 151 | 0x496dec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa1, 4) | inferred |
| 152 | 0x496dec | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0xa1, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0xa1, 4) | inferred |
| 153 | 0x496dec | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0xa1, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0xa1, 4) | inferred |
| 154 | 0x496dec | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0xa1, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0xa1, 4) | inferred |
| 155 | 0x496dec | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0xa1, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0xa1, 4) | inferred |
| 156 | 0x496df8 | (ram, 0xa72b24, 4) = copy((const, 0x64, 4)) | (ram, 0xa72b24, 4) | (const, 0x64, 4) | inferred |
| 157 | 0x496dfc | (ram, 0x494338, 8)((const, 0x0, 4)) |  | (ram, 0x494338, 8), (const, 0x0, 4) | inferred |
| 158 | 0x496dfc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa8, 4) | inferred |
| 159 | 0x496dfc | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0xa8, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0xa8, 4) | inferred |
| 160 | 0x496dfc | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0xa8, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0xa8, 4) | inferred |
| 161 | 0x496dfc | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0xa8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0xa8, 4) | inferred |
| 162 | 0x496dfc | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0xa8, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0xa8, 4) | inferred |
| 163 | 0x496e04 | (register, 0x108, 1) = int_equal((ram, 0xa72b20, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xa72b20, 4), (const, 0x2, 4) | inferred |
| 164 | 0x496e04 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 165 | 0x496e04 | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 166 | 0x496e04 | (ram, 0xa72b24, 4) = phi((ram, 0xa72b24, 4), (ram, 0xa72b24, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | inferred |
| 167 | 0x496e04 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 168 | 0x496e04 | (ram, 0xa72bbc, 4) = phi((ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | inferred |
| 169 | 0x496e08 | if ((register, 0x108, 1)) goto (ram, 0x496e14, 1) |  | (ram, 0x496e14, 1), (register, 0x108, 1) | inferred |
| 170 | 0x496e10 | (ram, 0x494338, 8)((const, 0x0, 4)) |  | (ram, 0x494338, 8), (const, 0x0, 4) | inferred |
| 171 | 0x496e10 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xbb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xbb, 4) | inferred |
| 172 | 0x496e10 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0xbb, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0xbb, 4) | inferred |
| 173 | 0x496e10 | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0xbb, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0xbb, 4) | inferred |
| 174 | 0x496e10 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0xbb, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0xbb, 4) | inferred |
| 175 | 0x496e10 | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0xbb, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0xbb, 4) | inferred |
| 176 | 0x496e14 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 177 | 0x496e14 | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 178 | 0x496e14 | (ram, 0xa72b24, 4) = phi((ram, 0xa72b24, 4), (ram, 0xa72b24, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | inferred |
| 179 | 0x496e14 | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 180 | 0x496e14 | (ram, 0xa72bbc, 4) = phi((ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | inferred |
| 181 | 0x496e18 | (register, 0x108, 1) = int_equal((ram, 0xa72bb8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xa72bb8, 4), (const, 0x1, 4) | inferred |
| 182 | 0x496e1c | if ((register, 0x108, 1)) goto (ram, 0x496e3c, 1) |  | (ram, 0x496e3c, 1), (register, 0x108, 1) | inferred |
| 183 | 0x496e24 | (ram, 0x31db10, 8)((const, 0x1, 4)) |  | (ram, 0x31db10, 8), (const, 0x1, 4) | inferred |
| 184 | 0x496e24 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xcd, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xcd, 4) | inferred |
| 185 | 0x496e24 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0xcd, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0xcd, 4) | inferred |
| 186 | 0x496e24 | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0xcd, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0xcd, 4) | inferred |
| 187 | 0x496e24 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0xcd, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0xcd, 4) | inferred |
| 188 | 0x496e24 | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0xcd, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0xcd, 4) | inferred |
| 189 | 0x496e30 | (ram, 0xa72bbc, 4) = copy((const, 0x64, 4)) | (ram, 0xa72bbc, 4) | (const, 0x64, 4) | inferred |
| 190 | 0x496e34 | (ram, 0x494338, 8)((const, 0x1, 4)) |  | (ram, 0x494338, 8), (const, 0x1, 4) | inferred |
| 191 | 0x496e34 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd3, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd3, 4) | inferred |
| 192 | 0x496e34 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0xd3, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0xd3, 4) | inferred |
| 193 | 0x496e34 | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0xd3, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0xd3, 4) | inferred |
| 194 | 0x496e34 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0xd3, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0xd3, 4) | inferred |
| 195 | 0x496e34 | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0xd3, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0xd3, 4) | inferred |
| 196 | 0x496e3c | (register, 0x108, 1) = int_equal((ram, 0xa72bb8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xa72bb8, 4), (const, 0x2, 4) | inferred |
| 197 | 0x496e3c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 198 | 0x496e3c | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 199 | 0x496e3c | (ram, 0xa72b24, 4) = phi((ram, 0xa72b24, 4), (ram, 0xa72b24, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | inferred |
| 200 | 0x496e3c | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 201 | 0x496e3c | (ram, 0xa72bbc, 4) = phi((ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | inferred |
| 202 | 0x496e40 | if ((register, 0x108, 1)) goto (ram, 0x496e4c, 1) |  | (ram, 0x496e4c, 1), (register, 0x108, 1) | inferred |
| 203 | 0x496e48 | (ram, 0x494338, 8)((const, 0x1, 4)) |  | (ram, 0x494338, 8), (const, 0x1, 4) | inferred |
| 204 | 0x496e48 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe5, 4) | inferred |
| 205 | 0x496e48 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0xe5, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0xe5, 4) | inferred |
| 206 | 0x496e48 | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0xe5, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0xe5, 4) | inferred |
| 207 | 0x496e48 | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0xe5, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0xe5, 4) | inferred |
| 208 | 0x496e48 | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0xe5, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0xe5, 4) | inferred |
| 209 | 0x496e4c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 210 | 0x496e4c | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 211 | 0x496e4c | (ram, 0xa72b24, 4) = phi((ram, 0xa72b24, 4), (ram, 0xa72b24, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (ram, 0xa72b24, 4) | inferred |
| 212 | 0x496e4c | (ram, 0xa72bb8, 4) = phi((ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (ram, 0xa72bb8, 4) | inferred |
| 213 | 0x496e4c | (ram, 0xa72bbc, 4) = phi((ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (ram, 0xa72bbc, 4) | inferred |
| 214 | 0x496e5c | (ram, 0x32c710, 8)((const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x32c710, 8), (const, 0x0, 4), (const, 0x1, 1) | inferred |
| 215 | 0x496e5c | return  |  | (const, 0x0, 8) | inferred |
| 216 | 0x496e5c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf6, 4) | inferred |
| 217 | 0x496e5c | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 218 | 0x496e5c | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0xf6, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0xf6, 4) | inferred |
| 219 | 0x496e5c | (ram, 0xa72b20, 4) = copy((ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4) | inferred |
| 220 | 0x496e5c | (ram, 0xa72b24, 4) = indirect((ram, 0xa72b24, 4), (const, 0xf6, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4), (const, 0xf6, 4) | inferred |
| 221 | 0x496e5c | (ram, 0xa72b24, 4) = copy((ram, 0xa72b24, 4)) | (ram, 0xa72b24, 4) | (ram, 0xa72b24, 4) | inferred |
| 222 | 0x496e5c | (ram, 0xa72bb8, 4) = indirect((ram, 0xa72bb8, 4), (const, 0xf6, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4), (const, 0xf6, 4) | inferred |
| 223 | 0x496e5c | (ram, 0xa72bb8, 4) = copy((ram, 0xa72bb8, 4)) | (ram, 0xa72bb8, 4) | (ram, 0xa72bb8, 4) | inferred |
| 224 | 0x496e5c | (ram, 0xa72bbc, 4) = indirect((ram, 0xa72bbc, 4), (const, 0xf6, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4), (const, 0xf6, 4) | inferred |
| 225 | 0x496e5c | (ram, 0xa72bbc, 4) = copy((ram, 0xa72bbc, 4)) | (ram, 0xa72bbc, 4) | (ram, 0xa72bbc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x496d1c\n0x496d58"]
    BB1["Block 1\n0x496d5c\n0x496d60"]
    BB2["Block 2\n0x496d64\n0x496d70"]
    BB3["Block 3\n0x496d74\n0x496d7c"]
    BB4["Block 4\n0x496d7c\n0x496d7c"]
    BB5["Block 5\n0x496d7c\n0x496d80"]
    BB6["Block 6\n0x496d84\n0x496d88"]
    BB7["Block 7\n0x496d8c\n0x496d90"]
    BB8["Block 8\n0x496d94\n0x496d98"]
    BB9["Block 9\n0x496d9c\n0x496da0"]
    BB10["Block 10\n0x496da4\n0x496db4"]
    BB11["Block 11\n0x496db8\n0x496dbc"]
    BB12["Block 12\n0x496dc0\n0x496dd0"]
    BB13["Block 13\n0x496dd4\n0x496dd8"]
    BB14["Block 14\n0x496ddc\n0x496de4"]
    BB15["Block 15\n0x496de8\n0x496e00"]
    BB16["Block 16\n0x496e04\n0x496e08"]
    BB17["Block 17\n0x496e0c\n0x496e10"]
    BB18["Block 18\n0x496e14\n0x496e1c"]
    BB19["Block 19\n0x496e20\n0x496e38"]
    BB20["Block 20\n0x496e3c\n0x496e40"]
    BB21["Block 21\n0x496e44\n0x496e48"]
    BB22["Block 22\n0x496e4c\n0x496e5c"]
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
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x496d1c | 0x496d58 | 0 | 2 |
| 1 | 0x496d5c | 0x496d60 | 1 | 1 |
| 2 | 0x496d64 | 0x496d70 | 2 | 1 |
| 3 | 0x496d74 | 0x496d7c | 2 | 2 |
| 4 | 0x496d7c | 0x496d7c | 1 | 1 |
| 5 | 0x496d7c | 0x496d80 | 2 | 2 |
| 6 | 0x496d84 | 0x496d88 | 1 | 2 |
| 7 | 0x496d8c | 0x496d90 | 1 | 1 |
| 8 | 0x496d94 | 0x496d98 | 2 | 2 |
| 9 | 0x496d9c | 0x496da0 | 1 | 1 |
| 10 | 0x496da4 | 0x496db4 | 2 | 2 |
| 11 | 0x496db8 | 0x496dbc | 1 | 1 |
| 12 | 0x496dc0 | 0x496dd0 | 2 | 2 |
| 13 | 0x496dd4 | 0x496dd8 | 1 | 1 |
| 14 | 0x496ddc | 0x496de4 | 2 | 2 |
| 15 | 0x496de8 | 0x496e00 | 1 | 1 |
| 16 | 0x496e04 | 0x496e08 | 2 | 2 |
| 17 | 0x496e0c | 0x496e10 | 1 | 1 |
| 18 | 0x496e14 | 0x496e1c | 2 | 2 |
| 19 | 0x496e20 | 0x496e38 | 1 | 1 |
| 20 | 0x496e3c | 0x496e40 | 2 | 2 |
| 21 | 0x496e44 | 0x496e48 | 1 | 1 |
| 22 | 0x496e4c | 0x496e5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x496d1c\n0x496d5b"]
    BB1["Block 1\n0x496d5c\n0x496d63"]
    BB2["Block 2\n0x496d64\n0x496d73"]
    BB3["Block 3\n0x496d74\n0x496d83"]
    BB4["Block 4\n0x496d84\n0x496d8b"]
    BB5["Block 5\n0x496d8c\n0x496d93"]
    BB6["Block 6\n0x496d94\n0x496d9b"]
    BB7["Block 7\n0x496d9c\n0x496da3"]
    BB8["Block 8\n0x496da4\n0x496db7"]
    BB9["Block 9\n0x496db8\n0x496dbf"]
    BB10["Block 10\n0x496dc0\n0x496dd3"]
    BB11["Block 11\n0x496dd4\n0x496ddb"]
    BB12["Block 12\n0x496ddc\n0x496de7"]
    BB13["Block 13\n0x496de8\n0x496e03"]
    BB14["Block 14\n0x496e04\n0x496e0b"]
    BB15["Block 15\n0x496e0c\n0x496e13"]
    BB16["Block 16\n0x496e14\n0x496e1f"]
    BB17["Block 17\n0x496e20\n0x496e3b"]
    BB18["Block 18\n0x496e3c\n0x496e43"]
    BB19["Block 19\n0x496e44\n0x496e4b"]
    BB20["Block 20\n0x496e4c\n0x496e5f"]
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
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x496d1c | 0x496d5b | 16 |
| 1 | 0x496d5c | 0x496d63 | 2 |
| 2 | 0x496d64 | 0x496d73 | 4 |
| 3 | 0x496d74 | 0x496d83 | 4 |
| 4 | 0x496d84 | 0x496d8b | 2 |
| 5 | 0x496d8c | 0x496d93 | 2 |
| 6 | 0x496d94 | 0x496d9b | 2 |
| 7 | 0x496d9c | 0x496da3 | 2 |
| 8 | 0x496da4 | 0x496db7 | 5 |
| 9 | 0x496db8 | 0x496dbf | 2 |
| 10 | 0x496dc0 | 0x496dd3 | 5 |
| 11 | 0x496dd4 | 0x496ddb | 2 |
| 12 | 0x496ddc | 0x496de7 | 3 |
| 13 | 0x496de8 | 0x496e03 | 7 |
| 14 | 0x496e04 | 0x496e0b | 2 |
| 15 | 0x496e0c | 0x496e13 | 2 |
| 16 | 0x496e14 | 0x496e1f | 3 |
| 17 | 0x496e20 | 0x496e3b | 7 |
| 18 | 0x496e3c | 0x496e43 | 2 |
| 19 | 0x496e44 | 0x496e4b | 2 |
| 20 | 0x496e4c | 0x496e5f | 5 |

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
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| call_arg | callee: (ram, 0x494338, 8) |
| call_arg | callee: (ram, 0x31db10, 8) |
| call_arg | callee: (ram, 0x494338, 8) |
| call_arg | callee: (ram, 0x494338, 8) |
| call_arg | callee: (ram, 0x31db10, 8) |
| call_arg | callee: (ram, 0x494338, 8) |
| call_arg | callee: (ram, 0x494338, 8) |
| call_arg | callee: (ram, 0x32c710, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlushChannels["FlushChannels"]
    FlushChannels_caller["FlushChannels"]
    FlushChannels_caller --> FlushChannels
    ReInit_caller["ReInit"]
    ReInit_caller --> FlushChannels
    FlushRequestList_caller["FlushRequestList"]
    FlushRequestList_caller --> FlushChannels
    LoadAllRequestedModels_caller["LoadAllRequestedModels"]
    LoadAllRequestedModels_caller --> FlushChannels
    OS_MutexObtain_callee["OS_MutexObtain"]
    FlushChannels -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    FlushChannels -->|"call"| None_callee
    None_callee[""]
    FlushChannels -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    FlushChannels -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    FlushChannels -->|"call"| Process_callee
    Flush_callee["Flush"]
    FlushChannels -->|"call"| Flush_callee
    ProcessLoadingChannel_callee["ProcessLoadingChannel"]
    FlushChannels -->|"call"| ProcessLoadingChannel_callee
    CdStreamSync_callee["CdStreamSync"]
    FlushChannels -->|"call"| CdStreamSync_callee
    ProcessLoadingChannel_callee["ProcessLoadingChannel"]
    FlushChannels -->|"call"| ProcessLoadingChannel_callee
    ProcessLoadingChannel_callee["ProcessLoadingChannel"]
    FlushChannels -->|"call"| ProcessLoadingChannel_callee
    CdStreamSync_callee["CdStreamSync"]
    FlushChannels -->|"call"| CdStreamSync_callee
    ProcessLoadingChannel_callee["ProcessLoadingChannel"]
    FlushChannels -->|"call"| ProcessLoadingChannel_callee
    ProcessLoadingChannel_callee["ProcessLoadingChannel"]
    FlushChannels -->|"call"| ProcessLoadingChannel_callee
    UpdateStreaming_callee["UpdateStreaming"]
    FlushChannels -->|"call"| UpdateStreaming_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlushChannels` | `CStreaming` | `0x31c590` |
| `ReInit` | `CStreaming` | `0x4916dc` |
| `FlushRequestList` | `CStreaming` | `0x491ba0` |
| `LoadAllRequestedModels` | `CStreaming` | `0x496b28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x496d60` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x496d7c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x496d7c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x496d90` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x496da0` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x496dbc` | No | Yes | Flush |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` | `0x496dd8` | No | No |  |
| `CdStreamSync` | `—` | `0x31db10` | `0x496dec` | No | Yes | CdStreamSync |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` | `0x496dfc` | No | No |  |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` | `0x496e10` | No | No |  |
| `CdStreamSync` | `—` | `0x31db10` | `0x496e24` | No | Yes | CdStreamSync |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` | `0x496e34` | No | No |  |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` | `0x496e48` | No | No |  |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x32c710` | `0x496e5c` | No | Yes | UpdateStreaming |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f378` | — | — | DATA | No | Yes |
| `0x31c59c` | CStreaming::FlushChannels | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870af8` | — | — | INDIRECTION | No | Yes |
| `0x8b03b0` | — | — | DATA | No | Yes |
| `0x4917ac` | CStreaming::ReInit | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496b78` | CStreaming::LoadAllRequestedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496cec` | CStreaming::LoadAllRequestedModels | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491c6c` | CStreaming::FlushRequestList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStreaming::FlushChannels | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

