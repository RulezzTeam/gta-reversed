# Function: `BankLoadingThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4377d8` |
| **Signature** | `uint BankLoadingThread(void * data)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x4377d8` .. `0x4379a3` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:267
DWARF DIE: 259af6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4377d8
 * Signature: uint BankLoadingThread(void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * CALLEE: OS_SemaphoreWait @ 0x3255a0 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Load @ 0x31b4e0 | LoadTask
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: LoadTask * * | LoadTask
 * TYPE: ulong | ulong
 * TYPE: void * | void
 * TYPE: uint | uint
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x9be350 | loaderTasks.dataPtr | read | type:— | doc:—
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* AEMP3BankLoader.cpp:267
   DWARF DIE: 259af6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint BankLoadingThread(void *data)

{
  uint uVar1;
  LoadTask **__ptr;
  LoadTask **__dest;
  LoadTask *this;
  ulong uVar2;
  
  if (!killLoaderThread) {
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: LoadTask * curTask@[???] */
      while (SkipBankLoader != 2) {
        OS_SemaphoreWait(loaderSemaphore);
        if (killLoaderThread != false) {
          return 0;
        }
        OS_MutexObtain(loaderMutex);
        this = *loaderTasks.dataPtr;
        OS_MutexRelease(loaderMutex);
        *(undefined1 *)((long)data + 0x29) = 1;
        LoadTask::Load(this);
        *(undefined1 *)((long)data + 0x29) = 0;
        OS_MutexObtain(loaderMutex);
                    /* Begin: inline void Remove(OSArray<LoadTask_*> * this, uint index) */
        memmove(loaderTasks.dataPtr,loaderTasks.dataPtr + 1,(ulong)(loaderTasks.numEntries - 1) << 3
               );
                    /* Begin: inline uint Add(OSArray<LoadTask_*> * this, LoadTask * * Item) */
        uVar2 = (ulong)finishedTasks.numEntries;
        loaderTasks.numEntries = loaderTasks.numEntries - 1;
                    /* Begin: inline void CheckSize(OSArray<LoadTask_*> * this, uint neededSize) */
        uVar1 = finishedTasks.numAlloced;
        __dest = finishedTasks.dataPtr;
        if (finishedTasks.numAlloced < finishedTasks.numEntries + 1) {
          uVar1 = ((finishedTasks.numEntries + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(OSArray<LoadTask_*> * this, uint newSize)
                       Unresolved local var: LoadTask * * newPtr@[???] */
          __dest = malloc((ulong)uVar1 << 3);
          __ptr = finishedTasks.dataPtr;
          if (finishedTasks.dataPtr != (LoadTask **)0x0) {
            memcpy(__dest,finishedTasks.dataPtr,uVar2 << 3);
            free(__ptr);
            uVar2 = (ulong)finishedTasks.numEntries;
          }
        }
        finishedTasks.dataPtr = __dest;
        finishedTasks.numAlloced = uVar1;
        finishedTasks.dataPtr[uVar2] = this;
        finishedTasks.numEntries = finishedTasks.numEntries + 1;
        OS_MutexRelease(loaderMutex);
        if (SkipBankLoader == 1) {
          SkipBankLoader = 2;
        }
        if (killLoaderThread != false) {
          return 0;
        }
      }
      OS_ThreadSleep(10000);
    } while (killLoaderThread == false);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x437808` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0x9be330, 1)` | Boolean NOT (logical negation) |
| 1 | `0x437808` | **CBRANCH** | `` | `(ram, 0x437980, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x437838` | **MULTIEQUAL** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x437838` | **MULTIEQUAL** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (ram, 0x9be328, 8), (ram, 0x9be328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x437838` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x437838` | **MULTIEQUAL** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (ram, 0x9be34c, 4), (ram, 0x9be34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x437838` | **MULTIEQUAL** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (ram, 0x9be350, 8), (ram, 0x9be350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x437838` | **MULTIEQUAL** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (ram, 0x9be358, 4), (ram, 0x9be358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x437838` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x437838` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x437838` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x43783c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 12 | `0x437840` | **CBRANCH** | `` | `(ram, 0x437858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x437848` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x2710, 4)` | Direct function call |
| 14 | `0x437848` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x437848` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x437848` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x437848` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x437848` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x437848` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x437848` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x437848` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x437848` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x437850` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be330, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x437850` | **CBRANCH** | `` | `(ram, 0x437838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x43785c` | **CALL** | `` | `(ram, 0x3255a0, 8), (ram, 0x9be328, 8)` | Direct function call |
| 26 | `0x43785c` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x43785c` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x43785c` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x43785c` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x43785c` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x43785c` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x43785c` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x43785c` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x43785c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x437864` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be330, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x437864` | **CBRANCH** | `` | `(ram, 0x437980, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x43786c` | **CALL** | `` | `(ram, 0x31d690, 8), (ram, 0x9be368, 8)` | Direct function call |
| 38 | `0x43786c` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x43786c` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x43786c` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x43786c` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x43786c` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x43786c` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x43786c` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x43786c` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x43786c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x437878` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (ram, 0x9be350, 8)` | Load value from memory address |
| 48 | `0x43787c` | **CALL** | `` | `(ram, 0x31c310, 8), (ram, 0x9be368, 8)` | Direct function call |
| 49 | `0x43787c` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x43787c` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x43787c` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x43787c` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x43787c` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x43787c` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x43787c` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x43787c` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x43787c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x437888` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x29, 8)` | Integer addition |
| 59 | `0x437888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 60 | `0x437888` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x437888` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x437888` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x437888` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x437888` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x437888` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x437888` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x437888` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x437888` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x437888` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x437888` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 71 | `0x43788c` | **CALL** | `` | `(ram, 0x31b4e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 72 | `0x43788c` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x43788c` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x43788c` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x43788c` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x43788c` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x43788c` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x43788c` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x43788c` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x43788c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x437890` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x29, 8)` | Integer addition |
| 82 | `0x437890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x437890` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x437890` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x437890` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x437890` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x437890` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x437890` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x437890` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x437890` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x437890` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x437890` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x437890` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 94 | `0x437898` | **CALL** | `` | `(ram, 0x31d690, 8), (ram, 0x9be368, 8)` | Direct function call |
| 95 | `0x437898` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x437898` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x437898` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x437898` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x437898` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x437898` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x437898` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x437898` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x437898` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4378a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be34c, 4), (const, 0x1, 4)` | Integer subtraction |
| 105 | `0x4378a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x4378a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(ram, 0x9be350, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4378ac` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 108 | `0x4378b0` | **CALL** | `` | `(ram, 0x328e30, 8), (ram, 0x9be350, 8), (unique, 0x23700, 8), (regist...` | Direct function call |
| 109 | `0x4378b0` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4378b0` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4378b0` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4378b0` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4378b0` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4378b0` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4378b0` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4378b0` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4378b0` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4378b8` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(ram, 0x9be35c, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x4378bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be34c, 4), (const, 0x1, 4)` | Integer subtraction |
| 120 | `0x4378c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be35c, 4), (const, 0x1, 4)` | Integer addition |
| 121 | `0x4378c4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9be358, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 122 | `0x4378cc` | **CBRANCH** | `` | `(ram, 0x437948, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4378cc` | **COPY** | `(unique, 0x100000a0, 4)` | `(ram, 0x9be358, 4)` | Direct copy/assignment of a value |
| 124 | `0x4378cc` | **COPY** | `(unique, 0x100000b0, 8)` | `(ram, 0x9be360, 8)` | Direct copy/assignment of a value |
| 125 | `0x4378d4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 126 | `0x4378e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 127 | `0x4378e8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x4378e8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 129 | `0x4378ec` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Left bit shift |
| 130 | `0x4378f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x4378f8` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4378f8` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4378f8` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4378f8` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(unique, 0x78c00, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4378f8` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4378f8` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4378f8` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4378f8` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4378f8` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4378f8` | **COPY** | `(unique, 0x10000098, 8)` | `(ram, 0x9be360, 8)` | Direct copy/assignment of a value |
| 141 | `0x437904` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be360, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x437904` | **CBRANCH** | `` | `(ram, 0x437924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x437904` | **COPY** | `(unique, 0x100000a4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 144 | `0x437904` | **COPY** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 145 | `0x437908` | **INT_LEFT** | `(register, 0x4010, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Left bit shift |
| 146 | `0x437914` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be360, 8), (regis...` | Direct function call |
| 147 | `0x437914` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x437914` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x437914` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x437914` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x437914` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x437914` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x437914` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x437914` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x437914` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x43791c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000098, 8)` | Direct function call |
| 157 | `0x43791c` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x43791c` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x43791c` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x43791c` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x43791c` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x43791c` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x43791c` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x43791c` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x43791c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x437920` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(ram, 0x9be35c, 4)` | Zero-extend integer to a larger bit-width |
| 167 | `0x437920` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 168 | `0x437920` | **COPY** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 169 | `0x43794c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 170 | `0x43794c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x43794c` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x43794c` | **MULTIEQUAL** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x43794c` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x43794c` | **MULTIEQUAL** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (ram, 0x9be328, 8), (ram, 0x9be328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x43794c` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x43794c` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x43794c` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x43794c` | **MULTIEQUAL** | `(ram, 0x9be34c, 4)` | `(unique, 0x78c00, 4), (ram, 0x9be34c, 4), (ram, 0x9be34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x43794c` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x43794c` | **MULTIEQUAL** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (ram, 0x9be350, 8), (ram, 0x9be350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x43794c` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x43794c` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (unique, 0x100000a8...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x43794c` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x43794c` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x43794c` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x43794c` | **MULTIEQUAL** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000b0, 8), (unique, 0x100000b8, 8), (unique, 0x100000c0...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x43794c` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x43794c` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x43794c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be360, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x43794c` | **COPY** | `(ram, 0x9be358, 4)` | `(unique, 0x100000ac, 4)` | Direct copy/assignment of a value |
| 191 | `0x43794c` | **COPY** | `(ram, 0x9be360, 8)` | `(unique, 0x100000c8, 8)` | Direct copy/assignment of a value |
| 192 | `0x437958` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be35c, 4), (const, 0x1, 4)` | Integer addition |
| 193 | `0x437960` | **CALL** | `` | `(ram, 0x31c310, 8), (ram, 0x9be368, 8)` | Direct function call |
| 194 | `0x437960` | **INDIRECT** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x437960` | **INDIRECT** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x437960` | **INDIRECT** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x437960` | **INDIRECT** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x437960` | **INDIRECT** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x437960` | **INDIRECT** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x437960` | **INDIRECT** | `(ram, 0x9be35c, 4)` | `(unique, 0x22f00, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x437960` | **INDIRECT** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x437960` | **INDIRECT** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x437968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95dce8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 204 | `0x43796c` | **CBRANCH** | `` | `(ram, 0x437978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x437974` | **COPY** | `(ram, 0x95dce8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 206 | `0x437978` | **MULTIEQUAL** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (ram, 0x95dce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x43797c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be330, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 208 | `0x43797c` | **CBRANCH** | `` | `(ram, 0x437838, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 209 | `0x437980` | **MULTIEQUAL** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4), (ram, 0x95dce8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x437980` | **MULTIEQUAL** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8), (ram, 0x9be328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x437980` | **MULTIEQUAL** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1), (ram, 0x9be330, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x437980` | **MULTIEQUAL** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4), (ram, 0x9be34c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x437980` | **MULTIEQUAL** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8), (ram, 0x9be350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x437980` | **MULTIEQUAL** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4), (ram, 0x9be358, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x437980` | **MULTIEQUAL** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4), (ram, 0x9be35c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x437980` | **MULTIEQUAL** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8), (ram, 0x9be360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x437980` | **MULTIEQUAL** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8), (ram, 0x9be368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4379a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 219 | `0x4379a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x4379a0` | **COPY** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4)` | Direct copy/assignment of a value |
| 221 | `0x4379a0` | **COPY** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8)` | Direct copy/assignment of a value |
| 222 | `0x4379a0` | **COPY** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1)` | Direct copy/assignment of a value |
| 223 | `0x4379a0` | **COPY** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4)` | Direct copy/assignment of a value |
| 224 | `0x4379a0` | **COPY** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8)` | Direct copy/assignment of a value |
| 225 | `0x4379a0` | **COPY** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4)` | Direct copy/assignment of a value |
| 226 | `0x4379a0` | **COPY** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4)` | Direct copy/assignment of a value |
| 227 | `0x4379a0` | **COPY** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8)` | Direct copy/assignment of a value |
| 228 | `0x4379a0` | **COPY** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8)` | Direct copy/assignment of a value |
| 229 | `0x4379a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x4379a0` | **COPY** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4)` | Direct copy/assignment of a value |
| 231 | `0x4379a0` | **COPY** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8)` | Direct copy/assignment of a value |
| 232 | `0x4379a0` | **COPY** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1)` | Direct copy/assignment of a value |
| 233 | `0x4379a0` | **COPY** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4)` | Direct copy/assignment of a value |
| 234 | `0x4379a0` | **COPY** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8)` | Direct copy/assignment of a value |
| 235 | `0x4379a0` | **COPY** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4)` | Direct copy/assignment of a value |
| 236 | `0x4379a0` | **COPY** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4)` | Direct copy/assignment of a value |
| 237 | `0x4379a0` | **COPY** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8)` | Direct copy/assignment of a value |
| 238 | `0x4379a0` | **COPY** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8)` | Direct copy/assignment of a value |
| 239 | `0x4379a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 240 | `0x4379a0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x4379a0` | **COPY** | `(ram, 0x95dce8, 4)` | `(ram, 0x95dce8, 4)` | Direct copy/assignment of a value |
| 242 | `0x4379a0` | **COPY** | `(ram, 0x9be328, 8)` | `(ram, 0x9be328, 8)` | Direct copy/assignment of a value |
| 243 | `0x4379a0` | **COPY** | `(ram, 0x9be330, 1)` | `(ram, 0x9be330, 1)` | Direct copy/assignment of a value |
| 244 | `0x4379a0` | **COPY** | `(ram, 0x9be34c, 4)` | `(ram, 0x9be34c, 4)` | Direct copy/assignment of a value |
| 245 | `0x4379a0` | **COPY** | `(ram, 0x9be350, 8)` | `(ram, 0x9be350, 8)` | Direct copy/assignment of a value |
| 246 | `0x4379a0` | **COPY** | `(ram, 0x9be358, 4)` | `(ram, 0x9be358, 4)` | Direct copy/assignment of a value |
| 247 | `0x4379a0` | **COPY** | `(ram, 0x9be35c, 4)` | `(ram, 0x9be35c, 4)` | Direct copy/assignment of a value |
| 248 | `0x4379a0` | **COPY** | `(ram, 0x9be360, 8)` | `(ram, 0x9be360, 8)` | Direct copy/assignment of a value |
| 249 | `0x4379a0` | **COPY** | `(ram, 0x9be368, 8)` | `(ram, 0x9be368, 8)` | Direct copy/assignment of a value |
| 250 | `0x4379a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (unique, 0x100000b0, 8) | ? | — | 1099 | 1172 | 73 |
| __dest | (unique, 0x100000b8, 8) | ? | — | 1099 | 1173 | 74 |
| __dest | (unique, 0x100000c0, 8) | ? | — | 1099 | 1174 | 75 |
| __dest | (unique, 0x100000c8, 8) | ? | — | 1099 | 1175 | 76 |
| __dest | (register, 0x4000, 8) | ? | — | 248 | 1174 | 926 |
| __ptr | (unique, 0x10000098, 8) | ? | — | 261 | 1167 | 906 |
| uVar2 | (unique, 0x48200, 8) | ? | — | 202 | 715 | 513 |
| uVar2 | (register, 0x40c8, 8) | ? | — | 715 | 1122 | 407 |
| uVar2 | (register, 0x40c8, 8) | ? | — | 264 | 715 | 451 |
| this | (register, 0x40a0, 8) | ? | — | 159 | 283 | 124 |
| data | (register, 0x4000, 8) | ? | — | 1176 | 1178 | 2 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 240 | 1170 | 930 |
| uVar1 | (unique, 0x100000a0, 4) | ? | — | 1061 | 1168 | 107 |
| uVar1 | (unique, 0x100000a4, 4) | ? | — | 1061 | 1169 | 108 |
| uVar1 | (unique, 0x100000a8, 4) | ? | — | 1061 | 1170 | 109 |
| uVar1 | (unique, 0x100000ac, 4) | ? | — | 1061 | 1171 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (unique, 0x100000c8, 8) | 0x43794c | COPY@0x43794c |
| uVar2 | (register, 0x40c8, 8) | 0x43794c | PTRADD@0x43794c |
| uVar1 | (unique, 0x100000ac, 4) | 0x43794c | COPY@0x43794c |

### SSA Def-Use Graph

Nodes: 16 | Edges: 39

## Decompiler AST

Nodes: 516 | Edges: 515

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4377d8 | — |
| block_1 | BlockNode | B1 | 0x437838 | — |
| block_2 | BlockNode | B2 | 0x437858 | — |
| block_3 | BlockNode | B3 | 0x437980 | — |
| block_4 | BlockNode | B4 | 0x437868 | — |
| block_5 | BlockNode | B5 | 0x4378d0 | — |
| block_6 | BlockNode | B6 | 0x437908 | — |
| block_7 | BlockNode | B7 | 0x43794c | — |
| block_8 | BlockNode | B8 | 0x437970 | — |
| block_9 | BlockNode | B9 | 0x437978 | — |
| block_10 | BlockNode | B10 | 0x437980 | — |
| block_11 | BlockNode | B11 | 0x437844 | — |
| block_12 | BlockNode | B12 | 0x437980 | — |
| stmt_0 | StmtNode | assignment | 0x437808 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be330, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x437808 | 1 |
| expr_3 | ExprNode | None (ram, 0x437980, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x437838 | 2 |
| expr_5 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x437838 | 3 |
| expr_7 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (ram, 0x9be328, 8), (ram, 0x9be328, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x437838 | 4 |
| expr_9 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x437838 | 5 |
| expr_11 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (ram, 0x9be34c, 4), (ram, 0x9be34c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x437838 | 6 |
| expr_13 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (ram, 0x9be350, 8), (ram, 0x9be350, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x437838 | 7 |
| expr_15 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (ram, 0x9be358, 4), (ram, 0x9be358, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x437838 | 8 |
| expr_17 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x437838 | 9 |
| expr_19 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (ram, 0x9be360, 8), (ram, 0x9be360, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x437838 | 10 |
| expr_21 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43783c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (ram, 0x95dce8, 4), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x437840 | 12 |
| expr_25 | ExprNode | None (ram, 0x437858, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x437848 | 13 |
| expr_27 | ExprNode | None (ram, 0x322b90, 8), (const, 0x2710, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x437848 | 14 |
| expr_29 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x57, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x437848 | 15 |
| expr_31 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x57, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x437848 | 16 |
| expr_33 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x57, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x437848 | 17 |
| expr_35 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x57, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x437848 | 18 |
| expr_37 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x57, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x437848 | 19 |
| expr_39 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0x57, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x437848 | 20 |
| expr_41 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0x57, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x437848 | 21 |
| expr_43 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0x57, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x437848 | 22 |
| expr_45 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x57, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x437850 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be330, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x437850 | 24 |
| expr_49 | ExprNode | None (ram, 0x437838, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | call | 0x43785c | 25 |
| expr_51 | ExprNode | None (ram, 0x3255a0, 8), (ram, 0x9be328, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43785c | 26 |
| expr_53 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x90, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43785c | 27 |
| expr_55 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x90, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43785c | 28 |
| expr_57 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x90, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43785c | 29 |
| expr_59 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x90, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x43785c | 30 |
| expr_61 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x90, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x43785c | 31 |
| expr_63 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0x90, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x43785c | 32 |
| expr_65 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0x90, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x43785c | 33 |
| expr_67 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0x90, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x43785c | 34 |
| expr_69 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x90, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x437864 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be330, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x437864 | 36 |
| expr_73 | ExprNode | None (ram, 0x437980, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | call | 0x43786c | 37 |
| expr_75 | ExprNode | None (ram, 0x31d690, 8), (ram, 0x9be368, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43786c | 38 |
| expr_77 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x99, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x43786c | 39 |
| expr_79 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x99, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x43786c | 40 |
| expr_81 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x99, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x43786c | 41 |
| expr_83 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x99, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x43786c | 42 |
| expr_85 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x99, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x43786c | 43 |
| expr_87 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0x99, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x43786c | 44 |
| expr_89 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0x99, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x43786c | 45 |
| expr_91 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0x99, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x43786c | 46 |
| expr_93 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x99, 4) | — | — |
| stmt_94 | StmtNode | load | 0x437878 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (ram, 0x9be350, 8) | — | — |
| stmt_96 | StmtNode | call | 0x43787c | 48 |
| expr_97 | ExprNode | None (ram, 0x31c310, 8), (ram, 0x9be368, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x43787c | 49 |
| expr_99 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0xa1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x43787c | 50 |
| expr_101 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xa1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x43787c | 51 |
| expr_103 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xa1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x43787c | 52 |
| expr_105 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0xa1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43787c | 53 |
| expr_107 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0xa1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x43787c | 54 |
| expr_109 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0xa1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x43787c | 55 |
| expr_111 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0xa1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x43787c | 56 |
| expr_113 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0xa1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x43787c | 57 |
| expr_115 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xa1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x437888 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x29, 8) | — | — |
| stmt_118 | StmtNode | store | 0x437888 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x437888 | 60 |
| expr_121 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0xa6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x437888 | 61 |
| expr_123 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xa6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x437888 | 62 |
| expr_125 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xa6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x437888 | 63 |
| expr_127 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0xa6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x437888 | 64 |
| expr_129 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0xa6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x437888 | 65 |
| expr_131 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0xa6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x437888 | 66 |
| expr_133 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0xa6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x437888 | 67 |
| expr_135 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0xa6, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x437888 | 68 |
| expr_137 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xa6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x437888 | 69 |
| expr_139 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x437888 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x43788c | 71 |
| expr_143 | ExprNode | None (ram, 0x31b4e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x43788c | 72 |
| expr_145 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0xa8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x43788c | 73 |
| expr_147 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xa8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x43788c | 74 |
| expr_149 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xa8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x43788c | 75 |
| expr_151 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0xa8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x43788c | 76 |
| expr_153 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0xa8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x43788c | 77 |
| expr_155 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0xa8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x43788c | 78 |
| expr_157 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0xa8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x43788c | 79 |
| expr_159 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0xa8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x43788c | 80 |
| expr_161 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xa8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x437890 | 81 |
| expr_163 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x29, 8) | — | — |
| stmt_164 | StmtNode | store | 0x437890 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x437890 | 83 |
| expr_167 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0xac, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x437890 | 84 |
| expr_169 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xac, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x437890 | 85 |
| expr_171 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xac, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x437890 | 86 |
| expr_173 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0xac, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x437890 | 87 |
| expr_175 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0xac, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x437890 | 88 |
| expr_177 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0xac, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x437890 | 89 |
| expr_179 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0xac, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x437890 | 90 |
| expr_181 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0xac, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x437890 | 91 |
| expr_183 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xac, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x437890 | 92 |
| expr_185 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x437890 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x437898 | 94 |
| expr_189 | ExprNode | None (ram, 0x31d690, 8), (ram, 0x9be368, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x437898 | 95 |
| expr_191 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0xb0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x437898 | 96 |
| expr_193 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xb0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x437898 | 97 |
| expr_195 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xb0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x437898 | 98 |
| expr_197 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0xb0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x437898 | 99 |
| expr_199 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0xb0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x437898 | 100 |
| expr_201 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0xb0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x437898 | 101 |
| expr_203 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0xb0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x437898 | 102 |
| expr_205 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0xb0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x437898 | 103 |
| expr_207 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xb0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4378a4 | 104 |
| expr_209 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be34c, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4378a4 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4378a8 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (ram, 0x9be350, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4378ac | 107 |
| expr_215 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_216 | StmtNode | call | 0x4378b0 | 108 |
| expr_217 | ExprNode | None (ram, 0x328e30, 8), (ram, 0x9be350, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_218 | StmtNode | assignment | 0x4378b0 | 109 |
| expr_219 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0xc1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4378b0 | 110 |
| expr_221 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xc1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4378b0 | 111 |
| expr_223 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xc1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4378b0 | 112 |
| expr_225 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0xc1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4378b0 | 113 |
| expr_227 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0xc1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4378b0 | 114 |
| expr_229 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0xc1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4378b0 | 115 |
| expr_231 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0xc1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4378b0 | 116 |
| expr_233 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0xc1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4378b0 | 117 |
| expr_235 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xc1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4378b8 | 118 |
| expr_237 | ExprNode | (unique, 0x48200, 8) (ram, 0x9be35c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4378bc | 119 |
| expr_239 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be34c, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4378c0 | 120 |
| expr_241 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be35c, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4378c4 | 121 |
| expr_243 | ExprNode | (register, 0x105, 1) (ram, 0x9be358, 4), (unique, 0x22f00, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x4378cc | 122 |
| expr_245 | ExprNode | None (ram, 0x437948, 1), (register, 0x105, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4378cc | 123 |
| expr_247 | ExprNode | (unique, 0x100000a0, 4) (ram, 0x9be358, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4378cc | 124 |
| expr_249 | ExprNode | (unique, 0x100000b0, 8) (ram, 0x9be360, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4378d4 | 125 |
| expr_251 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4378e8 | 126 |
| expr_253 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4378e8 | 127 |
| expr_255 | ExprNode | (register, 0x40b8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4378e8 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4378ec | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8), (const, 0x3, 8) | — | — |
| stmt_260 | StmtNode | call | 0x4378f8 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4378f8 | 131 |
| expr_263 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0xf8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4378f8 | 132 |
| expr_265 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0xf8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4378f8 | 133 |
| expr_267 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0xf8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4378f8 | 134 |
| expr_269 | ExprNode | (ram, 0x9be34c, 4) (unique, 0x78c00, 4), (const, 0xf8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4378f8 | 135 |
| expr_271 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0xf8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4378f8 | 136 |
| expr_273 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0xf8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4378f8 | 137 |
| expr_275 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0xf8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4378f8 | 138 |
| expr_277 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0xf8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4378f8 | 139 |
| expr_279 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0xf8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4378f8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000098, 8) (ram, 0x9be360, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x437904 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be360, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x437904 | 142 |
| expr_285 | ExprNode | None (ram, 0x437924, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x437904 | 143 |
| expr_287 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x437904 | 144 |
| expr_289 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x437908 | 145 |
| expr_291 | ExprNode | (register, 0x4010, 8) (unique, 0x48200, 8), (const, 0x3, 8) | — | — |
| stmt_292 | StmtNode | call | 0x437914 | 146 |
| expr_293 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be360, 8), (register... | — | — |
| stmt_294 | StmtNode | assignment | 0x437914 | 147 |
| expr_295 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x102, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x437914 | 148 |
| expr_297 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x102, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x437914 | 149 |
| expr_299 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x102, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x437914 | 150 |
| expr_301 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x102, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x437914 | 151 |
| expr_303 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x102, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x437914 | 152 |
| expr_305 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0x102, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x437914 | 153 |
| expr_307 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0x102, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x437914 | 154 |
| expr_309 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0x102, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x437914 | 155 |
| expr_311 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x102, 4) | — | — |
| stmt_312 | StmtNode | call | 0x43791c | 156 |
| expr_313 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x10000098, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x43791c | 157 |
| expr_315 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x105, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x43791c | 158 |
| expr_317 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x105, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x43791c | 159 |
| expr_319 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x105, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x43791c | 160 |
| expr_321 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x105, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x43791c | 161 |
| expr_323 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x105, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x43791c | 162 |
| expr_325 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0x105, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x43791c | 163 |
| expr_327 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0x105, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x43791c | 164 |
| expr_329 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0x105, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x43791c | 165 |
| expr_331 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x105, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x437920 | 166 |
| expr_333 | ExprNode | (register, 0x40c8, 8) (ram, 0x9be35c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x437920 | 167 |
| expr_335 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x437920 | 168 |
| expr_337 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | store | 0x43794c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x43794c | 170 |
| expr_341 | ExprNode | (register, 0x40c8, 8) (unique, 0x48200, 8), (unique, 0x48200, 8), (register, ... | — | — |
| stmt_342 | StmtNode | assignment | 0x43794c | 171 |
| expr_343 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x11b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x43794c | 172 |
| expr_345 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x43794c | 173 |
| expr_347 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x11b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x43794c | 174 |
| expr_349 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (ram, 0x9be328, 8), (ram, 0x9be328, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x43794c | 175 |
| expr_351 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x11b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x43794c | 176 |
| expr_353 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x43794c | 177 |
| expr_355 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x11b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x43794c | 178 |
| expr_357 | ExprNode | (ram, 0x9be34c, 4) (unique, 0x78c00, 4), (ram, 0x9be34c, 4), (ram, 0x9be34c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x43794c | 179 |
| expr_359 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x11b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x43794c | 180 |
| expr_361 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (ram, 0x9be350, 8), (ram, 0x9be350, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x43794c | 181 |
| expr_363 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0x11b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x43794c | 182 |
| expr_365 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (un... | — | — |
| stmt_366 | StmtNode | assignment | 0x43794c | 183 |
| expr_367 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (const, 0x11b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x43794c | 184 |
| expr_369 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x43794c | 185 |
| expr_371 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0x11b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x43794c | 186 |
| expr_373 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000b0, 8), (unique, 0x100000b8, 8), (un... | — | — |
| stmt_374 | StmtNode | assignment | 0x43794c | 187 |
| expr_375 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x11b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x43794c | 188 |
| expr_377 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x43794c | 189 |
| expr_379 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be360, 8), (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x43794c | 190 |
| expr_381 | ExprNode | (ram, 0x9be358, 4) (unique, 0x100000ac, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x43794c | 191 |
| expr_383 | ExprNode | (ram, 0x9be360, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x437958 | 192 |
| expr_385 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be35c, 4), (const, 0x1, 4) | — | — |
| stmt_386 | StmtNode | call | 0x437960 | 193 |
| expr_387 | ExprNode | None (ram, 0x31c310, 8), (ram, 0x9be368, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x437960 | 194 |
| expr_389 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (const, 0x12b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x437960 | 195 |
| expr_391 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (const, 0x12b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x437960 | 196 |
| expr_393 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (const, 0x12b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x437960 | 197 |
| expr_395 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (const, 0x12b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x437960 | 198 |
| expr_397 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (const, 0x12b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x437960 | 199 |
| expr_399 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (const, 0x12b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x437960 | 200 |
| expr_401 | ExprNode | (ram, 0x9be35c, 4) (unique, 0x22f00, 4), (const, 0x12b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x437960 | 201 |
| expr_403 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (const, 0x12b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x437960 | 202 |
| expr_405 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (const, 0x12b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x437968 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (ram, 0x95dce8, 4), (const, 0x1, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x43796c | 204 |
| expr_409 | ExprNode | None (ram, 0x437978, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x437974 | 205 |
| expr_411 | ExprNode | (ram, 0x95dce8, 4) (const, 0x2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x437978 | 206 |
| expr_413 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (ram, 0x95dce8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x43797c | 207 |
| expr_415 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be330, 1), (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x43797c | 208 |
| expr_417 | ExprNode | None (ram, 0x437838, 1), (unique, 0x31500, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x437980 | 209 |
| expr_419 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4), (ram, 0x95dce8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x437980 | 210 |
| expr_421 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8), (ram, 0x9be328, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x437980 | 211 |
| expr_423 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1), (ram, 0x9be330, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x437980 | 212 |
| expr_425 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4), (ram, 0x9be34c, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x437980 | 213 |
| expr_427 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8), (ram, 0x9be350, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x437980 | 214 |
| expr_429 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4), (ram, 0x9be358, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x437980 | 215 |
| expr_431 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x437980 | 216 |
| expr_433 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8), (ram, 0x9be360, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x437980 | 217 |
| expr_435 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8), (ram, 0x9be368, 8) | — | — |
| stmt_436 | StmtNode | return | 0x4379a0 | 218 |
| expr_437 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4379a0 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4379a0 | 220 |
| expr_441 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4379a0 | 221 |
| expr_443 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4379a0 | 222 |
| expr_445 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x4379a0 | 223 |
| expr_447 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4379a0 | 224 |
| expr_449 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4379a0 | 225 |
| expr_451 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4379a0 | 226 |
| expr_453 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4379a0 | 227 |
| expr_455 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4379a0 | 228 |
| expr_457 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4379a0 | 229 |
| expr_459 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4379a0 | 230 |
| expr_461 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4379a0 | 231 |
| expr_463 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4379a0 | 232 |
| expr_465 | ExprNode | (ram, 0x9be330, 1) (ram, 0x9be330, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x4379a0 | 233 |
| expr_467 | ExprNode | (ram, 0x9be34c, 4) (ram, 0x9be34c, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4379a0 | 234 |
| expr_469 | ExprNode | (ram, 0x9be350, 8) (ram, 0x9be350, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4379a0 | 235 |
| expr_471 | ExprNode | (ram, 0x9be358, 4) (ram, 0x9be358, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4379a0 | 236 |
| expr_473 | ExprNode | (ram, 0x9be35c, 4) (ram, 0x9be35c, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4379a0 | 237 |
| expr_475 | ExprNode | (ram, 0x9be360, 8) (ram, 0x9be360, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x4379a0 | 238 |
| expr_477 | ExprNode | (ram, 0x9be368, 8) (ram, 0x9be368, 8) | — | — |
| stmt_478 | StmtNode | return | 0x4379a0 | 239 |
| expr_479 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4379a0 | 240 |
| expr_481 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4379a0 | 241 |
| expr_483 | ExprNode | (ram, 0x95dce8, 4) (ram, 0x95dce8, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x4379a0 | 242 |
| expr_485 | ExprNode | (ram, 0x9be328, 8) (ram, 0x9be328, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x437808 | (unique, 0x31300, 1) = bool_negate((ram, 0x9be330, 1)) | (unique, 0x31300, 1) | (ram, 0x9be330, 1) | inferred |
| 1 | 0x437808 | if ((unique, 0x31300, 1)) goto (ram, 0x437980, 1) |  | (ram, 0x437980, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x437838 | (ram, 0x95dce8, 4) = phi((ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4) | inferred |
| 3 | 0x437838 | (ram, 0x9be328, 8) = phi((ram, 0x9be328, 8), (ram, 0x9be328, 8), (ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (ram, 0x9be328, 8), (ram, 0x9be328, 8) | inferred |
| 4 | 0x437838 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 5 | 0x437838 | (ram, 0x9be34c, 4) = phi((ram, 0x9be34c, 4), (ram, 0x9be34c, 4), (ram, 0x9be34c, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (ram, 0x9be34c, 4), (ram, 0x9be34c, 4) | inferred |
| 6 | 0x437838 | (ram, 0x9be350, 8) = phi((ram, 0x9be350, 8), (ram, 0x9be350, 8), (ram, 0x9be350, 8)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (ram, 0x9be350, 8), (ram, 0x9be350, 8) | inferred |
| 7 | 0x437838 | (ram, 0x9be358, 4) = phi((ram, 0x9be358, 4), (ram, 0x9be358, 4), (ram, 0x9be358, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (ram, 0x9be358, 4), (ram, 0x9be358, 4) | inferred |
| 8 | 0x437838 | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 9 | 0x437838 | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 10 | 0x437838 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 11 | 0x43783c | (register, 0x108, 1) = int_notequal((ram, 0x95dce8, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x95dce8, 4), (const, 0x2, 4) | inferred |
| 12 | 0x437840 | if ((register, 0x108, 1)) goto (ram, 0x437858, 1) |  | (ram, 0x437858, 1), (register, 0x108, 1) | inferred |
| 13 | 0x437848 | (ram, 0x322b90, 8)((const, 0x2710, 4)) |  | (ram, 0x322b90, 8), (const, 0x2710, 4) | inferred |
| 14 | 0x437848 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x57, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x57, 4) | inferred |
| 15 | 0x437848 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x57, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x57, 4) | inferred |
| 16 | 0x437848 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x57, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x57, 4) | inferred |
| 17 | 0x437848 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x57, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x57, 4) | inferred |
| 18 | 0x437848 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x57, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x57, 4) | inferred |
| 19 | 0x437848 | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0x57, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0x57, 4) | inferred |
| 20 | 0x437848 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x57, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x57, 4) | inferred |
| 21 | 0x437848 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x57, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x57, 4) | inferred |
| 22 | 0x437848 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x57, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x57, 4) | inferred |
| 23 | 0x437850 | (unique, 0x31500, 1) = int_equal((ram, 0x9be330, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be330, 1), (const, 0x0, 1) | inferred |
| 24 | 0x437850 | if ((unique, 0x31500, 1)) goto (ram, 0x437838, 1) |  | (ram, 0x437838, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x43785c | (ram, 0x3255a0, 8)((ram, 0x9be328, 8)) |  | (ram, 0x3255a0, 8), (ram, 0x9be328, 8) | inferred |
| 26 | 0x43785c | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x90, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x90, 4) | inferred |
| 27 | 0x43785c | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x90, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x90, 4) | inferred |
| 28 | 0x43785c | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x90, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x90, 4) | inferred |
| 29 | 0x43785c | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x90, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x90, 4) | inferred |
| 30 | 0x43785c | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x90, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x90, 4) | inferred |
| 31 | 0x43785c | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0x90, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0x90, 4) | inferred |
| 32 | 0x43785c | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x90, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x90, 4) | inferred |
| 33 | 0x43785c | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x90, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x90, 4) | inferred |
| 34 | 0x43785c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x90, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x90, 4) | inferred |
| 35 | 0x437864 | (unique, 0x31300, 1) = int_notequal((ram, 0x9be330, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9be330, 1), (const, 0x0, 1) | inferred |
| 36 | 0x437864 | if ((unique, 0x31300, 1)) goto (ram, 0x437980, 1) |  | (ram, 0x437980, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x43786c | (ram, 0x31d690, 8)((ram, 0x9be368, 8)) |  | (ram, 0x31d690, 8), (ram, 0x9be368, 8) | inferred |
| 38 | 0x43786c | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x99, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x99, 4) | inferred |
| 39 | 0x43786c | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x99, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x99, 4) | inferred |
| 40 | 0x43786c | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x99, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x99, 4) | inferred |
| 41 | 0x43786c | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x99, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x99, 4) | inferred |
| 42 | 0x43786c | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x99, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x99, 4) | inferred |
| 43 | 0x43786c | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0x99, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0x99, 4) | inferred |
| 44 | 0x43786c | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x99, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x99, 4) | inferred |
| 45 | 0x43786c | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x99, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x99, 4) | inferred |
| 46 | 0x43786c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x99, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x99, 4) | inferred |
| 47 | 0x437878 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (ram, 0x9be350, 8) | exact |
| 48 | 0x43787c | (ram, 0x31c310, 8)((ram, 0x9be368, 8)) |  | (ram, 0x31c310, 8), (ram, 0x9be368, 8) | inferred |
| 49 | 0x43787c | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0xa1, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0xa1, 4) | inferred |
| 50 | 0x43787c | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xa1, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xa1, 4) | inferred |
| 51 | 0x43787c | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xa1, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xa1, 4) | inferred |
| 52 | 0x43787c | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0xa1, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0xa1, 4) | inferred |
| 53 | 0x43787c | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0xa1, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0xa1, 4) | inferred |
| 54 | 0x43787c | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0xa1, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0xa1, 4) | inferred |
| 55 | 0x43787c | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0xa1, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0xa1, 4) | inferred |
| 56 | 0x43787c | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0xa1, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0xa1, 4) | inferred |
| 57 | 0x43787c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xa1, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xa1, 4) | inferred |
| 58 | 0x437888 | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x29, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x29, 8) | exact |
| 59 | 0x437888 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 60 | 0x437888 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0xa6, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0xa6, 4) | inferred |
| 61 | 0x437888 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xa6, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xa6, 4) | inferred |
| 62 | 0x437888 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xa6, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xa6, 4) | inferred |
| 63 | 0x437888 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0xa6, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0xa6, 4) | inferred |
| 64 | 0x437888 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0xa6, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0xa6, 4) | inferred |
| 65 | 0x437888 | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0xa6, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0xa6, 4) | inferred |
| 66 | 0x437888 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0xa6, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0xa6, 4) | inferred |
| 67 | 0x437888 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0xa6, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0xa6, 4) | inferred |
| 68 | 0x437888 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xa6, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xa6, 4) | inferred |
| 69 | 0x437888 | (unique, 0x100000d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x437888 | (unique, 0xbc00, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d8, 8) | inferred |
| 71 | 0x43788c | (ram, 0x31b4e0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31b4e0, 8), (register, 0x40a0, 8) | inferred |
| 72 | 0x43788c | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0xa8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0xa8, 4) | inferred |
| 73 | 0x43788c | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xa8, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xa8, 4) | inferred |
| 74 | 0x43788c | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xa8, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xa8, 4) | inferred |
| 75 | 0x43788c | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0xa8, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0xa8, 4) | inferred |
| 76 | 0x43788c | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0xa8, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0xa8, 4) | inferred |
| 77 | 0x43788c | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0xa8, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0xa8, 4) | inferred |
| 78 | 0x43788c | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0xa8, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0xa8, 4) | inferred |
| 79 | 0x43788c | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0xa8, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0xa8, 4) | inferred |
| 80 | 0x43788c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xa8, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xa8, 4) | inferred |
| 81 | 0x437890 | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (const, 0x29, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x29, 8) | exact |
| 82 | 0x437890 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 83 | 0x437890 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0xac, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0xac, 4) | inferred |
| 84 | 0x437890 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xac, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xac, 4) | inferred |
| 85 | 0x437890 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xac, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xac, 4) | inferred |
| 86 | 0x437890 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0xac, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0xac, 4) | inferred |
| 87 | 0x437890 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0xac, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0xac, 4) | inferred |
| 88 | 0x437890 | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0xac, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0xac, 4) | inferred |
| 89 | 0x437890 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0xac, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0xac, 4) | inferred |
| 90 | 0x437890 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0xac, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0xac, 4) | inferred |
| 91 | 0x437890 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xac, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xac, 4) | inferred |
| 92 | 0x437890 | (unique, 0x100000e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x437890 | (unique, 0xbc00, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e8, 8) | inferred |
| 94 | 0x437898 | (ram, 0x31d690, 8)((ram, 0x9be368, 8)) |  | (ram, 0x31d690, 8), (ram, 0x9be368, 8) | inferred |
| 95 | 0x437898 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0xb0, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0xb0, 4) | inferred |
| 96 | 0x437898 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xb0, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xb0, 4) | inferred |
| 97 | 0x437898 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xb0, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xb0, 4) | inferred |
| 98 | 0x437898 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0xb0, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0xb0, 4) | inferred |
| 99 | 0x437898 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0xb0, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0xb0, 4) | inferred |
| 100 | 0x437898 | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0xb0, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0xb0, 4) | inferred |
| 101 | 0x437898 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0xb0, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0xb0, 4) | inferred |
| 102 | 0x437898 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0xb0, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0xb0, 4) | inferred |
| 103 | 0x437898 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xb0, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xb0, 4) | inferred |
| 104 | 0x4378a4 | (unique, 0x78c00, 4) = (ram, 0x9be34c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be34c, 4), (const, 0x1, 4) | exact |
| 105 | 0x4378a4 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 106 | 0x4378a8 | (unique, 0x23700, 8) = ptradd((ram, 0x9be350, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (ram, 0x9be350, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 107 | 0x4378ac | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 108 | 0x4378b0 | (ram, 0x328e30, 8)((ram, 0x9be350, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (ram, 0x9be350, 8), (unique, 0x23700, 8), (regi... | inferred |
| 109 | 0x4378b0 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0xc1, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0xc1, 4) | inferred |
| 110 | 0x4378b0 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xc1, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xc1, 4) | inferred |
| 111 | 0x4378b0 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xc1, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xc1, 4) | inferred |
| 112 | 0x4378b0 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0xc1, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0xc1, 4) | inferred |
| 113 | 0x4378b0 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0xc1, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0xc1, 4) | inferred |
| 114 | 0x4378b0 | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0xc1, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0xc1, 4) | inferred |
| 115 | 0x4378b0 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0xc1, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0xc1, 4) | inferred |
| 116 | 0x4378b0 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0xc1, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0xc1, 4) | inferred |
| 117 | 0x4378b0 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xc1, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xc1, 4) | inferred |
| 118 | 0x4378b8 | (unique, 0x48200, 8) = int_zext((ram, 0x9be35c, 4)) | (unique, 0x48200, 8) | (ram, 0x9be35c, 4) | inferred |
| 119 | 0x4378bc | (unique, 0x78c00, 4) = (ram, 0x9be34c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be34c, 4), (const, 0x1, 4) | exact |
| 120 | 0x4378c0 | (unique, 0x22f00, 4) = (ram, 0x9be35c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be35c, 4), (const, 0x1, 4) | exact |
| 121 | 0x4378c4 | (register, 0x105, 1) = int_less((ram, 0x9be358, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x9be358, 4), (unique, 0x22f00, 4) | inferred |
| 122 | 0x4378cc | if ((register, 0x105, 1)) goto (ram, 0x437948, 1) |  | (ram, 0x437948, 1), (register, 0x105, 1) | inferred |
| 123 | 0x4378cc | (unique, 0x100000a0, 4) = copy((ram, 0x9be358, 4)) | (unique, 0x100000a0, 4) | (ram, 0x9be358, 4) | inferred |
| 124 | 0x4378cc | (unique, 0x100000b0, 8) = copy((ram, 0x9be360, 8)) | (unique, 0x100000b0, 8) | (ram, 0x9be360, 8) | inferred |
| 125 | 0x4378d4 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 126 | 0x4378e8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 127 | 0x4378e8 | (register, 0x40b8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40b8, 8) | (unique, 0x22f00, 4) | inferred |
| 128 | 0x4378e8 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 129 | 0x4378ec | (register, 0x4000, 8) = int_left((register, 0x40b8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 130 | 0x4378f8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x4378f8 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0xf8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0xf8, 4) | inferred |
| 132 | 0x4378f8 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0xf8, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0xf8, 4) | inferred |
| 133 | 0x4378f8 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0xf8, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0xf8, 4) | inferred |
| 134 | 0x4378f8 | (ram, 0x9be34c, 4) = indirect((unique, 0x78c00, 4), (const, 0xf8, 4)) | (ram, 0x9be34c, 4) | (unique, 0x78c00, 4), (const, 0xf8, 4) | inferred |
| 135 | 0x4378f8 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0xf8, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0xf8, 4) | inferred |
| 136 | 0x4378f8 | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0xf8, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0xf8, 4) | inferred |
| 137 | 0x4378f8 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0xf8, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0xf8, 4) | inferred |
| 138 | 0x4378f8 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0xf8, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0xf8, 4) | inferred |
| 139 | 0x4378f8 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0xf8, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0xf8, 4) | inferred |
| 140 | 0x4378f8 | (unique, 0x10000098, 8) = copy((ram, 0x9be360, 8)) | (unique, 0x10000098, 8) | (ram, 0x9be360, 8) | inferred |
| 141 | 0x437904 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be360, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be360, 8), (const, 0x0, 8) | inferred |
| 142 | 0x437904 | if ((unique, 0x31600, 1)) goto (ram, 0x437924, 1) |  | (ram, 0x437924, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x437904 | (unique, 0x100000a4, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a4, 4) | (unique, 0x22f00, 4) | inferred |
| 144 | 0x437904 | (unique, 0x100000b8, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x437908 | (register, 0x4010, 8) = int_left((unique, 0x48200, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (unique, 0x48200, 8), (const, 0x3, 8) | inferred |
| 146 | 0x437914 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (ram, 0x9be360, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (ram, 0x9be360, 8), (reg... | inferred |
| 147 | 0x437914 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x102, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x102, 4) | inferred |
| 148 | 0x437914 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x102, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x102, 4) | inferred |
| 149 | 0x437914 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x102, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x102, 4) | inferred |
| 150 | 0x437914 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x102, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x102, 4) | inferred |
| 151 | 0x437914 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x102, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x102, 4) | inferred |
| 152 | 0x437914 | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0x102, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0x102, 4) | inferred |
| 153 | 0x437914 | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x102, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x102, 4) | inferred |
| 154 | 0x437914 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x102, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x102, 4) | inferred |
| 155 | 0x437914 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x102, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x102, 4) | inferred |
| 156 | 0x43791c | (ram, 0x32dd10, 8)((unique, 0x10000098, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x10000098, 8) | inferred |
| 157 | 0x43791c | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x105, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x105, 4) | inferred |
| 158 | 0x43791c | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x105, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x105, 4) | inferred |
| 159 | 0x43791c | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x105, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x105, 4) | inferred |
| 160 | 0x43791c | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x105, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x105, 4) | inferred |
| 161 | 0x43791c | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x105, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x105, 4) | inferred |
| 162 | 0x43791c | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0x105, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0x105, 4) | inferred |
| 163 | 0x43791c | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x105, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x105, 4) | inferred |
| 164 | 0x43791c | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x105, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x105, 4) | inferred |
| 165 | 0x43791c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x105, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x105, 4) | inferred |
| 166 | 0x437920 | (register, 0x40c8, 8) = int_zext((ram, 0x9be35c, 4)) | (register, 0x40c8, 8) | (ram, 0x9be35c, 4) | inferred |
| 167 | 0x437920 | (unique, 0x100000a8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a8, 4) | (unique, 0x22f00, 4) | inferred |
| 168 | 0x437920 | (unique, 0x100000c0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8) | inferred |
| 169 | 0x43794c | *((unique, 0xe300, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a0, 8) | exact |
| 170 | 0x43794c | (register, 0x40c8, 8) = phi((unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x48200, 8), (unique, 0x48200, 8), (register, 0x40c8, 8) | inferred |
| 171 | 0x43794c | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x11b, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x11b, 4) | inferred |
| 172 | 0x43794c | (ram, 0x95dce8, 4) = phi((ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (ram, 0x95dce8, 4), (ram, 0x95dce8, 4) | inferred |
| 173 | 0x43794c | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x11b, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x11b, 4) | inferred |
| 174 | 0x43794c | (ram, 0x9be328, 8) = phi((ram, 0x9be328, 8), (ram, 0x9be328, 8), (ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (ram, 0x9be328, 8), (ram, 0x9be328, 8) | inferred |
| 175 | 0x43794c | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x11b, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x11b, 4) | inferred |
| 176 | 0x43794c | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 177 | 0x43794c | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x11b, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x11b, 4) | inferred |
| 178 | 0x43794c | (ram, 0x9be34c, 4) = phi((unique, 0x78c00, 4), (ram, 0x9be34c, 4), (ram, 0x9be34c, 4)) | (ram, 0x9be34c, 4) | (unique, 0x78c00, 4), (ram, 0x9be34c, 4), (ram, 0x9be34c, 4) | inferred |
| 179 | 0x43794c | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x11b, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x11b, 4) | inferred |
| 180 | 0x43794c | (ram, 0x9be350, 8) = phi((ram, 0x9be350, 8), (ram, 0x9be350, 8), (ram, 0x9be350, 8)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (ram, 0x9be350, 8), (ram, 0x9be350, 8) | inferred |
| 181 | 0x43794c | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0x11b, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0x11b, 4) | inferred |
| 182 | 0x43794c | (unique, 0x100000ac, 4) = phi((unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (unique, 0x100000a8, 4)) | (unique, 0x100000ac, 4) | (unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (unique, 0x100000... | inferred |
| 183 | 0x43794c | (ram, 0x9be35c, 4) = indirect((ram, 0x9be35c, 4), (const, 0x11b, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (const, 0x11b, 4) | inferred |
| 184 | 0x43794c | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 185 | 0x43794c | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x11b, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x11b, 4) | inferred |
| 186 | 0x43794c | (unique, 0x100000c8, 8) = phi((unique, 0x100000b0, 8), (unique, 0x100000b8, 8), (unique, 0x100000c0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100000b0, 8), (unique, 0x100000b8, 8), (unique, 0x100000... | inferred |
| 187 | 0x43794c | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x11b, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x11b, 4) | inferred |
| 188 | 0x43794c | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 189 | 0x43794c | (unique, 0xe300, 8) = ptradd((ram, 0x9be360, 8), (register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be360, 8), (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 190 | 0x43794c | (ram, 0x9be358, 4) = copy((unique, 0x100000ac, 4)) | (ram, 0x9be358, 4) | (unique, 0x100000ac, 4) | inferred |
| 191 | 0x43794c | (ram, 0x9be360, 8) = copy((unique, 0x100000c8, 8)) | (ram, 0x9be360, 8) | (unique, 0x100000c8, 8) | inferred |
| 192 | 0x437958 | (unique, 0x22f00, 4) = (ram, 0x9be35c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be35c, 4), (const, 0x1, 4) | exact |
| 193 | 0x437960 | (ram, 0x31c310, 8)((ram, 0x9be368, 8)) |  | (ram, 0x31c310, 8), (ram, 0x9be368, 8) | inferred |
| 194 | 0x437960 | (ram, 0x95dce8, 4) = indirect((ram, 0x95dce8, 4), (const, 0x12b, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (const, 0x12b, 4) | inferred |
| 195 | 0x437960 | (ram, 0x9be328, 8) = indirect((ram, 0x9be328, 8), (const, 0x12b, 4)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (const, 0x12b, 4) | inferred |
| 196 | 0x437960 | (ram, 0x9be330, 1) = indirect((ram, 0x9be330, 1), (const, 0x12b, 4)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (const, 0x12b, 4) | inferred |
| 197 | 0x437960 | (ram, 0x9be34c, 4) = indirect((ram, 0x9be34c, 4), (const, 0x12b, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (const, 0x12b, 4) | inferred |
| 198 | 0x437960 | (ram, 0x9be350, 8) = indirect((ram, 0x9be350, 8), (const, 0x12b, 4)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (const, 0x12b, 4) | inferred |
| 199 | 0x437960 | (ram, 0x9be358, 4) = indirect((ram, 0x9be358, 4), (const, 0x12b, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (const, 0x12b, 4) | inferred |
| 200 | 0x437960 | (ram, 0x9be35c, 4) = indirect((unique, 0x22f00, 4), (const, 0x12b, 4)) | (ram, 0x9be35c, 4) | (unique, 0x22f00, 4), (const, 0x12b, 4) | inferred |
| 201 | 0x437960 | (ram, 0x9be360, 8) = indirect((ram, 0x9be360, 8), (const, 0x12b, 4)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (const, 0x12b, 4) | inferred |
| 202 | 0x437960 | (ram, 0x9be368, 8) = indirect((ram, 0x9be368, 8), (const, 0x12b, 4)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (const, 0x12b, 4) | inferred |
| 203 | 0x437968 | (register, 0x108, 1) = int_equal((ram, 0x95dce8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x95dce8, 4), (const, 0x1, 4) | inferred |
| 204 | 0x43796c | if ((register, 0x108, 1)) goto (ram, 0x437978, 1) |  | (ram, 0x437978, 1), (register, 0x108, 1) | inferred |
| 205 | 0x437974 | (ram, 0x95dce8, 4) = copy((const, 0x2, 4)) | (ram, 0x95dce8, 4) | (const, 0x2, 4) | inferred |
| 206 | 0x437978 | (ram, 0x95dce8, 4) = phi((ram, 0x95dce8, 4), (ram, 0x95dce8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (ram, 0x95dce8, 4) | inferred |
| 207 | 0x43797c | (unique, 0x31500, 1) = int_notequal((ram, 0x9be330, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be330, 1), (const, 0x0, 1) | inferred |
| 208 | 0x43797c | if ((unique, 0x31500, 1)) goto (ram, 0x437838, 1) |  | (ram, 0x437838, 1), (unique, 0x31500, 1) | inferred |
| 209 | 0x437980 | (ram, 0x95dce8, 4) = phi((ram, 0x95dce8, 4), (ram, 0x95dce8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4), (ram, 0x95dce8, 4) | inferred |
| 210 | 0x437980 | (ram, 0x9be328, 8) = phi((ram, 0x9be328, 8), (ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8), (ram, 0x9be328, 8) | inferred |
| 211 | 0x437980 | (ram, 0x9be330, 1) = phi((ram, 0x9be330, 1), (ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1), (ram, 0x9be330, 1) | inferred |
| 212 | 0x437980 | (ram, 0x9be34c, 4) = phi((ram, 0x9be34c, 4), (ram, 0x9be34c, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4), (ram, 0x9be34c, 4) | inferred |
| 213 | 0x437980 | (ram, 0x9be350, 8) = phi((ram, 0x9be350, 8), (ram, 0x9be350, 8)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8), (ram, 0x9be350, 8) | inferred |
| 214 | 0x437980 | (ram, 0x9be358, 4) = phi((ram, 0x9be358, 4), (ram, 0x9be358, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4), (ram, 0x9be358, 4) | inferred |
| 215 | 0x437980 | (ram, 0x9be35c, 4) = phi((ram, 0x9be35c, 4), (ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4), (ram, 0x9be35c, 4) | inferred |
| 216 | 0x437980 | (ram, 0x9be360, 8) = phi((ram, 0x9be360, 8), (ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8), (ram, 0x9be360, 8) | inferred |
| 217 | 0x437980 | (ram, 0x9be368, 8) = phi((ram, 0x9be368, 8), (ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8), (ram, 0x9be368, 8) | inferred |
| 218 | 0x4379a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 219 | 0x4379a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x4379a0 | (ram, 0x95dce8, 4) = copy((ram, 0x95dce8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4) | inferred |
| 221 | 0x4379a0 | (ram, 0x9be328, 8) = copy((ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8) | inferred |
| 222 | 0x4379a0 | (ram, 0x9be330, 1) = copy((ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1) | inferred |
| 223 | 0x4379a0 | (ram, 0x9be34c, 4) = copy((ram, 0x9be34c, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4) | inferred |
| 224 | 0x4379a0 | (ram, 0x9be350, 8) = copy((ram, 0x9be350, 8)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8) | inferred |
| 225 | 0x4379a0 | (ram, 0x9be358, 4) = copy((ram, 0x9be358, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4) | inferred |
| 226 | 0x4379a0 | (ram, 0x9be35c, 4) = copy((ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4) | inferred |
| 227 | 0x4379a0 | (ram, 0x9be360, 8) = copy((ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8) | inferred |
| 228 | 0x4379a0 | (ram, 0x9be368, 8) = copy((ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8) | inferred |
| 229 | 0x4379a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x4379a0 | (ram, 0x95dce8, 4) = copy((ram, 0x95dce8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4) | inferred |
| 231 | 0x4379a0 | (ram, 0x9be328, 8) = copy((ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8) | inferred |
| 232 | 0x4379a0 | (ram, 0x9be330, 1) = copy((ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1) | inferred |
| 233 | 0x4379a0 | (ram, 0x9be34c, 4) = copy((ram, 0x9be34c, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4) | inferred |
| 234 | 0x4379a0 | (ram, 0x9be350, 8) = copy((ram, 0x9be350, 8)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8) | inferred |
| 235 | 0x4379a0 | (ram, 0x9be358, 4) = copy((ram, 0x9be358, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4) | inferred |
| 236 | 0x4379a0 | (ram, 0x9be35c, 4) = copy((ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4) | inferred |
| 237 | 0x4379a0 | (ram, 0x9be360, 8) = copy((ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8) | inferred |
| 238 | 0x4379a0 | (ram, 0x9be368, 8) = copy((ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8) | inferred |
| 239 | 0x4379a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 240 | 0x4379a0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 241 | 0x4379a0 | (ram, 0x95dce8, 4) = copy((ram, 0x95dce8, 4)) | (ram, 0x95dce8, 4) | (ram, 0x95dce8, 4) | inferred |
| 242 | 0x4379a0 | (ram, 0x9be328, 8) = copy((ram, 0x9be328, 8)) | (ram, 0x9be328, 8) | (ram, 0x9be328, 8) | inferred |
| 243 | 0x4379a0 | (ram, 0x9be330, 1) = copy((ram, 0x9be330, 1)) | (ram, 0x9be330, 1) | (ram, 0x9be330, 1) | inferred |
| 244 | 0x4379a0 | (ram, 0x9be34c, 4) = copy((ram, 0x9be34c, 4)) | (ram, 0x9be34c, 4) | (ram, 0x9be34c, 4) | inferred |
| 245 | 0x4379a0 | (ram, 0x9be350, 8) = copy((ram, 0x9be350, 8)) | (ram, 0x9be350, 8) | (ram, 0x9be350, 8) | inferred |
| 246 | 0x4379a0 | (ram, 0x9be358, 4) = copy((ram, 0x9be358, 4)) | (ram, 0x9be358, 4) | (ram, 0x9be358, 4) | inferred |
| 247 | 0x4379a0 | (ram, 0x9be35c, 4) = copy((ram, 0x9be35c, 4)) | (ram, 0x9be35c, 4) | (ram, 0x9be35c, 4) | inferred |
| 248 | 0x4379a0 | (ram, 0x9be360, 8) = copy((ram, 0x9be360, 8)) | (ram, 0x9be360, 8) | (ram, 0x9be360, 8) | inferred |
| 249 | 0x4379a0 | (ram, 0x9be368, 8) = copy((ram, 0x9be368, 8)) | (ram, 0x9be368, 8) | (ram, 0x9be368, 8) | inferred |
| 250 | 0x4379a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4377d8\n0x437808"]
    BB1["Block 1\n0x437838\n0x437840"]
    BB2["Block 2\n0x437858\n0x437864"]
    BB3["Block 3\n0x437980\n0x4379a0"]
    BB4["Block 4\n0x437868\n0x4378cc"]
    BB5["Block 5\n0x4378d0\n0x437904"]
    BB6["Block 6\n0x437908\n0x437920"]
    BB7["Block 7\n0x43794c\n0x43796c"]
    BB8["Block 8\n0x437970\n0x437974"]
    BB9["Block 9\n0x437978\n0x43797c"]
    BB10["Block 10\n0x437980\n0x4379a0"]
    BB11["Block 11\n0x437844\n0x437850"]
    BB12["Block 12\n0x437980\n0x4379a0"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4377d8 | 0x437808 | 0 | 2 |
| 1 | 0x437838 | 0x437840 | 3 | 2 |
| 2 | 0x437858 | 0x437864 | 1 | 2 |
| 3 | 0x437980 | 0x4379a0 | 1 | 0 |
| 4 | 0x437868 | 0x4378cc | 1 | 2 |
| 5 | 0x4378d0 | 0x437904 | 1 | 2 |
| 6 | 0x437908 | 0x437920 | 1 | 1 |
| 7 | 0x43794c | 0x43796c | 3 | 2 |
| 8 | 0x437970 | 0x437974 | 1 | 1 |
| 9 | 0x437978 | 0x43797c | 2 | 2 |
| 10 | 0x437980 | 0x4379a0 | 1 | 0 |
| 11 | 0x437844 | 0x437850 | 1 | 2 |
| 12 | 0x437980 | 0x4379a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4377d8\n0x43780b"]
    BB1["Block 1\n0x43780c\n0x437837"]
    BB2["Block 2\n0x437838\n0x437843"]
    BB3["Block 3\n0x437844\n0x437853"]
    BB4["Block 4\n0x437854\n0x437857"]
    BB5["Block 5\n0x437858\n0x437867"]
    BB6["Block 6\n0x437868\n0x4378cf"]
    BB7["Block 7\n0x4378d0\n0x437907"]
    BB8["Block 8\n0x437908\n0x437923"]
    BB9["Block 9\n0x437924\n0x437947"]
    BB10["Block 10\n0x437948\n0x43794b"]
    BB11["Block 11\n0x43794c\n0x43796f"]
    BB12["Block 12\n0x437970\n0x437977"]
    BB13["Block 13\n0x437978\n0x43797f"]
    BB14["Block 14\n0x437980\n0x4379a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4377d8 | 0x43780b | 13 |
| 1 | 0x43780c | 0x437837 | 11 |
| 2 | 0x437838 | 0x437843 | 3 |
| 3 | 0x437844 | 0x437853 | 4 |
| 4 | 0x437854 | 0x437857 | 1 |
| 5 | 0x437858 | 0x437867 | 4 |
| 6 | 0x437868 | 0x4378cf | 26 |
| 7 | 0x4378d0 | 0x437907 | 14 |
| 8 | 0x437908 | 0x437923 | 7 |
| 9 | 0x437924 | 0x437947 | 9 |
| 10 | 0x437948 | 0x43794b | 1 |
| 11 | 0x43794c | 0x43796f | 9 |
| 12 | 0x437970 | 0x437977 | 2 |
| 13 | 0x437978 | 0x43797f | 2 |
| 14 | 0x437980 | 0x4379a3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 1 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322b90, 8) |
| call_arg | callee: (ram, 0x3255a0, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31b4e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BankLoadingThread["BankLoadingThread"]
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    BankLoadingThread -->|"call"| OS_ThreadSleep_callee
    OS_SemaphoreWait_callee["OS_SemaphoreWait"]
    BankLoadingThread -->|"call"| OS_SemaphoreWait_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    BankLoadingThread -->|"call"| OS_MutexObtain_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    BankLoadingThread -->|"call"| OS_MutexRelease_callee
    Load_callee["Load"]
    BankLoadingThread -->|"call"| Load_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    BankLoadingThread -->|"call"| OS_MutexObtain_callee
    memmove_callee["memmove"]
    BankLoadingThread -->|"call"| memmove_callee
    malloc_callee["malloc"]
    BankLoadingThread -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    BankLoadingThread -->|"call"| memcpy_callee
    free_callee["free"]
    BankLoadingThread -->|"call"| free_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    BankLoadingThread -->|"call"| OS_MutexRelease_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x437848` | No | Yes | OS_ThreadSleep |
| `OS_SemaphoreWait` | `—` | `0x3255a0` | `0x43785c` | No | Yes | OS_SemaphoreWait |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x43786c` | No | Yes | OS_MutexObtain |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x43787c` | No | Yes | OS_MutexRelease |
| `Load` | `LoadTask` | `0x31b4e0` | `0x43788c` | No | Yes | Load |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x437898` | No | Yes | OS_MutexObtain |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x4378b0` | No | Yes | memmove |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4378f8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x437914` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x43791c` | No | Yes | free |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x437960` | No | Yes | OS_MutexRelease |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `loaderTasks.dataPtr` | `0x9be350` | .bss | 47 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949ee0` | — | — | DATA | No | Yes |
| `0x86de70` | — | — | INDIRECTION | No | Yes |
| `0x8a4b78` | — | — | DATA | No | Yes |
| `0x437a10` | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | PARAM | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 1 | 0 |
