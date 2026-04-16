# Function: `Flush`

> **Qualified Name:** `RenderQueue::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x367878` |
| **Signature** | `void Flush(RenderQueue * this)` |
| **Return Type** | `void` |
| **Namespace** | `RenderQueue` |
| **Class** | `RenderQueue` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x367878` .. `0x367943` |

## Function Metadata

**Comment:**

RenderQueue.cpp:259
DWARF DIE: bb029
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Flush(RenderQueue * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x367878
 * Qualified namespace: RenderQueue
 * Class / struct (namespace): RenderQueue
 * Signature: void Flush(RenderQueue * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SemaphoreWait @ 0x3255a0 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 * TYPE: char * | char
 */

/* RenderQueue.cpp:259
   DWARF DIE: bb029
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Flush(RenderQueue * this) */

void __thiscall RenderQueue::Flush(RenderQueue *this)

{
  char **ppcVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  
  if (this->multiThread != false) {
    this->flushQueue = true;
    OS_SemaphoreWait(GraphicsFlushSemaphore);
    return;
  }
                    /* Begin: inline void Reset(RenderQueue * this) */
  if (this->useMutex != false) {
    OS_MutexObtain(this->commandMutex);
  }
  pcVar4 = this->mainPointer;
  ppcVar1 = &this->mainPointer;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *ppcVar1 = *ppcVar1 + -((long)pcVar4 - (long)this->queueStart);
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  pcVar4 = this->mainWorkPointer;
  ppcVar1 = &this->mainWorkPointer;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *ppcVar1 = *ppcVar1 + -((long)pcVar4 - (long)this->queueStart);
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  pcVar4 = this->renderPointer;
  ppcVar1 = &this->renderPointer;
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
    if (bVar3) {
      *ppcVar1 = *ppcVar1 + -((long)pcVar4 - (long)this->queueStart);
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (this->useMutex != false) {
    OS_MutexRelease(this->commandMutex);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x367888` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x367888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36788c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x36788c` | **CBRANCH** | `` | `(ram, 0x3678b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x367894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 5 | `0x367894` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x367894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3678ac` | **CALL** | `` | `(ram, 0x3255a0, 8), (ram, 0x99a220, 8)` | Direct function call |
| 8 | `0x3678ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x3678ac` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3678ac` | **COPY** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8)` | Direct copy/assignment of a value |
| 11 | `0x3678b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x3678b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3678b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x3678b4` | **CBRANCH** | `` | `(ram, 0x3678c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3678b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3678b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3678bc` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x3678bc` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3678c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3678c0` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3678c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3678c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x3678c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3678c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3678cc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000c9, 8), (unique, 0x100000d1, 8)` | Integer subtraction |
| 26 | `0x3678cc` | **CAST** | `(unique, 0x100000c9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 27 | `0x3678cc` | **CAST** | `(unique, 0x100000d1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 28 | `0x3678d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 29 | `0x3678d0` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3678d4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x10000023, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3678d4` | **INT_2COMP** | `(unique, 0x10000023, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 32 | `0x3678d8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x3678d8` | **CALLOTHER** | `(unique, 0x100000d9, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x3678d8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3678d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8)` | Store value to memory address |
| 36 | `0x3678d8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x3678d8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3678d8` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3678d8` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3678d8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100000d9, 1)` | Type cast without changing bit representation |
| 41 | `0x3678dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x3678dc` | **CBRANCH** | `` | `(ram, 0x3678d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3678e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x3678e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3678e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x3678e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3678e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3678ec` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000da, 8), (unique, 0x100000e2, 8)` | Integer subtraction |
| 49 | `0x3678ec` | **CAST** | `(unique, 0x100000da, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 50 | `0x3678ec` | **CAST** | `(unique, 0x100000e2, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 51 | `0x3678f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 52 | `0x3678f0` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3678f4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x10000033, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3678f4` | **INT_2COMP** | `(unique, 0x10000033, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 55 | `0x3678f8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x3678f8` | **CALLOTHER** | `(unique, 0x100000ea, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x3678f8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3678f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8)` | Store value to memory address |
| 59 | `0x3678f8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x3678f8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3678f8` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3678f8` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3678f8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100000ea, 1)` | Type cast without changing bit representation |
| 64 | `0x3678fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x3678fc` | **CBRANCH** | `` | `(ram, 0x3678f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x367900` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x367900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x367904` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x367904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x367908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x408, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x36790c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100000eb, 8), (unique, 0x100000f3, 8)` | Integer subtraction |
| 72 | `0x36790c` | **CAST** | `(unique, 0x100000eb, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 73 | `0x36790c` | **CAST** | `(unique, 0x100000f3, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 74 | `0x367910` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 75 | `0x367910` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x367914` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x10000043, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x367914` | **INT_2COMP** | `(unique, 0x10000043, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 78 | `0x367918` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x367918` | **CALLOTHER** | `(unique, 0x100000fb, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x367918` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x367918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8)` | Store value to memory address |
| 82 | `0x367918` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x367918` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x367918` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x367918` | **MULTIEQUAL** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (ram, 0x99a220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x367918` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100000fb, 1)` | Type cast without changing bit representation |
| 87 | `0x36791c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x36791c` | **CBRANCH** | `` | `(ram, 0x367910, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x367920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x367920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x367924` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x367924` | **CBRANCH** | `` | `(ram, 0x367938, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x367928` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x367928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x367934` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x367934` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x367934` | **INDIRECT** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x367934` | **COPY** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8)` | Direct copy/assignment of a value |
| 99 | `0x367940` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x367940` | **COPY** | `(ram, 0x99a220, 8)` | `(ram, 0x99a220, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_2COMP | Two's complement negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 270 | 284 | 14 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 68 | 287 | 219 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 91 | 290 | 199 |
| bVar3 | (unique, 0x71b00, 1) | ? | — | 114 | 293 | 179 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 52 | 285 | 233 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 75 | 288 | 213 |
| pcVar4 | (register, 0x4048, 8) | ? | — | 98 | 291 | 193 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 63 | 276 | 213 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 86 | 279 | 193 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 109 | 282 | 173 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 72 | 163 | 91 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 65 | 163 | 98 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 70 | 163 | 93 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 95 | 161 | 66 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 88 | 161 | 73 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 93 | 161 | 68 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 118 | 159 | 41 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 111 | 159 | 48 |
| cVar2 | (unique, 0x71800, 1) | ? | — | 116 | 159 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RenderQueue * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71800, 1) | 0x3678d8 | INT_NOTEQUAL@0x3678dc |
| cVar2 | (unique, 0x71800, 1) | 0x3678f8 | INT_NOTEQUAL@0x3678fc |
| cVar2 | (unique, 0x71800, 1) | 0x367918 | INT_NOTEQUAL@0x36791c |

### SSA Def-Use Graph

Nodes: 19 | Edges: 57

## Decompiler AST

Nodes: 222 | Edges: 221

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x367878 | — |
| block_1 | BlockNode | B1 | 0x3678b0 | — |
| block_2 | BlockNode | B2 | 0x3678b8 | — |
| block_3 | BlockNode | B3 | 0x3678c0 | — |
| block_4 | BlockNode | B4 | 0x3678d0 | — |
| block_5 | BlockNode | B5 | 0x3678d8 | — |
| block_6 | BlockNode | B6 | 0x3678d8 | — |
| block_7 | BlockNode | B7 | 0x3678e0 | — |
| block_8 | BlockNode | B8 | 0x3678f0 | — |
| block_9 | BlockNode | B9 | 0x3678f8 | — |
| block_10 | BlockNode | B10 | 0x3678f8 | — |
| block_11 | BlockNode | B11 | 0x367900 | — |
| block_12 | BlockNode | B12 | 0x367910 | — |
| block_13 | BlockNode | B13 | 0x367918 | — |
| block_14 | BlockNode | B14 | 0x367918 | — |
| block_15 | BlockNode | B15 | 0x367920 | — |
| block_16 | BlockNode | B16 | 0x367938 | — |
| block_17 | BlockNode | B17 | 0x367928 | — |
| block_18 | BlockNode | B18 | 0x367890 | — |
| stmt_0 | StmtNode | load | 0x367888 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x367888 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36788c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x36788c | 3 |
| expr_7 | ExprNode | None (ram, 0x3678b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | store | 0x367894 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x367894 | 5 |
| expr_11 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x367894 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3678ac | 7 |
| expr_15 | ExprNode | None (ram, 0x3255a0, 8), (ram, 0x99a220, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3678ac | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3678ac | 9 |
| expr_19 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3678ac | 10 |
| expr_21 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3678b0 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3678b0 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3678b4 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3678b4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3678c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3678b8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3678b8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3678bc | 17 |
| expr_35 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3678bc | 18 |
| expr_37 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | load | 0x3678c0 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3678c0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3678c0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3678c4 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3678c4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3678c8 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x418, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3678cc | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x100000c9, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3678cc | 26 |
| expr_53 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4048, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3678cc | 27 |
| expr_55 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3678d0 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3678d0 | 29 |
| expr_59 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3678d4 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x10000023, 8), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x3678d4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000023, 8) (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3678d8 | 32 |
| expr_65 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3678d8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d9, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x3678d8 | 34 |
| expr_69 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_70 | StmtNode | store | 0x3678d8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3678d8 | 36 |
| expr_73 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3678d8 | 37 |
| expr_75 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3678d8 | 38 |
| expr_77 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3678d8 | 39 |
| expr_79 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3678d8 | 40 |
| expr_81 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100000d9, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3678dc | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x3678dc | 42 |
| expr_85 | ExprNode | None (ram, 0x3678d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | load | 0x3678e0 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3678e0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3678e4 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3678e4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3678e8 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x420, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3678ec | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (unique, 0x100000da, 8), (unique, 0x100000e2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3678ec | 49 |
| expr_99 | ExprNode | (unique, 0x100000da, 8) (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3678ec | 50 |
| expr_101 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4050, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3678f0 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3678f0 | 52 |
| expr_105 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3678f4 | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x10000033, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x3678f4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000033, 8) (register, 0x4048, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3678f8 | 55 |
| expr_111 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | call | 0x3678f8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ea, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x3678f8 | 57 |
| expr_115 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3678f8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_118 | StmtNode | call | 0x3678f8 | 59 |
| expr_119 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3678f8 | 60 |
| expr_121 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3678f8 | 61 |
| expr_123 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x5c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3678f8 | 62 |
| expr_125 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3678f8 | 63 |
| expr_127 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100000ea, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3678fc | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x3678fc | 65 |
| expr_131 | ExprNode | None (ram, 0x3678f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | load | 0x367900 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x367900 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x408, 8) | — | — |
| stmt_136 | StmtNode | load | 0x367904 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x367904 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x367908 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x408, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36790c | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (unique, 0x100000eb, 8), (unique, 0x100000f3, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x36790c | 72 |
| expr_145 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x36790c | 73 |
| expr_147 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4050, 8) | — | — |
| stmt_148 | StmtNode | load | 0x367910 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x367910 | 75 |
| expr_151 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x367914 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x10000043, 8), (const,... | — | — |
| stmt_154 | StmtNode | assignment | 0x367914 | 77 |
| expr_155 | ExprNode | (unique, 0x10000043, 8) (register, 0x4048, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x367918 | 78 |
| expr_157 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | call | 0x367918 | 79 |
| expr_159 | ExprNode | (unique, 0x100000fb, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x367918 | 80 |
| expr_161 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_162 | StmtNode | store | 0x367918 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_164 | StmtNode | call | 0x367918 | 82 |
| expr_165 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x367918 | 83 |
| expr_167 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x367918 | 84 |
| expr_169 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x73, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x367918 | 85 |
| expr_171 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (ram, 0x99a220, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x367918 | 86 |
| expr_173 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100000fb, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x36791c | 87 |
| expr_175 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x36791c | 88 |
| expr_177 | ExprNode | None (ram, 0x367910, 1), (unique, 0x31300, 1) | — | — |
| stmt_178 | StmtNode | load | 0x367920 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x367920 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e9, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x367924 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x367924 | 92 |
| expr_185 | ExprNode | None (ram, 0x367938, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | load | 0x367928 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x367928 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3f0, 8) | — | — |
| stmt_190 | StmtNode | call | 0x367934 | 95 |
| expr_191 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | return | 0x367934 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x367934 | 97 |
| expr_195 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8), (const, 0x88, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x367934 | 98 |
| expr_197 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8) | — | — |
| stmt_198 | StmtNode | return | 0x367940 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x367940 | 100 |
| expr_201 | ExprNode | (ram, 0x99a220, 8) (ram, 0x99a220, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x367888 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x367888 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e8, 8) | inferred |
| 2 | 0x36788c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x36788c | if ((unique, 0x31500, 1)) goto (ram, 0x3678b0, 1) |  | (ram, 0x3678b0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x367894 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 5 | 0x367894 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x19, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x19, 4) | inferred |
| 6 | 0x367894 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 7 | 0x3678ac | (ram, 0x3255a0, 8)((ram, 0x99a220, 8)) |  | (ram, 0x3255a0, 8), (ram, 0x99a220, 8) | inferred |
| 8 | 0x3678ac | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x3678ac | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x28, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x28, 4) | inferred |
| 10 | 0x3678ac | (ram, 0x99a220, 8) = copy((ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8) | inferred |
| 11 | 0x3678b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x3678b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e9, 8) | inferred |
| 13 | 0x3678b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x3678b4 | if ((unique, 0x31500, 1)) goto (ram, 0x3678c0, 1) |  | (ram, 0x3678c0, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x3678b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3678b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f0, 8) | inferred |
| 17 | 0x3678bc | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x3678bc | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x32, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x32, 4) | inferred |
| 19 | 0x3678c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3678c0 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 21 | 0x3678c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 22 | 0x3678c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x3678c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 24 | 0x3678c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 25 | 0x3678cc | (register, 0x4048, 8) = (unique, 0x100000c9, 8) - (unique, 0x100000d1, 8) | (register, 0x4048, 8) | (unique, 0x100000c9, 8), (unique, 0x100000d1, 8) | exact |
| 26 | 0x3678cc | (unique, 0x100000c9, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000c9, 8) | (register, 0x4048, 8) | inferred |
| 27 | 0x3678cc | (unique, 0x100000d1, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000d1, 8) | (register, 0x4050, 8) | inferred |
| 28 | 0x3678d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 29 | 0x3678d0 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 30 | 0x3678d4 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000023, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x10000023, 8), (const, 0x1, 8) | inferred |
| 31 | 0x3678d4 | (unique, 0x10000023, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x10000023, 8) | (register, 0x4048, 8) | inferred |
| 32 | 0x3678d8 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x3678d8 | (unique, 0x100000d9, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000d9, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 34 | 0x3678d8 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 35 | 0x3678d8 | *((unique, 0x23700, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 36 | 0x3678d8 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 37 | 0x3678d8 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 38 | 0x3678d8 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x45, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x45, 4) | inferred |
| 39 | 0x3678d8 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 40 | 0x3678d8 | (unique, 0x71b00, 1) = cast((unique, 0x100000d9, 1)) | (unique, 0x71b00, 1) | (unique, 0x100000d9, 1) | inferred |
| 41 | 0x3678dc | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 42 | 0x3678dc | if ((unique, 0x31300, 1)) goto (ram, 0x3678d0, 1) |  | (ram, 0x3678d0, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x3678e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x3678e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 45 | 0x3678e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x3678e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 47 | 0x3678e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x420, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x420, 8) | inferred |
| 48 | 0x3678ec | (register, 0x4048, 8) = (unique, 0x100000da, 8) - (unique, 0x100000e2, 8) | (register, 0x4048, 8) | (unique, 0x100000da, 8), (unique, 0x100000e2, 8) | exact |
| 49 | 0x3678ec | (unique, 0x100000da, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000da, 8) | (register, 0x4048, 8) | inferred |
| 50 | 0x3678ec | (unique, 0x100000e2, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000e2, 8) | (register, 0x4050, 8) | inferred |
| 51 | 0x3678f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 52 | 0x3678f0 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 53 | 0x3678f4 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000033, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x10000033, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3678f4 | (unique, 0x10000033, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x10000033, 8) | (register, 0x4048, 8) | inferred |
| 55 | 0x3678f8 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x3678f8 | (unique, 0x100000ea, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000ea, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 57 | 0x3678f8 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 58 | 0x3678f8 | *((unique, 0x23700, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 59 | 0x3678f8 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 60 | 0x3678f8 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 61 | 0x3678f8 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x5c, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x5c, 4) | inferred |
| 62 | 0x3678f8 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 63 | 0x3678f8 | (unique, 0x71b00, 1) = cast((unique, 0x100000ea, 1)) | (unique, 0x71b00, 1) | (unique, 0x100000ea, 1) | inferred |
| 64 | 0x3678fc | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 65 | 0x3678fc | if ((unique, 0x31300, 1)) goto (ram, 0x3678f0, 1) |  | (ram, 0x3678f0, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x367900 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x367900 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x408, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x408, 8) | inferred |
| 68 | 0x367904 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x367904 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 70 | 0x367908 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x408, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x408, 8) | inferred |
| 71 | 0x36790c | (register, 0x4048, 8) = (unique, 0x100000eb, 8) - (unique, 0x100000f3, 8) | (register, 0x4048, 8) | (unique, 0x100000eb, 8), (unique, 0x100000f3, 8) | exact |
| 72 | 0x36790c | (unique, 0x100000eb, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000eb, 8) | (register, 0x4048, 8) | inferred |
| 73 | 0x36790c | (unique, 0x100000f3, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000f3, 8) | (register, 0x4050, 8) | inferred |
| 74 | 0x367910 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 75 | 0x367910 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 76 | 0x367914 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000043, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x10000043, 8), (const, 0x1, 8) | inferred |
| 77 | 0x367914 | (unique, 0x10000043, 8) = int_2comp((register, 0x4048, 8)) | (unique, 0x10000043, 8) | (register, 0x4048, 8) | inferred |
| 78 | 0x367918 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x367918 | (unique, 0x100000fb, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000fb, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 80 | 0x367918 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 81 | 0x367918 | *((unique, 0x23700, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 82 | 0x367918 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 83 | 0x367918 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 84 | 0x367918 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x73, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x73, 4) | inferred |
| 85 | 0x367918 | (ram, 0x99a220, 8) = phi((ram, 0x99a220, 8), (ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (ram, 0x99a220, 8) | inferred |
| 86 | 0x367918 | (unique, 0x71b00, 1) = cast((unique, 0x100000fb, 1)) | (unique, 0x71b00, 1) | (unique, 0x100000fb, 1) | inferred |
| 87 | 0x36791c | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 88 | 0x36791c | if ((unique, 0x31300, 1)) goto (ram, 0x367910, 1) |  | (ram, 0x367910, 1), (unique, 0x31300, 1) | inferred |
| 89 | 0x367920 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x367920 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e9, 8) | inferred |
| 91 | 0x367924 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 92 | 0x367924 | if ((unique, 0x31500, 1)) goto (ram, 0x367938, 1) |  | (ram, 0x367938, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x367928 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x367928 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3f0, 8) | inferred |
| 95 | 0x367934 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x367934 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x367934 | (ram, 0x99a220, 8) = indirect((ram, 0x99a220, 8), (const, 0x88, 4)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8), (const, 0x88, 4) | inferred |
| 98 | 0x367934 | (ram, 0x99a220, 8) = copy((ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8) | inferred |
| 99 | 0x367940 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x367940 | (ram, 0x99a220, 8) = copy((ram, 0x99a220, 8)) | (ram, 0x99a220, 8) | (ram, 0x99a220, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x367878\n0x36788c"]
    BB1["Block 1\n0x3678b0\n0x3678b4"]
    BB2["Block 2\n0x3678b8\n0x3678bc"]
    BB3["Block 3\n0x3678c0\n0x3678cc"]
    BB4["Block 4\n0x3678d0\n0x3678d8"]
    BB5["Block 5\n0x3678d8\n0x3678d8"]
    BB6["Block 6\n0x3678d8\n0x3678dc"]
    BB7["Block 7\n0x3678e0\n0x3678ec"]
    BB8["Block 8\n0x3678f0\n0x3678f8"]
    BB9["Block 9\n0x3678f8\n0x3678f8"]
    BB10["Block 10\n0x3678f8\n0x3678fc"]
    BB11["Block 11\n0x367900\n0x36790c"]
    BB12["Block 12\n0x367910\n0x367918"]
    BB13["Block 13\n0x367918\n0x367918"]
    BB14["Block 14\n0x367918\n0x36791c"]
    BB15["Block 15\n0x367920\n0x367924"]
    BB16["Block 16\n0x367938\n0x367940"]
    BB17["Block 17\n0x367928\n0x367934"]
    BB18["Block 18\n0x367890\n0x3678ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x367878 | 0x36788c | 0 | 2 |
| 1 | 0x3678b0 | 0x3678b4 | 1 | 2 |
| 2 | 0x3678b8 | 0x3678bc | 1 | 1 |
| 3 | 0x3678c0 | 0x3678cc | 2 | 1 |
| 4 | 0x3678d0 | 0x3678d8 | 2 | 2 |
| 5 | 0x3678d8 | 0x3678d8 | 1 | 1 |
| 6 | 0x3678d8 | 0x3678dc | 2 | 2 |
| 7 | 0x3678e0 | 0x3678ec | 1 | 1 |
| 8 | 0x3678f0 | 0x3678f8 | 2 | 2 |
| 9 | 0x3678f8 | 0x3678f8 | 1 | 1 |
| 10 | 0x3678f8 | 0x3678fc | 2 | 2 |
| 11 | 0x367900 | 0x36790c | 1 | 1 |
| 12 | 0x367910 | 0x367918 | 2 | 2 |
| 13 | 0x367918 | 0x367918 | 1 | 1 |
| 14 | 0x367918 | 0x36791c | 2 | 2 |
| 15 | 0x367920 | 0x367924 | 1 | 2 |
| 16 | 0x367938 | 0x367940 | 1 | 0 |
| 17 | 0x367928 | 0x367934 | 1 | 0 |
| 18 | 0x367890 | 0x3678ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x367878\n0x36788f"]
    BB1["Block 1\n0x367890\n0x3678af"]
    BB2["Block 2\n0x3678b0\n0x3678b7"]
    BB3["Block 3\n0x3678b8\n0x3678bf"]
    BB4["Block 4\n0x3678c0\n0x3678cf"]
    BB5["Block 5\n0x3678d0\n0x3678df"]
    BB6["Block 6\n0x3678e0\n0x3678ef"]
    BB7["Block 7\n0x3678f0\n0x3678ff"]
    BB8["Block 8\n0x367900\n0x36790f"]
    BB9["Block 9\n0x367910\n0x36791f"]
    BB10["Block 10\n0x367920\n0x367927"]
    BB11["Block 11\n0x367928\n0x367937"]
    BB12["Block 12\n0x367938\n0x367943"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x367878 | 0x36788f | 6 |
| 1 | 0x367890 | 0x3678af | 8 |
| 2 | 0x3678b0 | 0x3678b7 | 2 |
| 3 | 0x3678b8 | 0x3678bf | 2 |
| 4 | 0x3678c0 | 0x3678cf | 4 |
| 5 | 0x3678d0 | 0x3678df | 4 |
| 6 | 0x3678e0 | 0x3678ef | 4 |
| 7 | 0x3678f0 | 0x3678ff | 4 |
| 8 | 0x367900 | 0x36790f | 4 |
| 9 | 0x367910 | 0x36791f | 4 |
| 10 | 0x367920 | 0x367927 | 2 |
| 11 | 0x367928 | 0x367937 | 4 |
| 12 | 0x367938 | 0x367943 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 6 | 7 |
| 10 | 11 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RenderQueue * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3255a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    Flush_caller["Flush"]
    Flush_caller --> Flush
    OS_SemaphoreWait_callee["OS_SemaphoreWait"]
    Flush -->|"call"| OS_SemaphoreWait_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    Flush -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    Flush -->|"call"| None_callee
    None_callee[""]
    Flush -->|"call"| None_callee
    None_callee[""]
    Flush -->|"call"| None_callee
    None_callee[""]
    Flush -->|"call"| None_callee
    None_callee[""]
    Flush -->|"call"| None_callee
    None_callee[""]
    Flush -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    Flush -->|"call"| OS_MutexRelease_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Flush` | `RenderQueue` | `0x331790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SemaphoreWait` | `—` | `0x3255a0` | `0x3678ac` | No | Yes | OS_SemaphoreWait |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x3678bc` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3678d8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3678d8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3678f8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3678f8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x367918` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x367918` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x367934` | No | Yes | OS_MutexRelease |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949c78` | — | — | DATA | No | Yes |
| `0x33179c` | RenderQueue::Flush | RenderQueue | COMPUTED_CALL | Yes | Yes |
| `0x8685e0` | — | — | INDIRECTION | No | Yes |
| `0x88e218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RenderQueue::Flush | RenderQueue | WRITE | Yes | Yes |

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

