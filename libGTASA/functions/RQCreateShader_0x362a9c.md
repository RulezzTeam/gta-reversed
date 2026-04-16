# Function: `RQCreateShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x362a9c` |
| **Signature** | `RQShader * RQCreateShader(char * pSource, char * vSource, uint flags)` |
| **Return Type** | `RQShader *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x362a9c` .. `0x362bd3` |

## Function Metadata

**Comment:**

RQES2Shader.cpp:331
DWARF DIE: ac64e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x362a9c
 * Signature: RQShader * RQCreateShader(char * pSource, char * vSource, uint flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: ES2Shader @ 0x323f50 | ES2Shader
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * TYPE: char * * | char
 * TYPE: uint | uint
 * TYPE: ES2Shader * | ES2Shader
 * TYPE: bool | bool
 * TYPE: RenderQueue * | RenderQueue
 */

/* RQES2Shader.cpp:331
   DWARF DIE: ac64e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RQShader * RQCreateShader(char *pSource,char *vSource,uint flags)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  RenderQueue *pRVar4;
  ES2Shader *this;
  char *pcVar5;
  
                    /* Unresolved local var: RQShader * ret@[???] */
  this = operator_new(0x3f8);
  ES2Shader::ES2Shader(this);
  pRVar4 = renderQueue;
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
  pcVar5 = renderQueue->mainWorkPointer;
  renderQueue->curQueueingCommand = rqBuildShader;
  pcVar5[0] = '\x10';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 4;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_1
                       Unresolved local var: void * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(ES2Shader **)renderQueue->mainWorkPointer = this;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_2
                       Unresolved local var: char * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(char **)renderQueue->mainWorkPointer = pSource;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_3
                       Unresolved local var: char * send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(char **)renderQueue->mainWorkPointer = vSource;
  pRVar4->mainWorkPointer = pRVar4->mainWorkPointer + 8;
  pRVar4 = renderQueue;
                    /* Begin: lexical_block_4
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
  *(uint *)renderQueue->mainWorkPointer = flags;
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
  return &this->super_RQShader;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x362abc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x3f8, 8)` | Direct function call |
| 1 | `0x362abc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x362ac4` | **CALL** | `` | `(ram, 0x323f50, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x362ac4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x362ac4` | **COPY** | `(unique, 0x1000013b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 5 | `0x362ad8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x362ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x362adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4)` | Store value to memory address |
| 8 | `0x362adc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x362adc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x362ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x10, 1)` | Store value to memory address |
| 11 | `0x362ae0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x362ae0` | **PTRADD** | `(unique, 0x1000011b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x362ae0` | **PTRADD** | `(unique, 0x10000123, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x362ae0` | **PTRADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x362ae0` | **PTRADD** | `(unique, 0x10000133, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x362ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x362ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x362ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x362ae4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x362ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x362ae8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x362aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 23 | `0x362aec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x362aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x362aec` | **COPY** | `(unique, 0x10000143, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 26 | `0x362af4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x362af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x362af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 29 | `0x362af8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x362af8` | **CAST** | `(unique, 0x1000016b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 31 | `0x362afc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x362afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000143, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x362b00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x362b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 35 | `0x362b04` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x362b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000143, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x362b04` | **COPY** | `(unique, 0x1000014b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 38 | `0x362b0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x362b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x362b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x4000, 8)` | Store value to memory address |
| 41 | `0x362b10` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x362b10` | **CAST** | `(unique, 0x10000173, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 43 | `0x362b14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x362b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x362b18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x362b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 47 | `0x362b1c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x362b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x362b1c` | **COPY** | `(unique, 0x10000153, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 50 | `0x362b24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x362b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x362b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (register, 0x4008, 8)` | Store value to memory address |
| 53 | `0x362b28` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x362b28` | **CAST** | `(unique, 0x1000017b, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 55 | `0x362b2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x362b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x362b30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x362b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 59 | `0x362b34` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x362b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x362b34` | **COPY** | `(unique, 0x1000015b, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 62 | `0x362b3c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x362b3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x362b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (register, 0x4010, 4)` | Store value to memory address |
| 65 | `0x362b40` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x362b40` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 67 | `0x362b44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x362b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x362b48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x362b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 71 | `0x362b4c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x362b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x362b4c` | **COPY** | `(unique, 0x10000163, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 74 | `0x362b54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x362b54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x362b58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x362b58` | **CBRANCH** | `` | `(ram, 0x362b64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x362b5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x362b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x362b60` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x362b60` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x362b64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x362b64` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x362b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x362b68` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x362b68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x362b6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000163, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x362b70` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000018b, 8), (unique, 0x10000193, 8)` | Integer subtraction |
| 89 | `0x362b70` | **CAST** | `(unique, 0x1000018b, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 90 | `0x362b70` | **CAST** | `(unique, 0x10000193, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 91 | `0x362b74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 92 | `0x362b74` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x362b78` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x362b7c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 95 | `0x362b7c` | **CALLOTHER** | `(unique, 0x1000019b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 96 | `0x362b7c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x362b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 98 | `0x362b7c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 99 | `0x362b7c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x362b7c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x362b7c` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x362b7c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000019b, 1)` | Type cast without changing bit representation |
| 103 | `0x362b80` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x362b80` | **CBRANCH** | `` | `(ram, 0x362b74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x362b84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x362b84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000163, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x362b88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x362b88` | **CBRANCH** | `` | `(ram, 0x362b94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x362b8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x362b8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x362b90` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 112 | `0x362b90` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x362b94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x362b94` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x362b94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000163, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x362b98` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 117 | `0x362b98` | **CBRANCH** | `` | `(ram, 0x362ba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x362ba0` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000163, 8)` | Direct function call |
| 119 | `0x362ba0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x362ba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x362ba4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x362ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x362ba8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x362ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000163, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x362bac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x362bb4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 127 | `0x362bb4` | **CBRANCH** | `` | `(ram, 0x362bc0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 128 | `0x362bbc` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000163, 8)` | Direct function call |
| 129 | `0x362bbc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x362bc0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 131 | `0x362bc0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x362bd0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000019c, 8)` | Return from current function |
| 133 | `0x362bd0` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 134 | `0x362bd0` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 150 | 549 | 399 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 165 | 251 | 86 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 158 | 251 | 93 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 163 | 251 | 88 |
| pSource | (register, 0x4000, 8) | ? | — | 81 | 81 | 0 |
| vSource | (register, 0x4008, 8) | ? | — | 98 | 98 | 0 |
| flags | (register, 0x4010, 4) | ? | — | 115 | 115 | 0 |
| this | (register, 0x4000, 8) | ? | — | 32 | 210 | 178 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 43 | 558 | 515 |
| pcVar5 | (register, 0x4050, 8) | ? | — | 141 | 573 | 432 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 161 | 574 | 413 |
| pRVar4 | (unique, 0x1000013b, 8) | ? | — | 531 | 562 | 31 |
| pRVar4 | (unique, 0x10000143, 8) | ? | — | 534 | 563 | 29 |
| pRVar4 | (unique, 0x1000014b, 8) | ? | — | 537 | 564 | 27 |
| pRVar4 | (unique, 0x10000153, 8) | ? | — | 540 | 565 | 25 |
| pRVar4 | (unique, 0x1000015b, 8) | ? | — | 543 | 566 | 23 |
| pRVar4 | (unique, 0x10000163, 8) | ? | — | 183 | 567 | 384 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSource | char * | 1 |
| vSource | char * | 1 |
| flags | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x362b7c | INT_NOTEQUAL@0x362b80 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 52

## Decompiler AST

Nodes: 284 | Edges: 283

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x362a9c | — |
| block_1 | BlockNode | B1 | 0x362b5c | — |
| block_2 | BlockNode | B2 | 0x362b64 | — |
| block_3 | BlockNode | B3 | 0x362b74 | — |
| block_4 | BlockNode | B4 | 0x362b7c | — |
| block_5 | BlockNode | B5 | 0x362b7c | — |
| block_6 | BlockNode | B6 | 0x362b84 | — |
| block_7 | BlockNode | B7 | 0x362b8c | — |
| block_8 | BlockNode | B8 | 0x362b94 | — |
| block_9 | BlockNode | B9 | 0x362b9c | — |
| block_10 | BlockNode | B10 | 0x362ba4 | — |
| block_11 | BlockNode | B11 | 0x362bb8 | — |
| block_12 | BlockNode | B12 | 0x362bc0 | — |
| stmt_0 | StmtNode | call | 0x362abc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x3f8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x362abc | 1 |
| expr_3 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | call | 0x362ac4 | 2 |
| expr_5 | ExprNode | None (ram, 0x323f50, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x362ac4 | 3 |
| expr_7 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x362ac4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000013b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_10 | StmtNode | load | 0x362ad8 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x362ad8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_14 | StmtNode | store | 0x362adc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x362adc | 8 |
| expr_17 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x362adc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_20 | StmtNode | store | 0x362ae0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x10, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x362ae0 | 11 |
| expr_23 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x362ae0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x362ae0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000123, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x362ae0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x362ae0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000133, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | store | 0x362ae0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | store | 0x362ae0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x362ae0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | load | 0x362ae4 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x362ae4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x420, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x362ae8 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x362aec | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x362aec | 23 |
| expr_47 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x362aec | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013b, 8), (const, 0x420, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x362aec | 25 |
| expr_51 | ExprNode | (unique, 0x10000143, 8) (ram, 0x99a238, 8) | — | — |
| stmt_52 | StmtNode | load | 0x362af4 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x362af4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_56 | StmtNode | store | 0x362af8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016b, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x362af8 | 29 |
| expr_59 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x362af8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4050, 8) | — | — |
| stmt_62 | StmtNode | load | 0x362afc | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x362afc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000143, 8), (const, 0x420, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x362b00 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x362b04 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x362b04 | 35 |
| expr_71 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x362b04 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000143, 8), (const, 0x420, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x362b04 | 37 |
| expr_75 | ExprNode | (unique, 0x1000014b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_76 | StmtNode | load | 0x362b0c | 38 |
| expr_77 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x362b0c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_80 | StmtNode | store | 0x362b10 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x362b10 | 41 |
| expr_83 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x51, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x362b10 | 42 |
| expr_85 | ExprNode | (unique, 0x10000173, 8) (register, 0x4050, 8) | — | — |
| stmt_86 | StmtNode | load | 0x362b14 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x362b14 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014b, 8), (const, 0x420, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x362b18 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | store | 0x362b1c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x362b1c | 47 |
| expr_95 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x5c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x362b1c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014b, 8), (const, 0x420, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x362b1c | 49 |
| expr_99 | ExprNode | (unique, 0x10000153, 8) (ram, 0x99a238, 8) | — | — |
| stmt_100 | StmtNode | load | 0x362b24 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x362b24 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_104 | StmtNode | store | 0x362b28 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x362b28 | 53 |
| expr_107 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x62, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x362b28 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4050, 8) | — | — |
| stmt_110 | StmtNode | load | 0x362b2c | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x362b2c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x420, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x362b30 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | store | 0x362b34 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x362b34 | 59 |
| expr_119 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x6d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x362b34 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x420, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x362b34 | 61 |
| expr_123 | ExprNode | (unique, 0x1000015b, 8) (ram, 0x99a238, 8) | — | — |
| stmt_124 | StmtNode | load | 0x362b3c | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x362b3c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_128 | StmtNode | store | 0x362b40 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (register, 0x4010, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x362b40 | 65 |
| expr_131 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x73, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x362b40 | 66 |
| expr_133 | ExprNode | (unique, 0x10000183, 8) (register, 0x4050, 8) | — | — |
| stmt_134 | StmtNode | load | 0x362b44 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x362b44 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8), (const, 0x420, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x362b48 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | store | 0x362b4c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x362b4c | 71 |
| expr_143 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x7e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x362b4c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8), (const, 0x420, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x362b4c | 73 |
| expr_147 | ExprNode | (unique, 0x10000163, 8) (ram, 0x99a238, 8) | — | — |
| stmt_148 | StmtNode | load | 0x362b54 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x362b54 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x362b58 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x362b58 | 77 |
| expr_155 | ExprNode | None (ram, 0x362b64, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | load | 0x362b5c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x362b5c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_160 | StmtNode | call | 0x362b60 | 80 |
| expr_161 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x362b60 | 81 |
| expr_163 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x89, 4) | — | — |
| stmt_164 | StmtNode | load | 0x362b64 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x362b64 | 83 |
| expr_167 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x362b64 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x420, 8) | — | — |
| stmt_170 | StmtNode | load | 0x362b68 | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x362b68 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x418, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x362b6c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000163, 8), (const, 0x418, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x362b70 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (unique, 0x1000018b, 8), (unique, 0x10000193, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x362b70 | 89 |
| expr_179 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4048, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x362b70 | 90 |
| expr_181 | ExprNode | (unique, 0x10000193, 8) (register, 0x4050, 8) | — | — |
| stmt_182 | StmtNode | load | 0x362b74 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x362b74 | 92 |
| expr_185 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x362b78 | 93 |
| expr_187 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_188 | StmtNode | assignment | 0x362b7c | 94 |
| expr_189 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | call | 0x362b7c | 95 |
| expr_191 | ExprNode | (unique, 0x1000019b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x362b7c | 96 |
| expr_193 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_194 | StmtNode | store | 0x362b7c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_196 | StmtNode | call | 0x362b7c | 98 |
| expr_197 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x362b7c | 99 |
| expr_199 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x362b7c | 100 |
| expr_201 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xa2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x362b7c | 101 |
| expr_203 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x362b7c | 102 |
| expr_205 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000019b, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x362b80 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x362b80 | 104 |
| expr_209 | ExprNode | None (ram, 0x362b74, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | load | 0x362b84 | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x362b84 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000163, 8), (const, 0x3e9, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x362b88 | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x362b88 | 108 |
| expr_217 | ExprNode | None (ram, 0x362b94, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | load | 0x362b8c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x362b8c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x3f0, 8) | — | — |
| stmt_222 | StmtNode | call | 0x362b90 | 111 |
| expr_223 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x362b90 | 112 |
| expr_225 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xaf, 4) | — | — |
| stmt_226 | StmtNode | load | 0x362b94 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x362b94 | 114 |
| expr_229 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x362b94 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000163, 8), (const, 0x3e8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x362b98 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x362b98 | 117 |
| expr_235 | ExprNode | None (ram, 0x362ba4, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | call | 0x362ba0 | 118 |
| expr_237 | ExprNode | None (ram, 0x32a5a0, 8), (unique, 0x10000163, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x362ba0 | 119 |
| expr_239 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xb7, 4) | — | — |
| stmt_240 | StmtNode | load | 0x362ba4 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x362ba4 | 121 |
| expr_243 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x362ba4 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x418, 8) | — | — |
| stmt_246 | StmtNode | load | 0x362ba8 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x362ba8 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000163, 8), (const, 0x400, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x362bac | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x362bb4 | 126 |
| expr_253 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x362bb4 | 127 |
| expr_255 | ExprNode | None (ram, 0x362bc0, 1), (unique, 0x2000, 1) | — | — |
| stmt_256 | StmtNode | call | 0x362bbc | 128 |
| expr_257 | ExprNode | None (ram, 0x331790, 8), (unique, 0x10000163, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x362bbc | 129 |
| expr_259 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0xd1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x362bc0 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x362bc0 | 131 |
| expr_263 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_264 | StmtNode | return | 0x362bd0 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x362bd0 | 133 |
| expr_267 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x362bd0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x362abc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x3f8, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x3f8, 8) | inferred |
| 1 | 0x362abc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x20, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x20, 4) | inferred |
| 2 | 0x362ac4 | (ram, 0x323f50, 8)((register, 0x4000, 8)) |  | (ram, 0x323f50, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x362ac4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x23, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x23, 4) | inferred |
| 4 | 0x362ac4 | (unique, 0x1000013b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000013b, 8) | (ram, 0x99a238, 8) | inferred |
| 5 | 0x362ad8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x362ad8 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 7 | 0x362adc | *((unique, 0xc000, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4) | exact |
| 8 | 0x362adc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2d, 4) | inferred |
| 9 | 0x362adc | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 10 | 0x362ae0 | *((unique, 0x1000011b, 8)) = (const, 0x10, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (const, 0x10, 1) | exact |
| 11 | 0x362ae0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2f, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x362ae0 | (unique, 0x1000011b, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000011b, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 13 | 0x362ae0 | (unique, 0x10000123, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000123, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 14 | 0x362ae0 | (unique, 0x1000012b, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000012b, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 15 | 0x362ae0 | (unique, 0x10000133, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000133, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 16 | 0x362ae0 | *((unique, 0x10000123, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | exact |
| 17 | 0x362ae0 | *((unique, 0x1000012b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1) | exact |
| 18 | 0x362ae0 | *((unique, 0x10000133, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | exact |
| 19 | 0x362ae4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x362ae4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x420, 8) | inferred |
| 21 | 0x362ae8 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 22 | 0x362aec | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 23 | 0x362aec | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x3a, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x3a, 4) | inferred |
| 24 | 0x362aec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013b, 8), (const, 0x420, 8) | inferred |
| 25 | 0x362aec | (unique, 0x10000143, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000143, 8) | (ram, 0x99a238, 8) | inferred |
| 26 | 0x362af4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x362af4 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 28 | 0x362af8 | *((unique, 0x1000016b, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016b, 8), (register, 0x4000, 8) | exact |
| 29 | 0x362af8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x40, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x40, 4) | inferred |
| 30 | 0x362af8 | (unique, 0x1000016b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000016b, 8) | (register, 0x4050, 8) | inferred |
| 31 | 0x362afc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x362afc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000143, 8), (const, 0x420, 8) | inferred |
| 33 | 0x362b00 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 34 | 0x362b04 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 35 | 0x362b04 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x4b, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x4b, 4) | inferred |
| 36 | 0x362b04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000143, 8), (const, 0x420, 8) | inferred |
| 37 | 0x362b04 | (unique, 0x1000014b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000014b, 8) | (ram, 0x99a238, 8) | inferred |
| 38 | 0x362b0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x362b0c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 40 | 0x362b10 | *((unique, 0x10000173, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (register, 0x4000, 8) | exact |
| 41 | 0x362b10 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x51, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x51, 4) | inferred |
| 42 | 0x362b10 | (unique, 0x10000173, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000173, 8) | (register, 0x4050, 8) | inferred |
| 43 | 0x362b14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x362b14 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014b, 8), (const, 0x420, 8) | inferred |
| 45 | 0x362b18 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 46 | 0x362b1c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 47 | 0x362b1c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5c, 4) | inferred |
| 48 | 0x362b1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014b, 8), (const, 0x420, 8) | inferred |
| 49 | 0x362b1c | (unique, 0x10000153, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000153, 8) | (ram, 0x99a238, 8) | inferred |
| 50 | 0x362b24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x362b24 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 52 | 0x362b28 | *((unique, 0x1000017b, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (register, 0x4008, 8) | exact |
| 53 | 0x362b28 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x62, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x62, 4) | inferred |
| 54 | 0x362b28 | (unique, 0x1000017b, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000017b, 8) | (register, 0x4050, 8) | inferred |
| 55 | 0x362b2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x362b2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x420, 8) | inferred |
| 57 | 0x362b30 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 58 | 0x362b34 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 59 | 0x362b34 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x6d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x6d, 4) | inferred |
| 60 | 0x362b34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x420, 8) | inferred |
| 61 | 0x362b34 | (unique, 0x1000015b, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000015b, 8) | (ram, 0x99a238, 8) | inferred |
| 62 | 0x362b3c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x362b3c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 64 | 0x362b40 | *((unique, 0x10000183, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (register, 0x4010, 4) | exact |
| 65 | 0x362b40 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x73, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x73, 4) | inferred |
| 66 | 0x362b40 | (unique, 0x10000183, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000183, 8) | (register, 0x4050, 8) | inferred |
| 67 | 0x362b44 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x362b44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8), (const, 0x420, 8) | inferred |
| 69 | 0x362b48 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 70 | 0x362b4c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 71 | 0x362b4c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x7e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x7e, 4) | inferred |
| 72 | 0x362b4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8), (const, 0x420, 8) | inferred |
| 73 | 0x362b4c | (unique, 0x10000163, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000163, 8) | (ram, 0x99a238, 8) | inferred |
| 74 | 0x362b54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x362b54 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 76 | 0x362b58 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 77 | 0x362b58 | if ((unique, 0x31500, 1)) goto (ram, 0x362b64, 1) |  | (ram, 0x362b64, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x362b5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x362b5c | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 80 | 0x362b60 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x362b60 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x89, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x89, 4) | inferred |
| 82 | 0x362b64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x362b64 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 84 | 0x362b64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x420, 8) | inferred |
| 85 | 0x362b68 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x362b68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x418, 8) | inferred |
| 87 | 0x362b6c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000163, 8), (const, 0x418, 8) | inferred |
| 88 | 0x362b70 | (register, 0x4048, 8) = (unique, 0x1000018b, 8) - (unique, 0x10000193, 8) | (register, 0x4048, 8) | (unique, 0x1000018b, 8), (unique, 0x10000193, 8) | exact |
| 89 | 0x362b70 | (unique, 0x1000018b, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000018b, 8) | (register, 0x4048, 8) | inferred |
| 90 | 0x362b70 | (unique, 0x10000193, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000193, 8) | (register, 0x4050, 8) | inferred |
| 91 | 0x362b74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 92 | 0x362b74 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 93 | 0x362b78 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 94 | 0x362b7c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 95 | 0x362b7c | (unique, 0x1000019b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000019b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 96 | 0x362b7c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 97 | 0x362b7c | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 98 | 0x362b7c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 99 | 0x362b7c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 100 | 0x362b7c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xa2, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xa2, 4) | inferred |
| 101 | 0x362b7c | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 102 | 0x362b7c | (unique, 0x71b00, 1) = cast((unique, 0x1000019b, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000019b, 1) | inferred |
| 103 | 0x362b80 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 104 | 0x362b80 | if ((unique, 0x31300, 1)) goto (ram, 0x362b74, 1) |  | (ram, 0x362b74, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x362b84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x362b84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000163, 8), (const, 0x3e9, 8) | inferred |
| 107 | 0x362b88 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 108 | 0x362b88 | if ((unique, 0x31500, 1)) goto (ram, 0x362b94, 1) |  | (ram, 0x362b94, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x362b8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x362b8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x3f0, 8) | inferred |
| 111 | 0x362b90 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x362b90 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xaf, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xaf, 4) | inferred |
| 113 | 0x362b94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x362b94 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 115 | 0x362b94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000163, 8), (const, 0x3e8, 8) | inferred |
| 116 | 0x362b98 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 117 | 0x362b98 | if ((unique, 0x31300, 1)) goto (ram, 0x362ba4, 1) |  | (ram, 0x362ba4, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x362ba0 | (ram, 0x32a5a0, 8)((unique, 0x10000163, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000163, 8) | inferred |
| 119 | 0x362ba0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xb7, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xb7, 4) | inferred |
| 120 | 0x362ba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x362ba4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 122 | 0x362ba4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x418, 8) | inferred |
| 123 | 0x362ba8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x362ba8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000163, 8), (const, 0x400, 8) | inferred |
| 125 | 0x362bac | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 126 | 0x362bb4 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x362bb4 | if ((unique, 0x2000, 1)) goto (ram, 0x362bc0, 1) |  | (ram, 0x362bc0, 1), (unique, 0x2000, 1) | inferred |
| 128 | 0x362bbc | (ram, 0x331790, 8)((unique, 0x10000163, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000163, 8) | inferred |
| 129 | 0x362bbc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd1, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd1, 4) | inferred |
| 130 | 0x362bc0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x362bc0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 132 | 0x362bd0 | return (unique, 0x1000019c, 8) |  | (const, 0x0, 8), (unique, 0x1000019c, 8) | inferred |
| 133 | 0x362bd0 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 134 | 0x362bd0 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x362a9c\n0x362b58"]
    BB1["Block 1\n0x362b5c\n0x362b60"]
    BB2["Block 2\n0x362b64\n0x362b70"]
    BB3["Block 3\n0x362b74\n0x362b7c"]
    BB4["Block 4\n0x362b7c\n0x362b7c"]
    BB5["Block 5\n0x362b7c\n0x362b80"]
    BB6["Block 6\n0x362b84\n0x362b88"]
    BB7["Block 7\n0x362b8c\n0x362b90"]
    BB8["Block 8\n0x362b94\n0x362b98"]
    BB9["Block 9\n0x362b9c\n0x362ba0"]
    BB10["Block 10\n0x362ba4\n0x362bb4"]
    BB11["Block 11\n0x362bb8\n0x362bbc"]
    BB12["Block 12\n0x362bc0\n0x362bd0"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x362a9c | 0x362b58 | 0 | 2 |
| 1 | 0x362b5c | 0x362b60 | 1 | 1 |
| 2 | 0x362b64 | 0x362b70 | 2 | 1 |
| 3 | 0x362b74 | 0x362b7c | 2 | 2 |
| 4 | 0x362b7c | 0x362b7c | 1 | 1 |
| 5 | 0x362b7c | 0x362b80 | 2 | 2 |
| 6 | 0x362b84 | 0x362b88 | 1 | 2 |
| 7 | 0x362b8c | 0x362b90 | 1 | 1 |
| 8 | 0x362b94 | 0x362b98 | 2 | 2 |
| 9 | 0x362b9c | 0x362ba0 | 1 | 1 |
| 10 | 0x362ba4 | 0x362bb4 | 2 | 2 |
| 11 | 0x362bb8 | 0x362bbc | 1 | 1 |
| 12 | 0x362bc0 | 0x362bd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x362a9c\n0x362b5b"]
    BB1["Block 1\n0x362b5c\n0x362b63"]
    BB2["Block 2\n0x362b64\n0x362b73"]
    BB3["Block 3\n0x362b74\n0x362b83"]
    BB4["Block 4\n0x362b84\n0x362b8b"]
    BB5["Block 5\n0x362b8c\n0x362b93"]
    BB6["Block 6\n0x362b94\n0x362b9b"]
    BB7["Block 7\n0x362b9c\n0x362ba3"]
    BB8["Block 8\n0x362ba4\n0x362bb7"]
    BB9["Block 9\n0x362bb8\n0x362bbf"]
    BB10["Block 10\n0x362bc0\n0x362bd3"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x362a9c | 0x362b5b | 48 |
| 1 | 0x362b5c | 0x362b63 | 2 |
| 2 | 0x362b64 | 0x362b73 | 4 |
| 3 | 0x362b74 | 0x362b83 | 4 |
| 4 | 0x362b84 | 0x362b8b | 2 |
| 5 | 0x362b8c | 0x362b93 | 2 |
| 6 | 0x362b94 | 0x362b9b | 2 |
| 7 | 0x362b9c | 0x362ba3 | 2 |
| 8 | 0x362ba4 | 0x362bb7 | 5 |
| 9 | 0x362bb8 | 0x362bbf | 2 |
| 10 | 0x362bc0 | 0x362bd3 | 5 |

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
| parameter | pSource | char * |
| parameter | vSource | char * |
| parameter | flags | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x323f50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000016b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000017b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000183, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000019c |

## Call Graph

```mermaid
flowchart LR
    RQCreateShader["RQCreateShader"]
    RQCreateShader_caller["RQCreateShader"]
    RQCreateShader_caller --> RQCreateShader
    operator_new_callee["operator.new"]
    RQCreateShader -->|"call"| operator_new_callee
    ES2Shader_callee["ES2Shader"]
    RQCreateShader -->|"call"| ES2Shader_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    RQCreateShader -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    RQCreateShader -->|"call"| None_callee
    None_callee[""]
    RQCreateShader -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    RQCreateShader -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    RQCreateShader -->|"call"| Process_callee
    Flush_callee["Flush"]
    RQCreateShader -->|"call"| Flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RQCreateShader` | `—` | `0x31e760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x362abc` | No | Yes | operator.new |
| `ES2Shader` | `ES2Shader` | `0x323f50` | `0x362ac4` | No | Yes | ES2Shader |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x362b60` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x362b7c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x362b7c` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x362b90` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x362ba0` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x362bbc` | No | Yes | Flush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940460` | — | — | DATA | No | Yes |
| `0x31e76c` | RQCreateShader | — | COMPUTED_CALL | Yes | Yes |
| `0x8683c8` | — | — | INDIRECTION | No | Yes |
| `0x88d9b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQCreateShader | — | WRITE | Yes | Yes |
