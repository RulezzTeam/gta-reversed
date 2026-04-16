# Function: `RQDeleteShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x362bd4` |
| **Signature** | `void RQDeleteShader(RQShader * toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x362bd4` .. `0x362ca3` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:340
DWARF DIE: ac95f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x362bd4
 * Signature: void RQDeleteShader(RQShader * toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: RQShader * | RQShader
 */

/* RQES2Shader.cpp:340
   DWARF DIE: ac95f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQDeleteShader(RQShader *toDelete)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  char *pcVar5;
  
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqDeleteShader;
  pcVar5[0] = '\x12';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: RQShader * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(RQShader **)renderQueue->mainWorkPointer = toDelete;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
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
| 0 | `0x362bd4` | **COPY** | `(unique, 0x100000e1, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 1 | `0x362bf0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x362bf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x362bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12, 4)` | Store value to memory address |
| 4 | `0x362bf4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x362bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x362bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x12, 1)` | Store value to memory address |
| 7 | `0x362bf8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x362bf8` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x362bf8` | **PTRADD** | `(unique, 0x100000c9, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x362bf8` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x362bf8` | **PTRADD** | `(unique, 0x100000d9, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x362bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x362bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x362bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x362bfc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x362bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x362c00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x362c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 19 | `0x362c04` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x362c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x362c04` | **COPY** | `(unique, 0x100000e9, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 22 | `0x362c0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x362c0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x362c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 25 | `0x362c10` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x362c10` | **CAST** | `(unique, 0x100000f9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 27 | `0x362c14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x362c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x362c18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x362c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 31 | `0x362c1c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x362c1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x362c1c` | **COPY** | `(unique, 0x100000f1, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 34 | `0x362c24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x362c24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x362c28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x362c28` | **CBRANCH** | `` | `(ram, 0x362c34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x362c2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x362c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x362c30` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x362c30` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x362c34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x362c34` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x362c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x362c38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x362c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x362c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f1, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x362c40` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000101, 8), (unique, 0x10000109, 8)` | Integer subtraction |
| 49 | `0x362c40` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 50 | `0x362c40` | **CAST** | `(unique, 0x10000109, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 51 | `0x362c44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 52 | `0x362c44` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x362c48` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x362c4c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x362c4c` | **CALLOTHER** | `(unique, 0x10000111, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x362c4c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x362c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 58 | `0x362c4c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x362c4c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x362c4c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x362c4c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x362c4c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000111, 1)` | Type cast without changing bit representation |
| 63 | `0x362c50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x362c50` | **CBRANCH** | `` | `(ram, 0x362c44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x362c54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x362c54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f1, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x362c58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x362c58` | **CBRANCH** | `` | `(ram, 0x362c64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x362c5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x362c5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x362c60` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 72 | `0x362c60` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x362c64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x362c64` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x362c64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f1, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x362c68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x362c68` | **CBRANCH** | `` | `(ram, 0x362c74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x362c70` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x100000f1, 8)` | Direct function call |
| 79 | `0x362c70` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x362c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x362c74` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x362c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x362c78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x362c78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x362c7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x362c84` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 87 | `0x362c84` | **CBRANCH** | `` | `(ram, 0x362c98, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 88 | `0x362c94` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x100000f1, 8)` | Direct function call |
| 89 | `0x362c94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x362c94` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x362c94` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 92 | `0x362ca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 93 | `0x362ca0` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| cVar2 | (unique, 0x71800, 1) | ? | — | 94 | 173 | 79 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 87 | 173 | 86 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 92 | 173 | 81 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 90 | 368 | 278 |
| pRVar4 | (unique, 0x100000e1, 8) | ? | — | 340 | 362 | 22 |
| pRVar4 | (unique, 0x100000e9, 8) | ? | — | 343 | 363 | 20 |
| pRVar4 | (unique, 0x100000f1, 8) | ? | — | 112 | 364 | 252 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 23 | 358 | 335 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 70 | 367 | 297 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 79 | 349 | 270 |
| toDelete | (register, 0x4000, 8) | ? | — | 44 | 44 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | RQShader * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x362c4c | INT_NOTEQUAL@0x362c50 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 37

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x362bd4 | — |
| block_1 | BlockNode | B1 | 0x362c2c | — |
| block_2 | BlockNode | B2 | 0x362c34 | — |
| block_3 | BlockNode | B3 | 0x362c44 | — |
| block_4 | BlockNode | B4 | 0x362c4c | — |
| block_5 | BlockNode | B5 | 0x362c4c | — |
| block_6 | BlockNode | B6 | 0x362c54 | — |
| block_7 | BlockNode | B7 | 0x362c5c | — |
| block_8 | BlockNode | B8 | 0x362c64 | — |
| block_9 | BlockNode | B9 | 0x362c6c | — |
| block_10 | BlockNode | B10 | 0x362c74 | — |
| block_11 | BlockNode | B11 | 0x362c98 | — |
| block_12 | BlockNode | B12 | 0x362c88 | — |
| stmt_0 | StmtNode | assignment | 0x362bd4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000e1, 8) (ram, 0x99a238, 8) | — | — |
| stmt_2 | StmtNode | load | 0x362bf0 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x362bf0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_6 | StmtNode | store | 0x362bf4 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x362bf4 | 4 |
| expr_9 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x362bf4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_12 | StmtNode | store | 0x362bf8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x12, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x362bf8 | 7 |
| expr_15 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x362bf8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x362bf8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x362bf8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x362bf8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | store | 0x362bf8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | store | 0x362bf8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x362bf8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | load | 0x362bfc | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x362bfc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x420, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x362c00 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x362c04 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x362c04 | 19 |
| expr_39 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x26, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x362c04 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x420, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x362c04 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e9, 8) (ram, 0x99a238, 8) | — | — |
| stmt_44 | StmtNode | load | 0x362c0c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x362c0c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_48 | StmtNode | store | 0x362c10 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x362c10 | 25 |
| expr_51 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x362c10 | 26 |
| expr_53 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | load | 0x362c14 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x362c14 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8), (const, 0x420, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x362c18 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | store | 0x362c1c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x362c1c | 31 |
| expr_63 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x37, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x362c1c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8), (const, 0x420, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x362c1c | 33 |
| expr_67 | ExprNode | (unique, 0x100000f1, 8) (ram, 0x99a238, 8) | — | — |
| stmt_68 | StmtNode | load | 0x362c24 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x362c24 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x362c28 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x362c28 | 37 |
| expr_75 | ExprNode | None (ram, 0x362c34, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x362c2c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x362c2c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x362c30 | 40 |
| expr_81 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x362c30 | 41 |
| expr_83 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x42, 4) | — | — |
| stmt_84 | StmtNode | load | 0x362c34 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x362c34 | 43 |
| expr_87 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x362c34 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x420, 8) | — | — |
| stmt_90 | StmtNode | load | 0x362c38 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x362c38 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x418, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x362c3c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f1, 8), (const, 0x418, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x362c40 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (unique, 0x10000101, 8), (unique, 0x10000109, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x362c40 | 49 |
| expr_99 | ExprNode | (unique, 0x10000101, 8) (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x362c40 | 50 |
| expr_101 | ExprNode | (unique, 0x10000109, 8) (register, 0x4050, 8) | — | — |
| stmt_102 | StmtNode | load | 0x362c44 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x362c44 | 52 |
| expr_105 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x362c48 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x362c4c | 54 |
| expr_109 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | call | 0x362c4c | 55 |
| expr_111 | ExprNode | (unique, 0x10000111, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x362c4c | 56 |
| expr_113 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_114 | StmtNode | store | 0x362c4c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | call | 0x362c4c | 58 |
| expr_117 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x362c4c | 59 |
| expr_119 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x362c4c | 60 |
| expr_121 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x362c4c | 61 |
| expr_123 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x362c4c | 62 |
| expr_125 | ExprNode | (unique, 0x71b00, 1) (unique, 0x10000111, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x362c50 | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x362c50 | 64 |
| expr_129 | ExprNode | None (ram, 0x362c44, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | load | 0x362c54 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x362c54 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f1, 8), (const, 0x3e9, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x362c58 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x362c58 | 68 |
| expr_137 | ExprNode | None (ram, 0x362c64, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | load | 0x362c5c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x362c5c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x3f0, 8) | — | — |
| stmt_142 | StmtNode | call | 0x362c60 | 71 |
| expr_143 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x362c60 | 72 |
| expr_145 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x68, 4) | — | — |
| stmt_146 | StmtNode | load | 0x362c64 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x362c64 | 74 |
| expr_149 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x362c64 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f1, 8), (const, 0x3e8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x362c68 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x362c68 | 77 |
| expr_155 | ExprNode | None (ram, 0x362c74, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | call | 0x362c70 | 78 |
| expr_157 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x362c70 | 79 |
| expr_159 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x70, 4) | — | — |
| stmt_160 | StmtNode | load | 0x362c74 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x362c74 | 81 |
| expr_163 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x362c74 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x418, 8) | — | — |
| stmt_166 | StmtNode | load | 0x362c78 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x362c78 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x400, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x362c7c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x362c84 | 86 |
| expr_173 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x362c84 | 87 |
| expr_175 | ExprNode | None (ram, 0x362c98, 1), (unique, 0x2000, 1) | — | — |
| stmt_176 | StmtNode | call | 0x362c94 | 88 |
| expr_177 | ExprNode | None (ram, 0x331790, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_178 | StmtNode | return | 0x362c94 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x362c94 | 90 |
| expr_181 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x92, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x362c94 | 91 |
| expr_183 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_184 | StmtNode | return | 0x362ca0 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x362ca0 | 93 |
| expr_187 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x362bd4 | (unique, 0x100000e1, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000e1, 8) | (ram, 0x99a238, 8) | inferred |
| 1 | 0x362bf0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x362bf0 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 3 | 0x362bf4 | *((unique, 0xc000, 8)) = (const, 0x12, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x12, 4) | exact |
| 4 | 0x362bf4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x19, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x19, 4) | inferred |
| 5 | 0x362bf4 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 6 | 0x362bf8 | *((unique, 0x100000c1, 8)) = (const, 0x12, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x12, 1) | exact |
| 7 | 0x362bf8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1b, 4) | inferred |
| 8 | 0x362bf8 | (unique, 0x100000c1, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000c1, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 9 | 0x362bf8 | (unique, 0x100000c9, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000c9, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 10 | 0x362bf8 | (unique, 0x100000d1, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000d1, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 11 | 0x362bf8 | (unique, 0x100000d9, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000d9, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 12 | 0x362bf8 | *((unique, 0x100000c9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 1) | exact |
| 13 | 0x362bf8 | *((unique, 0x100000d1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 1) | exact |
| 14 | 0x362bf8 | *((unique, 0x100000d9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0x0, 1) | exact |
| 15 | 0x362bfc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x362bfc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x420, 8) | inferred |
| 17 | 0x362c00 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 18 | 0x362c04 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 19 | 0x362c04 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x26, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x26, 4) | inferred |
| 20 | 0x362c04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x420, 8) | inferred |
| 21 | 0x362c04 | (unique, 0x100000e9, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000e9, 8) | (ram, 0x99a238, 8) | inferred |
| 22 | 0x362c0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x362c0c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 24 | 0x362c10 | *((unique, 0x100000f9, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x4000, 8) | exact |
| 25 | 0x362c10 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2c, 4) | inferred |
| 26 | 0x362c10 | (unique, 0x100000f9, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000f9, 8) | (register, 0x4050, 8) | inferred |
| 27 | 0x362c14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x362c14 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8), (const, 0x420, 8) | inferred |
| 29 | 0x362c18 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 30 | 0x362c1c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 31 | 0x362c1c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x37, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x37, 4) | inferred |
| 32 | 0x362c1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8), (const, 0x420, 8) | inferred |
| 33 | 0x362c1c | (unique, 0x100000f1, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x100000f1, 8) | (ram, 0x99a238, 8) | inferred |
| 34 | 0x362c24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x362c24 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 36 | 0x362c28 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x362c28 | if ((unique, 0x31500, 1)) goto (ram, 0x362c34, 1) |  | (ram, 0x362c34, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x362c2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x362c2c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 40 | 0x362c30 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x362c30 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x42, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x42, 4) | inferred |
| 42 | 0x362c34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x362c34 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 44 | 0x362c34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x420, 8) | inferred |
| 45 | 0x362c38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x362c38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x418, 8) | inferred |
| 47 | 0x362c3c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f1, 8), (const, 0x418, 8) | inferred |
| 48 | 0x362c40 | (register, 0x4048, 8) = (unique, 0x10000101, 8) - (unique, 0x10000109, 8) | (register, 0x4048, 8) | (unique, 0x10000101, 8), (unique, 0x10000109, 8) | exact |
| 49 | 0x362c40 | (unique, 0x10000101, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000101, 8) | (register, 0x4048, 8) | inferred |
| 50 | 0x362c40 | (unique, 0x10000109, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000109, 8) | (register, 0x4050, 8) | inferred |
| 51 | 0x362c44 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 52 | 0x362c44 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 53 | 0x362c48 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 54 | 0x362c4c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x362c4c | (unique, 0x10000111, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000111, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 56 | 0x362c4c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 57 | 0x362c4c | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 58 | 0x362c4c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 59 | 0x362c4c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 60 | 0x362c4c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5b, 4) | inferred |
| 61 | 0x362c4c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 62 | 0x362c4c | (unique, 0x71b00, 1) = cast((unique, 0x10000111, 1)) | (unique, 0x71b00, 1) | (unique, 0x10000111, 1) | inferred |
| 63 | 0x362c50 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 64 | 0x362c50 | if ((unique, 0x31300, 1)) goto (ram, 0x362c44, 1) |  | (ram, 0x362c44, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x362c54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x362c54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f1, 8), (const, 0x3e9, 8) | inferred |
| 67 | 0x362c58 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 68 | 0x362c58 | if ((unique, 0x31500, 1)) goto (ram, 0x362c64, 1) |  | (ram, 0x362c64, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x362c5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x362c5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x3f0, 8) | inferred |
| 71 | 0x362c60 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x362c60 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x68, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x68, 4) | inferred |
| 73 | 0x362c64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x362c64 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 75 | 0x362c64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f1, 8), (const, 0x3e8, 8) | inferred |
| 76 | 0x362c68 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 77 | 0x362c68 | if ((unique, 0x31300, 1)) goto (ram, 0x362c74, 1) |  | (ram, 0x362c74, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x362c70 | (ram, 0x32a5a0, 8)((unique, 0x100000f1, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x100000f1, 8) | inferred |
| 79 | 0x362c70 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x70, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x70, 4) | inferred |
| 80 | 0x362c74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x362c74 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 82 | 0x362c74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x418, 8) | inferred |
| 83 | 0x362c78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x362c78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x400, 8) | inferred |
| 85 | 0x362c7c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 86 | 0x362c84 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x362c84 | if ((unique, 0x2000, 1)) goto (ram, 0x362c98, 1) |  | (ram, 0x362c98, 1), (unique, 0x2000, 1) | inferred |
| 88 | 0x362c94 | (ram, 0x331790, 8)((unique, 0x100000f1, 8)) |  | (ram, 0x331790, 8), (unique, 0x100000f1, 8) | inferred |
| 89 | 0x362c94 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x362c94 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x92, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x92, 4) | inferred |
| 91 | 0x362c94 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 92 | 0x362ca0 | return  |  | (const, 0x0, 8) | inferred |
| 93 | 0x362ca0 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x362bd4\n0x362c28"]
    BB1["Block 1\n0x362c2c\n0x362c30"]
    BB2["Block 2\n0x362c34\n0x362c40"]
    BB3["Block 3\n0x362c44\n0x362c4c"]
    BB4["Block 4\n0x362c4c\n0x362c4c"]
    BB5["Block 5\n0x362c4c\n0x362c50"]
    BB6["Block 6\n0x362c54\n0x362c58"]
    BB7["Block 7\n0x362c5c\n0x362c60"]
    BB8["Block 8\n0x362c64\n0x362c68"]
    BB9["Block 9\n0x362c6c\n0x362c70"]
    BB10["Block 10\n0x362c74\n0x362c84"]
    BB11["Block 11\n0x362c98\n0x362ca0"]
    BB12["Block 12\n0x362c88\n0x362c94"]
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
| 0 | 0x362bd4 | 0x362c28 | 0 | 2 |
| 1 | 0x362c2c | 0x362c30 | 1 | 1 |
| 2 | 0x362c34 | 0x362c40 | 2 | 1 |
| 3 | 0x362c44 | 0x362c4c | 2 | 2 |
| 4 | 0x362c4c | 0x362c4c | 1 | 1 |
| 5 | 0x362c4c | 0x362c50 | 2 | 2 |
| 6 | 0x362c54 | 0x362c58 | 1 | 2 |
| 7 | 0x362c5c | 0x362c60 | 1 | 1 |
| 8 | 0x362c64 | 0x362c68 | 2 | 2 |
| 9 | 0x362c6c | 0x362c70 | 1 | 1 |
| 10 | 0x362c74 | 0x362c84 | 2 | 2 |
| 11 | 0x362c98 | 0x362ca0 | 1 | 0 |
| 12 | 0x362c88 | 0x362c94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x362bd4\n0x362c2b"]
    BB1["Block 1\n0x362c2c\n0x362c33"]
    BB2["Block 2\n0x362c34\n0x362c43"]
    BB3["Block 3\n0x362c44\n0x362c53"]
    BB4["Block 4\n0x362c54\n0x362c5b"]
    BB5["Block 5\n0x362c5c\n0x362c63"]
    BB6["Block 6\n0x362c64\n0x362c6b"]
    BB7["Block 7\n0x362c6c\n0x362c73"]
    BB8["Block 8\n0x362c74\n0x362c87"]
    BB9["Block 9\n0x362c88\n0x362c97"]
    BB10["Block 10\n0x362c98\n0x362ca3"]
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
| 0 | 0x362bd4 | 0x362c2b | 22 |
| 1 | 0x362c2c | 0x362c33 | 2 |
| 2 | 0x362c34 | 0x362c43 | 4 |
| 3 | 0x362c44 | 0x362c53 | 4 |
| 4 | 0x362c54 | 0x362c5b | 2 |
| 5 | 0x362c5c | 0x362c63 | 2 |
| 6 | 0x362c64 | 0x362c6b | 2 |
| 7 | 0x362c6c | 0x362c73 | 2 |
| 8 | 0x362c74 | 0x362c87 | 5 |
| 9 | 0x362c88 | 0x362c97 | 4 |
| 10 | 0x362c98 | 0x362ca3 | 3 |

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
| parameter | toDelete | RQShader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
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
    RQDeleteShader["RQDeleteShader"]
    RQDeleteShader_caller["RQDeleteShader"]
    RQDeleteShader_caller --> RQDeleteShader
    OS_MutexObtain_callee["OS_MutexObtain"]
    RQDeleteShader -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    RQDeleteShader -->|"call"| None_callee
    None_callee[""]
    RQDeleteShader -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    RQDeleteShader -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    RQDeleteShader -->|"call"| Process_callee
    Flush_callee["Flush"]
    RQDeleteShader -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQDeleteShader` | `—` | `0x32e080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x362c30` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x362c4c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x362c4c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x362c60` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x362c70` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x362c94` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9480f0` | — | — | DATA | No | Yes |
| `0x32e08c` | RQDeleteShader | — | COMPUTED_CALL | Yes | Yes |
| `0x8683d0` | — | — | INDIRECTION | No | Yes |
| `0x88d9f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RQDeleteShader | — | WRITE | Yes | Yes |
