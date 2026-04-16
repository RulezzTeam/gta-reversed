# Function: `SetScissor`

> **Qualified Name:** `CWidget::SetScissor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x473290` |
| **Signature** | `void SetScissor(CRect * rectScissor)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x473290` .. `0x4733df` |

## Function Metadata

**Comment:**

Widget.cpp:622
DWARF DIE: 307fa5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x473290
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetScissor(CRect * rectScissor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: char * * | char
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 * TYPE: CRect * | CRect
 */

/* Widget.cpp:622
   DWARF DIE: 307fa5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWidget::SetScissor(CRect *rectScissor)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqTargetScissor;
  pcVar5[0] = '\x1f';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(int *)renderQueue->mainWorkPointer = (int)rectScissor->left;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(int *)renderQueue->mainWorkPointer = (int)rectScissor->bottom;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_3
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(int *)renderQueue->mainWorkPointer = (int)ABS(rectScissor->right - rectScissor->left);
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_4
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline float Height(CRect * this) */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(int *)renderQueue->mainWorkPointer = (int)ABS(rectScissor->top - rectScissor->bottom);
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
| 0 | `0x473290` | **COPY** | `(unique, 0x10000159, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x4732ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x4732ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4732b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1f, 4)` | Store value to memory address |
| 4 | `0x4732b0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4732b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4732b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x1f, 1)` | Store value to memory address |
| 7 | `0x4732b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4732b4` | **PTRADD** | `(unique, 0x10000139, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4732b4` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4732b4` | **PTRADD** | `(unique, 0x10000149, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4732b4` | **PTRADD** | `(unique, 0x10000151, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4732b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x4732b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x4732b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x4732b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4732b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000159, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4732bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4732c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 19 | `0x4732c0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4732c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000159, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4732c0` | **COPY** | `(unique, 0x10000161, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 22 | `0x4732c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 23 | `0x4732c8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4732cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x4732cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4732d0` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 27 | `0x4732d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x4058, 4)` | Store value to memory address |
| 28 | `0x4732d4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4732d4` | **CAST** | `(unique, 0x10000189, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 30 | `0x4732d8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x4732d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4732dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4732e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 34 | `0x4732e0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4732e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4732e0` | **COPY** | `(unique, 0x10000169, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 37 | `0x4732e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x4732e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4732ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x4732ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4732f0` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 42 | `0x4732f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (register, 0x4058, 4)` | Store value to memory address |
| 43 | `0x4732f4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4732f4` | **CAST** | `(unique, 0x10000191, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 45 | `0x4732f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x4732f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4732fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x473300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 49 | `0x473300` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x473300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x473300` | **COPY** | `(unique, 0x10000171, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 52 | `0x473308` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x473308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x47330c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 55 | `0x47330c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x473310` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x473310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x473314` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 59 | `0x473318` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 60 | `0x47331c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 61 | `0x473320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x4058, 4)` | Store value to memory address |
| 62 | `0x473320` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x473320` | **CAST** | `(unique, 0x10000199, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 64 | `0x473324` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x473324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000171, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x473328` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x47332c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 68 | `0x47332c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x47332c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000171, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x47332c` | **COPY** | `(unique, 0x10000179, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 71 | `0x473334` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x473334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x473338` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x473338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x47333c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x47333c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x473340` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 78 | `0x473344` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 79 | `0x473348` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 80 | `0x47334c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (register, 0x4058, 4)` | Store value to memory address |
| 81 | `0x47334c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x47334c` | **CAST** | `(unique, 0x100001a1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 83 | `0x473350` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x473350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x473354` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x473358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 87 | `0x473358` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x473358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x473358` | **COPY** | `(unique, 0x10000181, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 90 | `0x473360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x473360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x473364` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x473364` | **CBRANCH** | `` | `(ram, 0x473370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x473368` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x473368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x47336c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x47336c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x473370` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x473370` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x473370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000181, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x473374` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x473374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000181, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x473378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000181, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x47337c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100001a9, 8), (unique, 0x100001b1, 8)` | Integer subtraction |
| 105 | `0x47337c` | **CAST** | `(unique, 0x100001a9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 106 | `0x47337c` | **CAST** | `(unique, 0x100001b1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 107 | `0x473380` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 108 | `0x473380` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x473384` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x473388` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 111 | `0x473388` | **CALLOTHER** | `(unique, 0x100001b9, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 112 | `0x473388` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x473388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 114 | `0x473388` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 115 | `0x473388` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x473388` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x473388` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x473388` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100001b9, 1)` | Type cast without changing bit representation |
| 119 | `0x47338c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x47338c` | **CBRANCH** | `` | `(ram, 0x473380, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 121 | `0x473390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x473390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000181, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x473394` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x473394` | **CBRANCH** | `` | `(ram, 0x4733a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x473398` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x473398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000181, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x47339c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x47339c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4733a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x4733a0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4733a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000181, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4733a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 133 | `0x4733a4` | **CBRANCH** | `` | `(ram, 0x4733b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4733ac` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000181, 8)` | Direct function call |
| 135 | `0x4733ac` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4733b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x4733b0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4733b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000181, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4733b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x4733b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000181, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4733b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4733c0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 143 | `0x4733c0` | **CBRANCH** | `` | `(ram, 0x4733d4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4733d0` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000181, 8)` | Direct function call |
| 145 | `0x4733d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 146 | `0x4733d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4733d0` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 148 | `0x4733dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 149 | `0x4733dc` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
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
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 196 | 586 | 390 |
| pRVar4 | (unique, 0x10000159, 8) | ? | — | 562 | 599 | 37 |
| pRVar4 | (unique, 0x10000161, 8) | ? | — | 566 | 600 | 34 |
| pRVar4 | (unique, 0x10000169, 8) | ? | — | 570 | 601 | 31 |
| pRVar4 | (unique, 0x10000171, 8) | ? | — | 575 | 602 | 27 |
| pRVar4 | (unique, 0x10000179, 8) | ? | — | 580 | 603 | 23 |
| pRVar4 | (unique, 0x10000181, 8) | ? | — | 229 | 604 | 375 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 25 | 595 | 570 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 187 | 610 | 423 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 211 | 290 | 79 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 204 | 290 | 86 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 209 | 290 | 81 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 207 | 611 | 404 |
| rectScissor | (register, 0x4000, 8) | ? | — | 564 | 578 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rectScissor | CRect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x473388 | INT_NOTEQUAL@0x47338c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 51

## Decompiler AST

Nodes: 314 | Edges: 313

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x473290 | — |
| block_1 | BlockNode | B1 | 0x473368 | — |
| block_2 | BlockNode | B2 | 0x473370 | — |
| block_3 | BlockNode | B3 | 0x473380 | — |
| block_4 | BlockNode | B4 | 0x473388 | — |
| block_5 | BlockNode | B5 | 0x473388 | — |
| block_6 | BlockNode | B6 | 0x473390 | — |
| block_7 | BlockNode | B7 | 0x473398 | — |
| block_8 | BlockNode | B8 | 0x4733a0 | — |
| block_9 | BlockNode | B9 | 0x4733a8 | — |
| block_10 | BlockNode | B10 | 0x4733b0 | — |
| block_11 | BlockNode | B11 | 0x4733d4 | — |
| block_12 | BlockNode | B12 | 0x4733c4 | — |
| stmt_0 | StmtNode | assignment | 0x473290 | 0 |
| expr_1 | ExprNode | (unique, 0x10000159, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4732ac | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4732ac | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_6 | StmtNode | store | 0x4732b0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4732b0 | 4 |
| expr_9 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4732b0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_12 | StmtNode | store | 0x4732b4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x1f, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4732b4 | 7 |
| expr_15 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4732b4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000139, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4732b4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000141, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4732b4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000149, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4732b4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000151, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | store | 0x4732b4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | store | 0x4732b4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x4732b4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4732b8 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4732b8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000159, 8), (const, 0x420, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4732bc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x4732c0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4732c0 | 19 |
| expr_39 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x28, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4732c0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000159, 8), (const, 0x420, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4732c0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000161, 8) (ram, 0x99a238, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4732c8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4732c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4732cc | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4732cc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4732d0 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | store | 0x4732d4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x4058, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4732d4 | 28 |
| expr_57 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x36, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4732d4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000189, 8) (register, 0x4050, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4732d8 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4732d8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8), (const, 0x420, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4732dc | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4732e0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4732e0 | 34 |
| expr_69 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x41, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4732e0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8), (const, 0x420, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4732e0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000169, 8) (ram, 0x99a238, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4732e8 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4732e8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4732ec | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4732ec | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4732f0 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | store | 0x4732f4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (register, 0x4058, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4732f4 | 43 |
| expr_87 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4732f4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000191, 8) (register, 0x4050, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4732f8 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4732f8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8), (const, 0x420, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4732fc | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | store | 0x473300 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x473300 | 49 |
| expr_99 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x473300 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8), (const, 0x420, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x473300 | 51 |
| expr_103 | ExprNode | (unique, 0x10000171, 8) (ram, 0x99a238, 8) | — | — |
| stmt_104 | StmtNode | load | 0x473308 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x473308 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x47330c | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x47330c | 55 |
| expr_111 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x473310 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x473310 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x473314 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x473318 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47331c | 60 |
| expr_121 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | store | 0x473320 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x4058, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x473320 | 62 |
| expr_125 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x78, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x473320 | 63 |
| expr_127 | ExprNode | (unique, 0x10000199, 8) (register, 0x4050, 8) | — | — |
| stmt_128 | StmtNode | load | 0x473324 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x473324 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000171, 8), (const, 0x420, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x473328 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | store | 0x47332c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x47332c | 68 |
| expr_137 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x83, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x47332c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000171, 8), (const, 0x420, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x47332c | 70 |
| expr_141 | ExprNode | (unique, 0x10000179, 8) (ram, 0x99a238, 8) | — | — |
| stmt_142 | StmtNode | load | 0x473334 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x473334 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x473338 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x473338 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_150 | StmtNode | load | 0x47333c | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x47333c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x473340 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x473344 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x473348 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | store | 0x47334c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (register, 0x4058, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x47334c | 81 |
| expr_163 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x47334c | 82 |
| expr_165 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4050, 8) | — | — |
| stmt_166 | StmtNode | load | 0x473350 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x473350 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x420, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x473354 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | store | 0x473358 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x473358 | 87 |
| expr_175 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xac, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x473358 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0x420, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x473358 | 89 |
| expr_179 | ExprNode | (unique, 0x10000181, 8) (ram, 0x99a238, 8) | — | — |
| stmt_180 | StmtNode | load | 0x473360 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x473360 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x473364 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x473364 | 93 |
| expr_187 | ExprNode | None (ram, 0x473370, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | load | 0x473368 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x473368 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_192 | StmtNode | call | 0x47336c | 96 |
| expr_193 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x47336c | 97 |
| expr_195 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb7, 4) | — | — |
| stmt_196 | StmtNode | load | 0x473370 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x473370 | 99 |
| expr_199 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x473370 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000181, 8), (const, 0x420, 8) | — | — |
| stmt_202 | StmtNode | load | 0x473374 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x473374 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000181, 8), (const, 0x418, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x473378 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000181, 8), (const, 0x418, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x47337c | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (unique, 0x100001a9, 8), (unique, 0x100001b1, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x47337c | 105 |
| expr_211 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4048, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x47337c | 106 |
| expr_213 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4050, 8) | — | — |
| stmt_214 | StmtNode | load | 0x473380 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x473380 | 108 |
| expr_217 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x473384 | 109 |
| expr_219 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x473388 | 110 |
| expr_221 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | call | 0x473388 | 111 |
| expr_223 | ExprNode | (unique, 0x100001b9, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x473388 | 112 |
| expr_225 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_226 | StmtNode | store | 0x473388 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_228 | StmtNode | call | 0x473388 | 114 |
| expr_229 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x473388 | 115 |
| expr_231 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x473388 | 116 |
| expr_233 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x473388 | 117 |
| expr_235 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x473388 | 118 |
| expr_237 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100001b9, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x47338c | 119 |
| expr_239 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x47338c | 120 |
| expr_241 | ExprNode | None (ram, 0x473380, 1), (unique, 0x31300, 1) | — | — |
| stmt_242 | StmtNode | load | 0x473390 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x473390 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000181, 8), (const, 0x3e9, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x473394 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x473394 | 124 |
| expr_249 | ExprNode | None (ram, 0x4733a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | load | 0x473398 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x473398 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000181, 8), (const, 0x3f0, 8) | — | — |
| stmt_254 | StmtNode | call | 0x47339c | 127 |
| expr_255 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x47339c | 128 |
| expr_257 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xdd, 4) | — | — |
| stmt_258 | StmtNode | load | 0x4733a0 | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4733a0 | 130 |
| expr_261 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4733a0 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000181, 8), (const, 0x3e8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4733a4 | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x4733a4 | 133 |
| expr_267 | ExprNode | None (ram, 0x4733b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | call | 0x4733ac | 134 |
| expr_269 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000181, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4733ac | 135 |
| expr_271 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xe5, 4) | — | — |
| stmt_272 | StmtNode | load | 0x4733b0 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4733b0 | 137 |
| expr_275 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4733b0 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000181, 8), (const, 0x418, 8) | — | — |
| stmt_278 | StmtNode | load | 0x4733b4 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4733b4 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000181, 8), (const, 0x400, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4733b8 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4733c0 | 142 |
| expr_285 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x4733c0 | 143 |
| expr_287 | ExprNode | None (ram, 0x4733d4, 1), (unique, 0x2000, 1) | — | — |
| stmt_288 | StmtNode | call | 0x4733d0 | 144 |
| expr_289 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000181, 8) | — | — |
| stmt_290 | StmtNode | return | 0x4733d0 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4733d0 | 146 |
| expr_293 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x107, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4733d0 | 147 |
| expr_295 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_296 | StmtNode | return | 0x4733dc | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4733dc | 149 |
| expr_299 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x473290 | (unique, 0x10000159, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000159, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x4732ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x4732ac | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 3 | 0x4732b0 | *((unique, 0xc000, 8)) = (const, 0x1f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1f, 4) | exact |
| 4 | 0x4732b0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1b, 4) | inferred |
| 5 | 0x4732b0 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 6 | 0x4732b4 | *((unique, 0x10000139, 8)) = (const, 0x1f, 1) |  | (const, 0x1b1, 4), (unique, 0x10000139, 8), (const, 0x1f, 1) | exact |
| 7 | 0x4732b4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1d, 4) | inferred |
| 8 | 0x4732b4 | (unique, 0x10000139, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000139, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 9 | 0x4732b4 | (unique, 0x10000141, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000141, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 10 | 0x4732b4 | (unique, 0x10000149, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000149, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4732b4 | (unique, 0x10000151, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000151, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4732b4 | *((unique, 0x10000141, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 1) | exact |
| 13 | 0x4732b4 | *((unique, 0x10000149, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0x0, 1) | exact |
| 14 | 0x4732b4 | *((unique, 0x10000151, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (const, 0x0, 1) | exact |
| 15 | 0x4732b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4732b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000159, 8), (const, 0x420, 8) | inferred |
| 17 | 0x4732bc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 18 | 0x4732c0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 19 | 0x4732c0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x28, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x28, 4) | inferred |
| 20 | 0x4732c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000159, 8), (const, 0x420, 8) | inferred |
| 21 | 0x4732c0 | (unique, 0x10000161, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000161, 8) | (ram, 0x99a238, 8) | inferred |
| 22 | 0x4732c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 23 | 0x4732c8 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4732cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x4732cc | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 26 | 0x4732d0 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x4732d4 | *((unique, 0x10000189, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x4058, 4) | exact |
| 28 | 0x4732d4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x36, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x36, 4) | inferred |
| 29 | 0x4732d4 | (unique, 0x10000189, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000189, 8) | (register, 0x4050, 8) | inferred |
| 30 | 0x4732d8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x4732d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8), (const, 0x420, 8) | inferred |
| 32 | 0x4732dc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 33 | 0x4732e0 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 34 | 0x4732e0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x41, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x41, 4) | inferred |
| 35 | 0x4732e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8), (const, 0x420, 8) | inferred |
| 36 | 0x4732e0 | (unique, 0x10000169, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000169, 8) | (ram, 0x99a238, 8) | inferred |
| 37 | 0x4732e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x4732e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 39 | 0x4732ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x4732ec | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 41 | 0x4732f0 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x4732f4 | *((unique, 0x10000191, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (register, 0x4058, 4) | exact |
| 43 | 0x4732f4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4f, 4) | inferred |
| 44 | 0x4732f4 | (unique, 0x10000191, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000191, 8) | (register, 0x4050, 8) | inferred |
| 45 | 0x4732f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x4732f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8), (const, 0x420, 8) | inferred |
| 47 | 0x4732fc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 48 | 0x473300 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 49 | 0x473300 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5a, 4) | inferred |
| 50 | 0x473300 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8), (const, 0x420, 8) | inferred |
| 51 | 0x473300 | (unique, 0x10000171, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000171, 8) | (ram, 0x99a238, 8) | inferred |
| 52 | 0x473308 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x473308 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x47330c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 55 | 0x47330c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x473310 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x473310 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 58 | 0x473314 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x473318 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x47331c | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x473320 | *((unique, 0x10000199, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x4058, 4) | exact |
| 62 | 0x473320 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x78, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x78, 4) | inferred |
| 63 | 0x473320 | (unique, 0x10000199, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000199, 8) | (register, 0x4050, 8) | inferred |
| 64 | 0x473324 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x473324 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000171, 8), (const, 0x420, 8) | inferred |
| 66 | 0x473328 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 67 | 0x47332c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 68 | 0x47332c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x83, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x83, 4) | inferred |
| 69 | 0x47332c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000171, 8), (const, 0x420, 8) | inferred |
| 70 | 0x47332c | (unique, 0x10000179, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000179, 8) | (ram, 0x99a238, 8) | inferred |
| 71 | 0x473334 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x473334 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 73 | 0x473338 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x473338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 75 | 0x47333c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x47333c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 77 | 0x473340 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x473344 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x473348 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x47334c | *((unique, 0x100001a1, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (register, 0x4058, 4) | exact |
| 81 | 0x47334c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa1, 4) | inferred |
| 82 | 0x47334c | (unique, 0x100001a1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001a1, 8) | (register, 0x4050, 8) | inferred |
| 83 | 0x473350 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x473350 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x420, 8) | inferred |
| 85 | 0x473354 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 86 | 0x473358 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 87 | 0x473358 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xac, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xac, 4) | inferred |
| 88 | 0x473358 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0x420, 8) | inferred |
| 89 | 0x473358 | (unique, 0x10000181, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000181, 8) | (ram, 0x99a238, 8) | inferred |
| 90 | 0x473360 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x473360 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 92 | 0x473364 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 93 | 0x473364 | if ((unique, 0x31500, 1)) goto (ram, 0x473370, 1) |  | (ram, 0x473370, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x473368 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x473368 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 96 | 0x47336c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x47336c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb7, 4) | inferred |
| 98 | 0x473370 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x473370 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 100 | 0x473370 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000181, 8), (const, 0x420, 8) | inferred |
| 101 | 0x473374 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x473374 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000181, 8), (const, 0x418, 8) | inferred |
| 103 | 0x473378 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000181, 8), (const, 0x418, 8) | inferred |
| 104 | 0x47337c | (register, 0x4048, 8) = (unique, 0x100001a9, 8) - (unique, 0x100001b1, 8) | (register, 0x4048, 8) | (unique, 0x100001a9, 8), (unique, 0x100001b1, 8) | exact |
| 105 | 0x47337c | (unique, 0x100001a9, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001a9, 8) | (register, 0x4048, 8) | inferred |
| 106 | 0x47337c | (unique, 0x100001b1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001b1, 8) | (register, 0x4050, 8) | inferred |
| 107 | 0x473380 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 108 | 0x473380 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 109 | 0x473384 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 110 | 0x473388 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 111 | 0x473388 | (unique, 0x100001b9, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001b9, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 112 | 0x473388 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 113 | 0x473388 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 114 | 0x473388 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 115 | 0x473388 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 116 | 0x473388 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd0, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd0, 4) | inferred |
| 117 | 0x473388 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 118 | 0x473388 | (unique, 0x71b00, 1) = cast((unique, 0x100001b9, 1)) | (unique, 0x71b00, 1) | (unique, 0x100001b9, 1) | inferred |
| 119 | 0x47338c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 120 | 0x47338c | if ((unique, 0x31300, 1)) goto (ram, 0x473380, 1) |  | (ram, 0x473380, 1), (unique, 0x31300, 1) | inferred |
| 121 | 0x473390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x473390 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000181, 8), (const, 0x3e9, 8) | inferred |
| 123 | 0x473394 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 124 | 0x473394 | if ((unique, 0x31500, 1)) goto (ram, 0x4733a0, 1) |  | (ram, 0x4733a0, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x473398 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x473398 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000181, 8), (const, 0x3f0, 8) | inferred |
| 127 | 0x47339c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x47339c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xdd, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xdd, 4) | inferred |
| 129 | 0x4733a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x4733a0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 131 | 0x4733a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000181, 8), (const, 0x3e8, 8) | inferred |
| 132 | 0x4733a4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 133 | 0x4733a4 | if ((unique, 0x31300, 1)) goto (ram, 0x4733b0, 1) |  | (ram, 0x4733b0, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x4733ac | (ram, 0x32a5a0, 8)((unique, 0x10000181, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000181, 8) | inferred |
| 135 | 0x4733ac | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xe5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xe5, 4) | inferred |
| 136 | 0x4733b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x4733b0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 138 | 0x4733b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000181, 8), (const, 0x418, 8) | inferred |
| 139 | 0x4733b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x4733b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000181, 8), (const, 0x400, 8) | inferred |
| 141 | 0x4733b8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 142 | 0x4733c0 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 143 | 0x4733c0 | if ((unique, 0x2000, 1)) goto (ram, 0x4733d4, 1) |  | (ram, 0x4733d4, 1), (unique, 0x2000, 1) | inferred |
| 144 | 0x4733d0 | (ram, 0x331790, 8)((unique, 0x10000181, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000181, 8) | inferred |
| 145 | 0x4733d0 | return  |  | (const, 0x0, 8) | inferred |
| 146 | 0x4733d0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x107, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x107, 4) | inferred |
| 147 | 0x4733d0 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 148 | 0x4733dc | return  |  | (const, 0x0, 8) | inferred |
| 149 | 0x4733dc | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x473290\n0x473364"]
    BB1["Block 1\n0x473368\n0x47336c"]
    BB2["Block 2\n0x473370\n0x47337c"]
    BB3["Block 3\n0x473380\n0x473388"]
    BB4["Block 4\n0x473388\n0x473388"]
    BB5["Block 5\n0x473388\n0x47338c"]
    BB6["Block 6\n0x473390\n0x473394"]
    BB7["Block 7\n0x473398\n0x47339c"]
    BB8["Block 8\n0x4733a0\n0x4733a4"]
    BB9["Block 9\n0x4733a8\n0x4733ac"]
    BB10["Block 10\n0x4733b0\n0x4733c0"]
    BB11["Block 11\n0x4733d4\n0x4733dc"]
    BB12["Block 12\n0x4733c4\n0x4733d0"]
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
| 0 | 0x473290 | 0x473364 | 0 | 2 |
| 1 | 0x473368 | 0x47336c | 1 | 1 |
| 2 | 0x473370 | 0x47337c | 2 | 1 |
| 3 | 0x473380 | 0x473388 | 2 | 2 |
| 4 | 0x473388 | 0x473388 | 1 | 1 |
| 5 | 0x473388 | 0x47338c | 2 | 2 |
| 6 | 0x473390 | 0x473394 | 1 | 2 |
| 7 | 0x473398 | 0x47339c | 1 | 1 |
| 8 | 0x4733a0 | 0x4733a4 | 2 | 2 |
| 9 | 0x4733a8 | 0x4733ac | 1 | 1 |
| 10 | 0x4733b0 | 0x4733c0 | 2 | 2 |
| 11 | 0x4733d4 | 0x4733dc | 1 | 0 |
| 12 | 0x4733c4 | 0x4733d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x473290\n0x473367"]
    BB1["Block 1\n0x473368\n0x47336f"]
    BB2["Block 2\n0x473370\n0x47337f"]
    BB3["Block 3\n0x473380\n0x47338f"]
    BB4["Block 4\n0x473390\n0x473397"]
    BB5["Block 5\n0x473398\n0x47339f"]
    BB6["Block 6\n0x4733a0\n0x4733a7"]
    BB7["Block 7\n0x4733a8\n0x4733af"]
    BB8["Block 8\n0x4733b0\n0x4733c3"]
    BB9["Block 9\n0x4733c4\n0x4733d3"]
    BB10["Block 10\n0x4733d4\n0x4733df"]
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
| 0 | 0x473290 | 0x473367 | 54 |
| 1 | 0x473368 | 0x47336f | 2 |
| 2 | 0x473370 | 0x47337f | 4 |
| 3 | 0x473380 | 0x47338f | 4 |
| 4 | 0x473390 | 0x473397 | 2 |
| 5 | 0x473398 | 0x47339f | 2 |
| 6 | 0x4733a0 | 0x4733a7 | 2 |
| 7 | 0x4733a8 | 0x4733af | 2 |
| 8 | 0x4733b0 | 0x4733c3 | 5 |
| 9 | 0x4733c4 | 0x4733d3 | 4 |
| 10 | 0x4733d4 | 0x4733df | 3 |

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
| parameter | rectScissor | CRect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000139, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001a1, 8) |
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
    SetScissor["SetScissor"]
    SetScissor_caller["SetScissor"]
    SetScissor_caller --> SetScissor
    OS_MutexObtain_callee["OS_MutexObtain"]
    SetScissor -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    SetScissor -->|"call"| None_callee
    None_callee[""]
    SetScissor -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    SetScissor -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    SetScissor -->|"call"| Process_callee
    Flush_callee["Flush"]
    SetScissor -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetScissor` | `CWidget` | `0x330480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x47336c` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x473388` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x473388` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x47339c` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x4733ac` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x4733d0` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9492f0` | — | — | DATA | No | Yes |
| `0x33048c` | CWidget::SetScissor | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f418` | — | — | INDIRECTION | No | Yes |
| `0x8aa5b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidget::SetScissor | CWidget | WRITE | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
