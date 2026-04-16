# Function: `FreeThunkEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ec6f8` |
| **Signature** | `void FreeThunkEntry(ALuint index)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x3ec6f8` .. `0x3ec85b` |

## Function Metadata

**Comment:**

alThunk.c:82
DWARF DIE: 20182a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ec6f8
 * Signature: void FreeThunkEntry(ALuint index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: int | int
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 */

/* alThunk.c:82
   DWARF DIE: 20182a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FreeThunkEntry(ALuint index)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  RefCount RVar4;
  int iVar5;
  
  do {
                    /* Begin: inline void ReadLock(RWLock * lock)
                       Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar5 = ThunkLock.read_entry_lock;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
    if (bVar3) {
      ThunkLock.read_entry_lock = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  while (iVar5 == 1) {
    sched_yield();
    do {
      iVar5 = ThunkLock.read_entry_lock;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
      if (bVar3) {
        ThunkLock.read_entry_lock = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar5 = ThunkLock.read_lock;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
    if (bVar3) {
      ThunkLock.read_lock = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  while (iVar5 == 1) {
    sched_yield();
    do {
      iVar5 = ThunkLock.read_lock;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
      if (bVar3) {
        ThunkLock.read_lock = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
    RVar4 = ThunkLock.read_count;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      ThunkLock.read_count = ThunkLock.read_count + 1;
    }
  } while (cVar2 != '\0');
  if (RVar4 == 0) {
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar5 = ThunkLock.write_lock;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
      if (bVar3) {
        ThunkLock.write_lock = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    while (iVar5 == 1) {
      sched_yield();
      do {
        iVar5 = ThunkLock.write_lock;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
        if (bVar3) {
          ThunkLock.write_lock = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
  do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
    if (bVar3) {
      ThunkLock.read_lock = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
    if (bVar3) {
      ThunkLock.read_entry_lock = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (index - 1 < ThunkArraySize) {
    pAVar1 = ThunkArray + (index - 1);
    do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
    RVar4 = ThunkLock.read_count - 1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      ThunkLock.read_count = RVar4;
    }
  } while (cVar2 != '\0');
  if (RVar4 == 0) {
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
      if (bVar3) {
        ThunkLock.write_lock = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ec71c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1 | `0x3ec71c` | **COPY** | `(unique, 0x100000c4, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 2 | `0x3ec720` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x3ec720` | **CALLOTHER** | `(unique, 0x100000e4, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x3ec720` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3ec720` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x3ec720` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x3ec720` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3ec720` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3ec720` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000e4, 1)` | Type cast without changing bit representation |
| 10 | `0x3ec724` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x3ec724` | **CBRANCH** | `` | `(ram, 0x3ec71c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3ec728` | **INT_EQUAL** | `(unique, 0x10000055, 1)` | `(unique, 0x100000ac, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 13 | `0x3ec72c` | **CBRANCH** | `` | `(ram, 0x3ec750, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ec72c` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3ec72c` | **MULTIEQUAL** | `(unique, 0x1000005a, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3ec72c` | **MULTIEQUAL** | `(unique, 0x10000062, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3ec72c` | **MULTIEQUAL** | `(unique, 0x10000066, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3ec72c` | **MULTIEQUAL** | `(unique, 0x1000006a, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3ec72c` | **MULTIEQUAL** | `(unique, 0x1000006e, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3ec72c` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3ec738` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 22 | `0x3ec738` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000006e, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3ec738` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x1000006a, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3ec738` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x10000056, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3ec738` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x10000066, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3ec738` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x10000062, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3ec738` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x1000005a, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3ec73c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3ec73c` | **COPY** | `(unique, 0x100000c8, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 30 | `0x3ec740` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x3ec740` | **CALLOTHER** | `(unique, 0x100000e5, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x3ec740` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3ec740` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x3ec740` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x3ec740` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3ec740` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3ec740` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000e5, 1)` | Type cast without changing bit representation |
| 38 | `0x3ec744` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x3ec744` | **CBRANCH** | `` | `(ram, 0x3ec73c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3ec758` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3ec758` | **COPY** | `(unique, 0x100000bc, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 42 | `0x3ec75c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x3ec75c` | **CALLOTHER** | `(unique, 0x100000e6, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x3ec75c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3ec75c` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 46 | `0x3ec75c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x3ec75c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3ec75c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3ec75c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000e6, 1)` | Type cast without changing bit representation |
| 50 | `0x3ec760` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x3ec760` | **CBRANCH** | `` | `(ram, 0x3ec758, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3ec764` | **INT_EQUAL** | `(unique, 0x10000072, 1)` | `(unique, 0x100000b0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 53 | `0x3ec768` | **CBRANCH** | `` | `(ram, 0x3ec78c, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3ec768` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3ec768` | **MULTIEQUAL** | `(unique, 0x10000077, 8)` | `(unique, 0x1000005a, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3ec768` | **MULTIEQUAL** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000062, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3ec768` | **MULTIEQUAL** | `(unique, 0x10000083, 4)` | `(unique, 0x10000066, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3ec768` | **MULTIEQUAL** | `(unique, 0x10000087, 4)` | `(unique, 0x10000056, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3ec768` | **MULTIEQUAL** | `(unique, 0x1000008b, 4)` | `(unique, 0x1000006e, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3ec768` | **MULTIEQUAL** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3ec774` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 62 | `0x3ec774` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000008b, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3ec774` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x10000073, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3ec774` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x10000087, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3ec774` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x10000083, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3ec774` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x1000007f, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ec774` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x10000077, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3ec778` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3ec778` | **COPY** | `(unique, 0x100000c0, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 70 | `0x3ec77c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 71 | `0x3ec77c` | **CALLOTHER** | `(unique, 0x100000e7, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 72 | `0x3ec77c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3ec77c` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 74 | `0x3ec77c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x3ec77c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3ec77c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3ec77c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000e7, 1)` | Type cast without changing bit representation |
| 78 | `0x3ec780` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x3ec780` | **CBRANCH** | `` | `(ram, 0x3ec778, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3ec78c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000008b, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3ec78c` | **COPY** | `(unique, 0x100000b8, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 82 | `0x3ec790` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x3ec794` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x3ec794` | **CALLOTHER** | `(unique, 0x100000e8, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x3ec794` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3ec794` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x3ec794` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3ec794` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3ec794` | **COPY** | `(unique, 0x100000dc, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 90 | `0x3ec794` | **COPY** | `(unique, 0x100000e0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 91 | `0x3ec794` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000e8, 1)` | Type cast without changing bit representation |
| 92 | `0x3ec798` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x3ec798` | **CBRANCH** | `` | `(ram, 0x3ec78c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3ec79c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x3ec79c` | **CBRANCH** | `` | `(ram, 0x3ec7dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3ec7a8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3ec7a8` | **COPY** | `(unique, 0x100000cc, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 98 | `0x3ec7ac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x3ec7ac` | **CALLOTHER** | `(unique, 0x100000e9, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x3ec7ac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3ec7ac` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 102 | `0x3ec7ac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x3ec7ac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3ec7ac` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3ec7ac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000e9, 1)` | Type cast without changing bit representation |
| 106 | `0x3ec7b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x3ec7b0` | **CBRANCH** | `` | `(ram, 0x3ec7a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3ec7b4` | **INT_EQUAL** | `(unique, 0x1000008f, 1)` | `(unique, 0x100000b4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 109 | `0x3ec7b8` | **CBRANCH** | `` | `(ram, 0x3ec7dc, 1), (unique, 0x1000008f, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3ec7b8` | **MULTIEQUAL** | `(unique, 0x10000090, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3ec7b8` | **MULTIEQUAL** | `(unique, 0x10000094, 4)` | `(unique, 0x10000073, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3ec7b8` | **MULTIEQUAL** | `(unique, 0x10000098, 4)` | `(unique, 0x10000087, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3ec7b8` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3ec7b8` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000007f, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3ec7b8` | **MULTIEQUAL** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000077, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3ec7b8` | **MULTIEQUAL** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3ec7c4` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 118 | `0x3ec7c4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000090, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3ec7c4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x10000094, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3ec7c4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x10000098, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3ec7c4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x1000009c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3ec7c4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x100000a0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3ec7c4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x100000a4, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ec7c8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3ec7c8` | **COPY** | `(unique, 0x100000d0, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 126 | `0x3ec7cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 127 | `0x3ec7cc` | **CALLOTHER** | `(unique, 0x100000ea, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 128 | `0x3ec7cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3ec7cc` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 130 | `0x3ec7cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 131 | `0x3ec7cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3ec7cc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3ec7cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ea, 1)` | Type cast without changing bit representation |
| 134 | `0x3ec7d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 135 | `0x3ec7d0` | **CBRANCH** | `` | `(ram, 0x3ec7c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3ec7e0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (unique, 0x10000073, 4), (unique, 0x10000094, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3ec7e0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (unique, 0x10000077, 8), (unique, 0x100000a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3ec7e0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (unique, 0x1000007f, 4), (unique, 0x100000a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3ec7e0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (unique, 0x10000083, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3ec7e0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (unique, 0x10000087, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3ec7e0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (unique, 0x10000090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3ec7e4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 143 | `0x3ec7e4` | **CALLOTHER** | `(unique, 0x100000eb, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 144 | `0x3ec7e4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3ec7e4` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x3ec7e4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 147 | `0x3ec7e4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3ec7e4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3ec7e4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000eb, 1)` | Type cast without changing bit representation |
| 150 | `0x3ec7e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 151 | `0x3ec7e8` | **CBRANCH** | `` | `(ram, 0x3ec7e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3ec7f0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3ec7f4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 154 | `0x3ec7f4` | **CALLOTHER** | `(unique, 0x100000ec, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 155 | `0x3ec7f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3ec7f4` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x3ec7f4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 158 | `0x3ec7f4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3ec7f4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3ec7f4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ec, 1)` | Type cast without changing bit representation |
| 161 | `0x3ec7f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 162 | `0x3ec7f8` | **CBRANCH** | `` | `(ram, 0x3ec7f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3ec804` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 164 | `0x3ec808` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 165 | `0x3ec80c` | **CBRANCH** | `` | `(ram, 0x3ec828, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3ec818` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 167 | `0x3ec818` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3ec81c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3ec81c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3ec81c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3ec81c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3ec81c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3ec81c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3ec820` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 175 | `0x3ec820` | **CALLOTHER** | `(unique, 0x100000ed, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 176 | `0x3ec820` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3ec820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 178 | `0x3ec820` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 179 | `0x3ec820` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3ec820` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3ec820` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3ec820` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3ec820` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3ec820` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3ec820` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3ec820` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3ec820` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3ec820` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3ec820` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3ec820` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3ec820` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3ec820` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ed, 1)` | Type cast without changing bit representation |
| 193 | `0x3ec824` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 194 | `0x3ec824` | **CBRANCH** | `` | `(ram, 0x3ec81c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 195 | `0x3ec828` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3ec828` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3ec828` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3ec828` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3ec828` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3ec828` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3ec82c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 202 | `0x3ec82c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x3ec830` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 204 | `0x3ec830` | **CALLOTHER** | `(unique, 0x100000ee, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 205 | `0x3ec830` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3ec830` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 207 | `0x3ec830` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3ec830` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3ec830` | **COPY** | `(unique, 0x100000d4, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 210 | `0x3ec830` | **COPY** | `(unique, 0x100000d8, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 211 | `0x3ec830` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ee, 1)` | Type cast without changing bit representation |
| 212 | `0x3ec834` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 213 | `0x3ec834` | **CBRANCH** | `` | `(ram, 0x3ec828, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 214 | `0x3ec838` | **CBRANCH** | `` | `(ram, 0x3ec84c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3ec840` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3ec844` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 217 | `0x3ec844` | **CALLOTHER** | `(unique, 0x100000ef, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 218 | `0x3ec844` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 219 | `0x3ec844` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x3ec844` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 221 | `0x3ec844` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3ec844` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3ec844` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ef, 1)` | Type cast without changing bit representation |
| 224 | `0x3ec848` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 225 | `0x3ec848` | **CBRANCH** | `` | `(ram, 0x3ec840, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 226 | `0x3ec84c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3ec858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 228 | `0x3ec858` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 229 | `0x3ec858` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 230 | `0x3ec858` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 231 | `0x3ec858` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 232 | `0x3ec858` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 233 | `0x3ec858` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 47 | 1020 | 973 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 80 | 1021 | 941 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 110 | 1022 | 912 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 143 | 1023 | 880 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 172 | 1024 | 852 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 193 | 1025 | 832 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 226 | 1026 | 800 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 258 | 1027 | 769 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 279 | 1028 | 749 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 322 | 1029 | 707 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 344 | 1030 | 686 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 367 | 1031 | 664 |
| RVar4 | (unique, 0x7a800, 4) | ? | — | 333 | 1017 | 684 |
| RVar4 | (unique, 0x100000b8, 4) | ? | — | 178 | 1009 | 831 |
| iVar5 | (unique, 0x100000ac, 4) | ? | — | 58 | 1006 | 948 |
| iVar5 | (unique, 0x100000b0, 4) | ? | — | 121 | 1007 | 886 |
| iVar5 | (unique, 0x100000b4, 4) | ? | — | 204 | 1008 | 804 |
| iVar5 | (unique, 0x100000bc, 4) | ? | — | 1007 | 1010 | 3 |
| iVar5 | (unique, 0x100000c0, 4) | ? | — | 1007 | 1011 | 4 |
| iVar5 | (unique, 0x100000c4, 4) | ? | — | 1006 | 1012 | 6 |
| iVar5 | (unique, 0x100000c8, 4) | ? | — | 1006 | 1013 | 7 |
| iVar5 | (unique, 0x100000cc, 4) | ? | — | 1008 | 1014 | 6 |
| iVar5 | (unique, 0x100000d0, 4) | ? | — | 1008 | 1015 | 7 |
| index | (register, 0x4000, 4) | ? | — | 289 | 289 | 0 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 320 | 984 | 664 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 51 | 502 | 451 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 44 | 502 | 458 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 49 | 502 | 453 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 84 | 496 | 412 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 77 | 496 | 419 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 82 | 496 | 414 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 114 | 500 | 386 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 107 | 500 | 393 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 112 | 500 | 388 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 147 | 491 | 344 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 140 | 491 | 351 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 145 | 491 | 346 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 176 | 495 | 319 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 169 | 495 | 326 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 174 | 495 | 321 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 197 | 489 | 292 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 190 | 489 | 299 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 195 | 489 | 294 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 230 | 481 | 251 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 223 | 481 | 258 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 228 | 481 | 253 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 262 | 487 | 225 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 255 | 487 | 232 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 260 | 487 | 227 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 283 | 485 | 202 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 276 | 485 | 209 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 281 | 485 | 204 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 326 | 477 | 151 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 319 | 477 | 158 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 324 | 477 | 153 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 348 | 480 | 132 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 341 | 480 | 139 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 346 | 480 | 134 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 371 | 474 | 103 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 364 | 474 | 110 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 369 | 474 | 105 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef ALuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (unique, 0x100000ac, 4) | 0x3ec72c | INT_EQUAL@0x3ec728 |
| iVar5 | (unique, 0x100000b0, 4) | 0x3ec768 | INT_EQUAL@0x3ec764 |
| iVar5 | (unique, 0x100000b4, 4) | 0x3ec7b8 | INT_EQUAL@0x3ec7b4 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ec720 | INT_NOTEQUAL@0x3ec724 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ec740 | INT_NOTEQUAL@0x3ec744 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ec75c | INT_NOTEQUAL@0x3ec760 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ec77c | INT_NOTEQUAL@0x3ec780 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ec794 | INT_NOTEQUAL@0x3ec798 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ec7ac | INT_NOTEQUAL@0x3ec7b0 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ec7cc | INT_NOTEQUAL@0x3ec7d0 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ec7e4 | INT_NOTEQUAL@0x3ec7e8 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ec7f4 | INT_NOTEQUAL@0x3ec7f8 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ec820 | INT_NOTEQUAL@0x3ec824 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ec830 | INT_NOTEQUAL@0x3ec834 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ec844 | INT_NOTEQUAL@0x3ec848 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 123

## Decompiler AST

Nodes: 517 | Edges: 516

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ec6f8 | — |
| block_1 | BlockNode | B1 | 0x3ec71c | — |
| block_2 | BlockNode | B2 | 0x3ec720 | — |
| block_3 | BlockNode | B3 | 0x3ec720 | — |
| block_4 | BlockNode | B4 | 0x3ec72c | — |
| block_5 | BlockNode | B5 | 0x3ec738 | — |
| block_6 | BlockNode | B6 | 0x3ec73c | — |
| block_7 | BlockNode | B7 | 0x3ec740 | — |
| block_8 | BlockNode | B8 | 0x3ec740 | — |
| block_9 | BlockNode | B9 | 0x3ec758 | — |
| block_10 | BlockNode | B10 | 0x3ec75c | — |
| block_11 | BlockNode | B11 | 0x3ec75c | — |
| block_12 | BlockNode | B12 | 0x3ec768 | — |
| block_13 | BlockNode | B13 | 0x3ec774 | — |
| block_14 | BlockNode | B14 | 0x3ec778 | — |
| block_15 | BlockNode | B15 | 0x3ec77c | — |
| block_16 | BlockNode | B16 | 0x3ec77c | — |
| block_17 | BlockNode | B17 | 0x3ec78c | — |
| block_18 | BlockNode | B18 | 0x3ec794 | — |
| block_19 | BlockNode | B19 | 0x3ec794 | — |
| block_20 | BlockNode | B20 | 0x3ec79c | — |
| block_21 | BlockNode | B21 | 0x3ec7a8 | — |
| block_22 | BlockNode | B22 | 0x3ec7ac | — |
| block_23 | BlockNode | B23 | 0x3ec7ac | — |
| block_24 | BlockNode | B24 | 0x3ec7b8 | — |
| block_25 | BlockNode | B25 | 0x3ec7c4 | — |
| block_26 | BlockNode | B26 | 0x3ec7c8 | — |
| block_27 | BlockNode | B27 | 0x3ec7cc | — |
| block_28 | BlockNode | B28 | 0x3ec7cc | — |
| block_29 | BlockNode | B29 | 0x3ec7e0 | — |
| block_30 | BlockNode | B30 | 0x3ec7e4 | — |
| block_31 | BlockNode | B31 | 0x3ec7e4 | — |
| block_32 | BlockNode | B32 | 0x3ec7f0 | — |
| block_33 | BlockNode | B33 | 0x3ec7f4 | — |
| block_34 | BlockNode | B34 | 0x3ec7f4 | — |
| block_35 | BlockNode | B35 | 0x3ec7fc | — |
| block_36 | BlockNode | B36 | 0x3ec810 | — |
| block_37 | BlockNode | B37 | 0x3ec81c | — |
| block_38 | BlockNode | B38 | 0x3ec820 | — |
| block_39 | BlockNode | B39 | 0x3ec820 | — |
| block_40 | BlockNode | B40 | 0x3ec828 | — |
| block_41 | BlockNode | B41 | 0x3ec830 | — |
| block_42 | BlockNode | B42 | 0x3ec830 | — |
| block_43 | BlockNode | B43 | 0x3ec838 | — |
| block_44 | BlockNode | B44 | 0x3ec840 | — |
| block_45 | BlockNode | B45 | 0x3ec844 | — |
| block_46 | BlockNode | B46 | 0x3ec844 | — |
| block_47 | BlockNode | B47 | 0x3ec84c | — |
| stmt_0 | StmtNode | assignment | 0x3ec71c | 0 |
| expr_1 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ec71c | 1 |
| expr_3 | ExprNode | (unique, 0x100000c4, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ec720 | 2 |
| expr_5 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x3ec720 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e4, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x3ec720 | 4 |
| expr_9 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ec720 | 5 |
| expr_11 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | call | 0x3ec720 | 6 |
| expr_13 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ec720 | 7 |
| expr_15 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ec720 | 8 |
| expr_17 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ec720 | 9 |
| expr_19 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000e4, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ec724 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3ec724 | 11 |
| expr_23 | ExprNode | None (ram, 0x3ec71c, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ec728 | 12 |
| expr_25 | ExprNode | (unique, 0x10000055, 1) (unique, 0x100000ac, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ec72c | 13 |
| expr_27 | ExprNode | None (ram, 0x3ec750, 1), (unique, 0x10000055, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ec72c | 14 |
| expr_29 | ExprNode | (unique, 0x10000056, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ec72c | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ec72c | 16 |
| expr_33 | ExprNode | (unique, 0x10000062, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ec72c | 17 |
| expr_35 | ExprNode | (unique, 0x10000066, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ec72c | 18 |
| expr_37 | ExprNode | (unique, 0x1000006a, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ec72c | 19 |
| expr_39 | ExprNode | (unique, 0x1000006e, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ec72c | 20 |
| expr_41 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x100000c4, 4), (unique, 0x100000c8, 4) | — | — |
| stmt_42 | StmtNode | call | 0x3ec738 | 21 |
| expr_43 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ec738 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x1000006e, 4), (const, 0x4a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ec738 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4608, 4) (unique, 0x1000006a, 4), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ec738 | 24 |
| expr_49 | ExprNode | (ram, 0x9b460c, 4) (unique, 0x10000056, 4), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ec738 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4610, 4) (unique, 0x10000066, 4), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ec738 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4614, 4) (unique, 0x10000062, 4), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ec738 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4618, 8) (unique, 0x1000005a, 8), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ec73c | 28 |
| expr_57 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ec73c | 29 |
| expr_59 | ExprNode | (unique, 0x100000c8, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ec740 | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | call | 0x3ec740 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e5, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x3ec740 | 32 |
| expr_65 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ec740 | 33 |
| expr_67 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | call | 0x3ec740 | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ec740 | 35 |
| expr_71 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ec740 | 36 |
| expr_73 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ec740 | 37 |
| expr_75 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000e5, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ec744 | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x3ec744 | 39 |
| expr_79 | ExprNode | None (ram, 0x3ec73c, 1), (unique, 0x31300, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ec758 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (unique, 0x1000006a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ec758 | 41 |
| expr_83 | ExprNode | (unique, 0x100000bc, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ec75c | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | call | 0x3ec75c | 43 |
| expr_87 | ExprNode | (unique, 0x100000e6, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x3ec75c | 44 |
| expr_89 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ec75c | 45 |
| expr_91 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3ec75c | 46 |
| expr_93 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ec75c | 47 |
| expr_95 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ec75c | 48 |
| expr_97 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ec75c | 49 |
| expr_99 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000e6, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ec760 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x3ec760 | 51 |
| expr_103 | ExprNode | None (ram, 0x3ec758, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ec764 | 52 |
| expr_105 | ExprNode | (unique, 0x10000072, 1) (unique, 0x100000b0, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3ec768 | 53 |
| expr_107 | ExprNode | None (ram, 0x3ec78c, 1), (unique, 0x10000072, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ec768 | 54 |
| expr_109 | ExprNode | (unique, 0x10000073, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ec768 | 55 |
| expr_111 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000005a, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ec768 | 56 |
| expr_113 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x10000062, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ec768 | 57 |
| expr_115 | ExprNode | (unique, 0x10000083, 4) (unique, 0x10000066, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ec768 | 58 |
| expr_117 | ExprNode | (unique, 0x10000087, 4) (unique, 0x10000056, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ec768 | 59 |
| expr_119 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x1000006e, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ec768 | 60 |
| expr_121 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x100000bc, 4), (unique, 0x100000c0, 4) | — | — |
| stmt_122 | StmtNode | call | 0x3ec774 | 61 |
| expr_123 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ec774 | 62 |
| expr_125 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x1000008b, 4), (const, 0x89, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ec774 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4608, 4) (unique, 0x10000073, 4), (const, 0x89, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ec774 | 64 |
| expr_129 | ExprNode | (ram, 0x9b460c, 4) (unique, 0x10000087, 4), (const, 0x89, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ec774 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4610, 4) (unique, 0x10000083, 4), (const, 0x89, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ec774 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4614, 4) (unique, 0x1000007f, 4), (const, 0x89, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ec774 | 67 |
| expr_135 | ExprNode | (ram, 0x9b4618, 8) (unique, 0x10000077, 8), (const, 0x89, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ec778 | 68 |
| expr_137 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ec778 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c0, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ec77c | 70 |
| expr_141 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | call | 0x3ec77c | 71 |
| expr_143 | ExprNode | (unique, 0x100000e7, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x3ec77c | 72 |
| expr_145 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ec77c | 73 |
| expr_147 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | call | 0x3ec77c | 74 |
| expr_149 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ec77c | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ec77c | 76 |
| expr_153 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ec77c | 77 |
| expr_155 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000e7, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ec780 | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x3ec780 | 79 |
| expr_159 | ExprNode | None (ram, 0x3ec778, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ec78c | 80 |
| expr_161 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x1000008b, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ec78c | 81 |
| expr_163 | ExprNode | (unique, 0x100000b8, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ec790 | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4600, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ec794 | 83 |
| expr_167 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | call | 0x3ec794 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e8, 1) (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x3ec794 | 85 |
| expr_171 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_172 | StmtNode | call | 0x3ec794 | 86 |
| expr_173 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ec794 | 87 |
| expr_175 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ec794 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x100000dc, 4), (unique, 0x100000e0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ec794 | 89 |
| expr_179 | ExprNode | (unique, 0x100000dc, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ec794 | 90 |
| expr_181 | ExprNode | (unique, 0x100000e0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ec794 | 91 |
| expr_183 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000e8, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ec798 | 92 |
| expr_185 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x3ec798 | 93 |
| expr_187 | ExprNode | None (ram, 0x3ec78c, 1), (unique, 0x31300, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ec79c | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000b8, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3ec79c | 95 |
| expr_191 | ExprNode | None (ram, 0x3ec7dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ec7a8 | 96 |
| expr_193 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (unique, 0x10000083, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ec7a8 | 97 |
| expr_195 | ExprNode | (unique, 0x100000cc, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ec7ac | 98 |
| expr_197 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | call | 0x3ec7ac | 99 |
| expr_199 | ExprNode | (unique, 0x100000e9, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x3ec7ac | 100 |
| expr_201 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ec7ac | 101 |
| expr_203 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | call | 0x3ec7ac | 102 |
| expr_205 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ec7ac | 103 |
| expr_207 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ec7ac | 104 |
| expr_209 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ec7ac | 105 |
| expr_211 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000e9, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ec7b0 | 106 |
| expr_213 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x3ec7b0 | 107 |
| expr_215 | ExprNode | None (ram, 0x3ec7a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ec7b4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x100000b4, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x3ec7b8 | 109 |
| expr_219 | ExprNode | None (ram, 0x3ec7dc, 1), (unique, 0x1000008f, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ec7b8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000090, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ec7b8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000094, 4) (unique, 0x10000073, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ec7b8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000098, 4) (unique, 0x10000087, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ec7b8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000009c, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ec7b8 | 114 |
| expr_229 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x1000007f, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ec7b8 | 115 |
| expr_231 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000077, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ec7b8 | 116 |
| expr_233 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x100000cc, 4), (unique, 0x100000d0, 4) | — | — |
| stmt_234 | StmtNode | call | 0x3ec7c4 | 117 |
| expr_235 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ec7c4 | 118 |
| expr_237 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x10000090, 4), (const, 0xdc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ec7c4 | 119 |
| expr_239 | ExprNode | (ram, 0x9b4608, 4) (unique, 0x10000094, 4), (const, 0xdc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ec7c4 | 120 |
| expr_241 | ExprNode | (ram, 0x9b460c, 4) (unique, 0x10000098, 4), (const, 0xdc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ec7c4 | 121 |
| expr_243 | ExprNode | (ram, 0x9b4610, 4) (unique, 0x1000009c, 4), (const, 0xdc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ec7c4 | 122 |
| expr_245 | ExprNode | (ram, 0x9b4614, 4) (unique, 0x100000a0, 4), (const, 0xdc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ec7c4 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4618, 8) (unique, 0x100000a4, 8), (const, 0xdc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ec7c8 | 124 |
| expr_249 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ec7c8 | 125 |
| expr_251 | ExprNode | (unique, 0x100000d0, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ec7cc | 126 |
| expr_253 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | call | 0x3ec7cc | 127 |
| expr_255 | ExprNode | (unique, 0x100000ea, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x3ec7cc | 128 |
| expr_257 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ec7cc | 129 |
| expr_259 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | call | 0x3ec7cc | 130 |
| expr_261 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ec7cc | 131 |
| expr_263 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ec7cc | 132 |
| expr_265 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ec7cc | 133 |
| expr_267 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000ea, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ec7d0 | 134 |
| expr_269 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x3ec7d0 | 135 |
| expr_271 | ExprNode | None (ram, 0x3ec7c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ec7e0 | 136 |
| expr_273 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (unique, 0x10000073, 4), (unique, 0x10... | — | — |
| stmt_274 | StmtNode | assignment | 0x3ec7e0 | 137 |
| expr_275 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (unique, 0x10000077, 8), (unique, 0x10... | — | — |
| stmt_276 | StmtNode | assignment | 0x3ec7e0 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (unique, 0x1000007f, 4), (unique, 0x10... | — | — |
| stmt_278 | StmtNode | assignment | 0x3ec7e0 | 139 |
| expr_279 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (unique, 0x10000083, 4), (unique, 0x10... | — | — |
| stmt_280 | StmtNode | assignment | 0x3ec7e0 | 140 |
| expr_281 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (unique, 0x10000087, 4), (unique, 0x10... | — | — |
| stmt_282 | StmtNode | assignment | 0x3ec7e0 | 141 |
| expr_283 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (unique, 0x1000009... | — | — |
| stmt_284 | StmtNode | assignment | 0x3ec7e4 | 142 |
| expr_285 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | call | 0x3ec7e4 | 143 |
| expr_287 | ExprNode | (unique, 0x100000eb, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x3ec7e4 | 144 |
| expr_289 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ec7e4 | 145 |
| expr_291 | ExprNode | (ram, 0x9b4608, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | call | 0x3ec7e4 | 146 |
| expr_293 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ec7e4 | 147 |
| expr_295 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ec7e4 | 148 |
| expr_297 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ec7e4 | 149 |
| expr_299 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000eb, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ec7e8 | 150 |
| expr_301 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x3ec7e8 | 151 |
| expr_303 | ExprNode | None (ram, 0x3ec7e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ec7f0 | 152 |
| expr_305 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ec7f4 | 153 |
| expr_307 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_308 | StmtNode | call | 0x3ec7f4 | 154 |
| expr_309 | ExprNode | (unique, 0x100000ec, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x3ec7f4 | 155 |
| expr_311 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ec7f4 | 156 |
| expr_313 | ExprNode | (ram, 0x9b460c, 4) (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | call | 0x3ec7f4 | 157 |
| expr_315 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ec7f4 | 158 |
| expr_317 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ec7f4 | 159 |
| expr_319 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ec7f4 | 160 |
| expr_321 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000ec, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ec7f8 | 161 |
| expr_323 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x3ec7f8 | 162 |
| expr_325 | ExprNode | None (ram, 0x3ec7f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ec804 | 163 |
| expr_327 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ec808 | 164 |
| expr_329 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x3ec80c | 165 |
| expr_331 | ExprNode | None (ram, 0x3ec828, 1), (register, 0x105, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ec818 | 166 |
| expr_333 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ec818 | 167 |
| expr_335 | ExprNode | (unique, 0x22800, 8) (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ec81c | 168 |
| expr_337 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ec81c | 169 |
| expr_339 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ec81c | 170 |
| expr_341 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ec81c | 171 |
| expr_343 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ec81c | 172 |
| expr_345 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ec81c | 173 |
| expr_347 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ec820 | 174 |
| expr_349 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_350 | StmtNode | call | 0x3ec820 | 175 |
| expr_351 | ExprNode | (unique, 0x100000ed, 1) (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x3ec820 | 176 |
| expr_353 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_354 | StmtNode | store | 0x3ec820 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | call | 0x3ec820 | 178 |
| expr_357 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ec820 | 179 |
| expr_359 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ec820 | 180 |
| expr_361 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x143, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ec820 | 181 |
| expr_363 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ec820 | 182 |
| expr_365 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x143, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ec820 | 183 |
| expr_367 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ec820 | 184 |
| expr_369 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x143, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ec820 | 185 |
| expr_371 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ec820 | 186 |
| expr_373 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x143, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ec820 | 187 |
| expr_375 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ec820 | 188 |
| expr_377 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x143, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ec820 | 189 |
| expr_379 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ec820 | 190 |
| expr_381 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x143, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ec820 | 191 |
| expr_383 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ec820 | 192 |
| expr_385 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000ed, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ec824 | 193 |
| expr_387 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x3ec824 | 194 |
| expr_389 | ExprNode | None (ram, 0x3ec81c, 1), (unique, 0x31300, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ec828 | 195 |
| expr_391 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ec828 | 196 |
| expr_393 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3ec828 | 197 |
| expr_395 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ec828 | 198 |
| expr_397 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ec828 | 199 |
| expr_399 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ec828 | 200 |
| expr_401 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3ec82c | 201 |
| expr_403 | ExprNode | (unique, 0x7a800, 4) (ram, 0x9b4600, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ec82c | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ec830 | 203 |
| expr_407 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_408 | StmtNode | call | 0x3ec830 | 204 |
| expr_409 | ExprNode | (unique, 0x100000ee, 1) (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x3ec830 | 205 |
| expr_411 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_412 | StmtNode | call | 0x3ec830 | 206 |
| expr_413 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ec830 | 207 |
| expr_415 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x3ec830 | 208 |
| expr_417 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x100000d4, 4), (unique, 0x100000d8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3ec830 | 209 |
| expr_419 | ExprNode | (unique, 0x100000d4, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3ec830 | 210 |
| expr_421 | ExprNode | (unique, 0x100000d8, 4) (unique, 0x7a800, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3ec830 | 211 |
| expr_423 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000ee, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x3ec834 | 212 |
| expr_425 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x3ec834 | 213 |
| expr_427 | ExprNode | None (ram, 0x3ec828, 1), (unique, 0x31300, 1) | — | — |
| stmt_428 | StmtNode | branch | 0x3ec838 | 214 |
| expr_429 | ExprNode | None (ram, 0x3ec84c, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x3ec840 | 215 |
| expr_431 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3ec844 | 216 |
| expr_433 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_434 | StmtNode | call | 0x3ec844 | 217 |
| expr_435 | ExprNode | (unique, 0x100000ef, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x3ec844 | 218 |
| expr_437 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x3ec844 | 219 |
| expr_439 | ExprNode | (ram, 0x9b4610, 4) (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | call | 0x3ec844 | 220 |
| expr_441 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3ec844 | 221 |
| expr_443 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ec844 | 222 |
| expr_445 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3ec844 | 223 |
| expr_447 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000ef, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x3ec848 | 224 |
| expr_449 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_450 | StmtNode | branch | 0x3ec848 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ec71c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 1 | 0x3ec71c | (unique, 0x100000c4, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100000c4, 4) | (ram, 0x9b460c, 4) | inferred |
| 2 | 0x3ec720 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x3ec720 | (unique, 0x100000e4, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x100000e4, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 4 | 0x3ec720 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 5 | 0x3ec720 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x3ec720 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 7 | 0x3ec720 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 8 | 0x3ec720 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 9 | 0x3ec720 | (unique, 0x72200, 1) = cast((unique, 0x100000e4, 1)) | (unique, 0x72200, 1) | (unique, 0x100000e4, 1) | inferred |
| 10 | 0x3ec724 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 11 | 0x3ec724 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec71c, 1) |  | (ram, 0x3ec71c, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x3ec728 | (unique, 0x10000055, 1) = int_equal((unique, 0x100000ac, 4), (const, 0x1, 4)) | (unique, 0x10000055, 1) | (unique, 0x100000ac, 4), (const, 0x1, 4) | inferred |
| 13 | 0x3ec72c | if ((unique, 0x10000055, 1)) goto (ram, 0x3ec750, 1) |  | (ram, 0x3ec750, 1), (unique, 0x10000055, 1) | inferred |
| 14 | 0x3ec72c | (unique, 0x10000056, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (unique, 0x10000056, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 15 | 0x3ec72c | (unique, 0x1000005a, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (unique, 0x1000005a, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 16 | 0x3ec72c | (unique, 0x10000062, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (unique, 0x10000062, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 17 | 0x3ec72c | (unique, 0x10000066, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (unique, 0x10000066, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 18 | 0x3ec72c | (unique, 0x1000006a, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (unique, 0x1000006a, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 19 | 0x3ec72c | (unique, 0x1000006e, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (unique, 0x1000006e, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 20 | 0x3ec72c | (unique, 0x100000ac, 4) = phi((unique, 0x100000c4, 4), (unique, 0x100000c8, 4)) | (unique, 0x100000ac, 4) | (unique, 0x100000c4, 4), (unique, 0x100000c8, 4) | inferred |
| 21 | 0x3ec738 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 22 | 0x3ec738 | (ram, 0x9b4600, 4) = indirect((unique, 0x1000006e, 4), (const, 0x4a, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000006e, 4), (const, 0x4a, 4) | inferred |
| 23 | 0x3ec738 | (ram, 0x9b4608, 4) = indirect((unique, 0x1000006a, 4), (const, 0x4a, 4)) | (ram, 0x9b4608, 4) | (unique, 0x1000006a, 4), (const, 0x4a, 4) | inferred |
| 24 | 0x3ec738 | (ram, 0x9b460c, 4) = indirect((unique, 0x10000056, 4), (const, 0x4a, 4)) | (ram, 0x9b460c, 4) | (unique, 0x10000056, 4), (const, 0x4a, 4) | inferred |
| 25 | 0x3ec738 | (ram, 0x9b4610, 4) = indirect((unique, 0x10000066, 4), (const, 0x4a, 4)) | (ram, 0x9b4610, 4) | (unique, 0x10000066, 4), (const, 0x4a, 4) | inferred |
| 26 | 0x3ec738 | (ram, 0x9b4614, 4) = indirect((unique, 0x10000062, 4), (const, 0x4a, 4)) | (ram, 0x9b4614, 4) | (unique, 0x10000062, 4), (const, 0x4a, 4) | inferred |
| 27 | 0x3ec738 | (ram, 0x9b4618, 8) = indirect((unique, 0x1000005a, 8), (const, 0x4a, 4)) | (ram, 0x9b4618, 8) | (unique, 0x1000005a, 8), (const, 0x4a, 4) | inferred |
| 28 | 0x3ec73c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 29 | 0x3ec73c | (unique, 0x100000c8, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100000c8, 4) | (ram, 0x9b460c, 4) | inferred |
| 30 | 0x3ec740 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x3ec740 | (unique, 0x100000e5, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x100000e5, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 32 | 0x3ec740 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 33 | 0x3ec740 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x3ec740 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 35 | 0x3ec740 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 36 | 0x3ec740 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 37 | 0x3ec740 | (unique, 0x72200, 1) = cast((unique, 0x100000e5, 1)) | (unique, 0x72200, 1) | (unique, 0x100000e5, 1) | inferred |
| 38 | 0x3ec744 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 39 | 0x3ec744 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec73c, 1) |  | (ram, 0x3ec73c, 1), (unique, 0x31300, 1) | inferred |
| 40 | 0x3ec758 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (unique, 0x1000006a, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (unique, 0x1000006a, 4) | inferred |
| 41 | 0x3ec758 | (unique, 0x100000bc, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000bc, 4) | (ram, 0x9b4608, 4) | inferred |
| 42 | 0x3ec75c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x3ec75c | (unique, 0x100000e6, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x100000e6, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 44 | 0x3ec75c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 45 | 0x3ec75c | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 46 | 0x3ec75c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 47 | 0x3ec75c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 48 | 0x3ec75c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 49 | 0x3ec75c | (unique, 0x72200, 1) = cast((unique, 0x100000e6, 1)) | (unique, 0x72200, 1) | (unique, 0x100000e6, 1) | inferred |
| 50 | 0x3ec760 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 51 | 0x3ec760 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec758, 1) |  | (ram, 0x3ec758, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x3ec764 | (unique, 0x10000072, 1) = int_equal((unique, 0x100000b0, 4), (const, 0x1, 4)) | (unique, 0x10000072, 1) | (unique, 0x100000b0, 4), (const, 0x1, 4) | inferred |
| 53 | 0x3ec768 | if ((unique, 0x10000072, 1)) goto (ram, 0x3ec78c, 1) |  | (ram, 0x3ec78c, 1), (unique, 0x10000072, 1) | inferred |
| 54 | 0x3ec768 | (unique, 0x10000073, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (unique, 0x10000073, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 55 | 0x3ec768 | (unique, 0x10000077, 8) = phi((unique, 0x1000005a, 8), (ram, 0x9b4618, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000005a, 8), (ram, 0x9b4618, 8) | inferred |
| 56 | 0x3ec768 | (unique, 0x1000007f, 4) = phi((unique, 0x10000062, 4), (ram, 0x9b4614, 4)) | (unique, 0x1000007f, 4) | (unique, 0x10000062, 4), (ram, 0x9b4614, 4) | inferred |
| 57 | 0x3ec768 | (unique, 0x10000083, 4) = phi((unique, 0x10000066, 4), (ram, 0x9b4610, 4)) | (unique, 0x10000083, 4) | (unique, 0x10000066, 4), (ram, 0x9b4610, 4) | inferred |
| 58 | 0x3ec768 | (unique, 0x10000087, 4) = phi((unique, 0x10000056, 4), (ram, 0x9b460c, 4)) | (unique, 0x10000087, 4) | (unique, 0x10000056, 4), (ram, 0x9b460c, 4) | inferred |
| 59 | 0x3ec768 | (unique, 0x1000008b, 4) = phi((unique, 0x1000006e, 4), (ram, 0x9b4600, 4)) | (unique, 0x1000008b, 4) | (unique, 0x1000006e, 4), (ram, 0x9b4600, 4) | inferred |
| 60 | 0x3ec768 | (unique, 0x100000b0, 4) = phi((unique, 0x100000bc, 4), (unique, 0x100000c0, 4)) | (unique, 0x100000b0, 4) | (unique, 0x100000bc, 4), (unique, 0x100000c0, 4) | inferred |
| 61 | 0x3ec774 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 62 | 0x3ec774 | (ram, 0x9b4600, 4) = indirect((unique, 0x1000008b, 4), (const, 0x89, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000008b, 4), (const, 0x89, 4) | inferred |
| 63 | 0x3ec774 | (ram, 0x9b4608, 4) = indirect((unique, 0x10000073, 4), (const, 0x89, 4)) | (ram, 0x9b4608, 4) | (unique, 0x10000073, 4), (const, 0x89, 4) | inferred |
| 64 | 0x3ec774 | (ram, 0x9b460c, 4) = indirect((unique, 0x10000087, 4), (const, 0x89, 4)) | (ram, 0x9b460c, 4) | (unique, 0x10000087, 4), (const, 0x89, 4) | inferred |
| 65 | 0x3ec774 | (ram, 0x9b4610, 4) = indirect((unique, 0x10000083, 4), (const, 0x89, 4)) | (ram, 0x9b4610, 4) | (unique, 0x10000083, 4), (const, 0x89, 4) | inferred |
| 66 | 0x3ec774 | (ram, 0x9b4614, 4) = indirect((unique, 0x1000007f, 4), (const, 0x89, 4)) | (ram, 0x9b4614, 4) | (unique, 0x1000007f, 4), (const, 0x89, 4) | inferred |
| 67 | 0x3ec774 | (ram, 0x9b4618, 8) = indirect((unique, 0x10000077, 8), (const, 0x89, 4)) | (ram, 0x9b4618, 8) | (unique, 0x10000077, 8), (const, 0x89, 4) | inferred |
| 68 | 0x3ec778 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 69 | 0x3ec778 | (unique, 0x100000c0, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000c0, 4) | (ram, 0x9b4608, 4) | inferred |
| 70 | 0x3ec77c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 71 | 0x3ec77c | (unique, 0x100000e7, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x100000e7, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 72 | 0x3ec77c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 73 | 0x3ec77c | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 74 | 0x3ec77c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 75 | 0x3ec77c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 76 | 0x3ec77c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 77 | 0x3ec77c | (unique, 0x72200, 1) = cast((unique, 0x100000e7, 1)) | (unique, 0x72200, 1) | (unique, 0x100000e7, 1) | inferred |
| 78 | 0x3ec780 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 79 | 0x3ec780 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec778, 1) |  | (ram, 0x3ec778, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x3ec78c | (ram, 0x9b4600, 4) = phi((unique, 0x1000008b, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000008b, 4), (ram, 0x9b4600, 4) | inferred |
| 81 | 0x3ec78c | (unique, 0x100000b8, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000b8, 4) | (ram, 0x9b4600, 4) | inferred |
| 82 | 0x3ec790 | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 83 | 0x3ec794 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x3ec794 | (unique, 0x100000e8, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x100000e8, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 85 | 0x3ec794 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 86 | 0x3ec794 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 87 | 0x3ec794 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 88 | 0x3ec794 | (ram, 0x9b4600, 4) = phi((unique, 0x100000dc, 4), (unique, 0x100000e0, 4)) | (ram, 0x9b4600, 4) | (unique, 0x100000dc, 4), (unique, 0x100000e0, 4) | inferred |
| 89 | 0x3ec794 | (unique, 0x100000dc, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000dc, 4) | (ram, 0x9b4600, 4) | inferred |
| 90 | 0x3ec794 | (unique, 0x100000e0, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000e0, 4) | (unique, 0x22f00, 4) | inferred |
| 91 | 0x3ec794 | (unique, 0x72200, 1) = cast((unique, 0x100000e8, 1)) | (unique, 0x72200, 1) | (unique, 0x100000e8, 1) | inferred |
| 92 | 0x3ec798 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 93 | 0x3ec798 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec78c, 1) |  | (ram, 0x3ec78c, 1), (unique, 0x31300, 1) | inferred |
| 94 | 0x3ec79c | (unique, 0x31300, 1) = int_equal((unique, 0x100000b8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100000b8, 4), (const, 0x0, 4) | inferred |
| 95 | 0x3ec79c | if ((unique, 0x31300, 1)) goto (ram, 0x3ec7dc, 1) |  | (ram, 0x3ec7dc, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x3ec7a8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (unique, 0x10000083, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (unique, 0x10000083, 4) | inferred |
| 97 | 0x3ec7a8 | (unique, 0x100000cc, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100000cc, 4) | (ram, 0x9b4610, 4) | inferred |
| 98 | 0x3ec7ac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 99 | 0x3ec7ac | (unique, 0x100000e9, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x100000e9, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 100 | 0x3ec7ac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 101 | 0x3ec7ac | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 102 | 0x3ec7ac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 103 | 0x3ec7ac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 104 | 0x3ec7ac | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 105 | 0x3ec7ac | (unique, 0x72200, 1) = cast((unique, 0x100000e9, 1)) | (unique, 0x72200, 1) | (unique, 0x100000e9, 1) | inferred |
| 106 | 0x3ec7b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 107 | 0x3ec7b0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec7a8, 1) |  | (ram, 0x3ec7a8, 1), (unique, 0x31300, 1) | inferred |
| 108 | 0x3ec7b4 | (unique, 0x1000008f, 1) = int_equal((unique, 0x100000b4, 4), (const, 0x1, 4)) | (unique, 0x1000008f, 1) | (unique, 0x100000b4, 4), (const, 0x1, 4) | inferred |
| 109 | 0x3ec7b8 | if ((unique, 0x1000008f, 1)) goto (ram, 0x3ec7dc, 1) |  | (ram, 0x3ec7dc, 1), (unique, 0x1000008f, 1) | inferred |
| 110 | 0x3ec7b8 | (unique, 0x10000090, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (unique, 0x10000090, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 111 | 0x3ec7b8 | (unique, 0x10000094, 4) = phi((unique, 0x10000073, 4), (ram, 0x9b4608, 4)) | (unique, 0x10000094, 4) | (unique, 0x10000073, 4), (ram, 0x9b4608, 4) | inferred |
| 112 | 0x3ec7b8 | (unique, 0x10000098, 4) = phi((unique, 0x10000087, 4), (ram, 0x9b460c, 4)) | (unique, 0x10000098, 4) | (unique, 0x10000087, 4), (ram, 0x9b460c, 4) | inferred |
| 113 | 0x3ec7b8 | (unique, 0x1000009c, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (unique, 0x1000009c, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 114 | 0x3ec7b8 | (unique, 0x100000a0, 4) = phi((unique, 0x1000007f, 4), (ram, 0x9b4614, 4)) | (unique, 0x100000a0, 4) | (unique, 0x1000007f, 4), (ram, 0x9b4614, 4) | inferred |
| 115 | 0x3ec7b8 | (unique, 0x100000a4, 8) = phi((unique, 0x10000077, 8), (ram, 0x9b4618, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000077, 8), (ram, 0x9b4618, 8) | inferred |
| 116 | 0x3ec7b8 | (unique, 0x100000b4, 4) = phi((unique, 0x100000cc, 4), (unique, 0x100000d0, 4)) | (unique, 0x100000b4, 4) | (unique, 0x100000cc, 4), (unique, 0x100000d0, 4) | inferred |
| 117 | 0x3ec7c4 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 118 | 0x3ec7c4 | (ram, 0x9b4600, 4) = indirect((unique, 0x10000090, 4), (const, 0xdc, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000090, 4), (const, 0xdc, 4) | inferred |
| 119 | 0x3ec7c4 | (ram, 0x9b4608, 4) = indirect((unique, 0x10000094, 4), (const, 0xdc, 4)) | (ram, 0x9b4608, 4) | (unique, 0x10000094, 4), (const, 0xdc, 4) | inferred |
| 120 | 0x3ec7c4 | (ram, 0x9b460c, 4) = indirect((unique, 0x10000098, 4), (const, 0xdc, 4)) | (ram, 0x9b460c, 4) | (unique, 0x10000098, 4), (const, 0xdc, 4) | inferred |
| 121 | 0x3ec7c4 | (ram, 0x9b4610, 4) = indirect((unique, 0x1000009c, 4), (const, 0xdc, 4)) | (ram, 0x9b4610, 4) | (unique, 0x1000009c, 4), (const, 0xdc, 4) | inferred |
| 122 | 0x3ec7c4 | (ram, 0x9b4614, 4) = indirect((unique, 0x100000a0, 4), (const, 0xdc, 4)) | (ram, 0x9b4614, 4) | (unique, 0x100000a0, 4), (const, 0xdc, 4) | inferred |
| 123 | 0x3ec7c4 | (ram, 0x9b4618, 8) = indirect((unique, 0x100000a4, 8), (const, 0xdc, 4)) | (ram, 0x9b4618, 8) | (unique, 0x100000a4, 8), (const, 0xdc, 4) | inferred |
| 124 | 0x3ec7c8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 125 | 0x3ec7c8 | (unique, 0x100000d0, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100000d0, 4) | (ram, 0x9b4610, 4) | inferred |
| 126 | 0x3ec7cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 127 | 0x3ec7cc | (unique, 0x100000ea, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x100000ea, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 128 | 0x3ec7cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 129 | 0x3ec7cc | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 130 | 0x3ec7cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 131 | 0x3ec7cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 132 | 0x3ec7cc | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 133 | 0x3ec7cc | (unique, 0x72200, 1) = cast((unique, 0x100000ea, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ea, 1) | inferred |
| 134 | 0x3ec7d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 135 | 0x3ec7d0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec7c8, 1) |  | (ram, 0x3ec7c8, 1), (unique, 0x31300, 1) | inferred |
| 136 | 0x3ec7e0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (unique, 0x10000073, 4), (unique, 0x10000094, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (unique, 0x10000073, 4), (unique, 0x10000094, 4) | inferred |
| 137 | 0x3ec7e0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (unique, 0x10000077, 8), (unique, 0x100000a4, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (unique, 0x10000077, 8), (unique, 0x100000a4, 8) | inferred |
| 138 | 0x3ec7e0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (unique, 0x1000007f, 4), (unique, 0x100000a0, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (unique, 0x1000007f, 4), (unique, 0x100000a0, 4) | inferred |
| 139 | 0x3ec7e0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (unique, 0x10000083, 4), (unique, 0x1000009c, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (unique, 0x10000083, 4), (unique, 0x1000009c, 4) | inferred |
| 140 | 0x3ec7e0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (unique, 0x10000087, 4), (unique, 0x10000098, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (unique, 0x10000087, 4), (unique, 0x10000098, 4) | inferred |
| 141 | 0x3ec7e0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (unique, 0x10000090, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (unique, 0x10000090, 4) | inferred |
| 142 | 0x3ec7e4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 143 | 0x3ec7e4 | (unique, 0x100000eb, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x100000eb, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 144 | 0x3ec7e4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 145 | 0x3ec7e4 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x3ec7e4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 147 | 0x3ec7e4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 148 | 0x3ec7e4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 149 | 0x3ec7e4 | (unique, 0x72200, 1) = cast((unique, 0x100000eb, 1)) | (unique, 0x72200, 1) | (unique, 0x100000eb, 1) | inferred |
| 150 | 0x3ec7e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 151 | 0x3ec7e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec7e0, 1) |  | (ram, 0x3ec7e0, 1), (unique, 0x31300, 1) | inferred |
| 152 | 0x3ec7f0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 153 | 0x3ec7f4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 154 | 0x3ec7f4 | (unique, 0x100000ec, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x100000ec, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 155 | 0x3ec7f4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 156 | 0x3ec7f4 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 157 | 0x3ec7f4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 158 | 0x3ec7f4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 159 | 0x3ec7f4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 160 | 0x3ec7f4 | (unique, 0x72200, 1) = cast((unique, 0x100000ec, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ec, 1) | inferred |
| 161 | 0x3ec7f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 162 | 0x3ec7f8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec7f0, 1) |  | (ram, 0x3ec7f0, 1), (unique, 0x31300, 1) | inferred |
| 163 | 0x3ec804 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 164 | 0x3ec808 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | inferred |
| 165 | 0x3ec80c | if ((register, 0x105, 1)) goto (ram, 0x3ec828, 1) |  | (ram, 0x3ec828, 1), (register, 0x105, 1) | inferred |
| 166 | 0x3ec818 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 167 | 0x3ec818 | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 168 | 0x3ec81c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 169 | 0x3ec81c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 170 | 0x3ec81c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 171 | 0x3ec81c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 172 | 0x3ec81c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 173 | 0x3ec81c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 174 | 0x3ec820 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 175 | 0x3ec820 | (unique, 0x100000ed, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x100000ed, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 176 | 0x3ec820 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 177 | 0x3ec820 | *((unique, 0x22800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | exact |
| 178 | 0x3ec820 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 179 | 0x3ec820 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 180 | 0x3ec820 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x143, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x143, 4) | inferred |
| 181 | 0x3ec820 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 182 | 0x3ec820 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x143, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x143, 4) | inferred |
| 183 | 0x3ec820 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 184 | 0x3ec820 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x143, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x143, 4) | inferred |
| 185 | 0x3ec820 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 186 | 0x3ec820 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x143, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x143, 4) | inferred |
| 187 | 0x3ec820 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 188 | 0x3ec820 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x143, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x143, 4) | inferred |
| 189 | 0x3ec820 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 190 | 0x3ec820 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x143, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x143, 4) | inferred |
| 191 | 0x3ec820 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 192 | 0x3ec820 | (unique, 0x72200, 1) = cast((unique, 0x100000ed, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ed, 1) | inferred |
| 193 | 0x3ec824 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 194 | 0x3ec824 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec81c, 1) |  | (ram, 0x3ec81c, 1), (unique, 0x31300, 1) | inferred |
| 195 | 0x3ec828 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 196 | 0x3ec828 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 197 | 0x3ec828 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 198 | 0x3ec828 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 199 | 0x3ec828 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 200 | 0x3ec828 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 201 | 0x3ec82c | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 202 | 0x3ec82c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 203 | 0x3ec830 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 204 | 0x3ec830 | (unique, 0x100000ee, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x100000ee, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 205 | 0x3ec830 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 206 | 0x3ec830 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 207 | 0x3ec830 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 208 | 0x3ec830 | (ram, 0x9b4600, 4) = phi((unique, 0x100000d4, 4), (unique, 0x100000d8, 4)) | (ram, 0x9b4600, 4) | (unique, 0x100000d4, 4), (unique, 0x100000d8, 4) | inferred |
| 209 | 0x3ec830 | (unique, 0x100000d4, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000d4, 4) | (ram, 0x9b4600, 4) | inferred |
| 210 | 0x3ec830 | (unique, 0x100000d8, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x100000d8, 4) | (unique, 0x7a800, 4) | inferred |
| 211 | 0x3ec830 | (unique, 0x72200, 1) = cast((unique, 0x100000ee, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ee, 1) | inferred |
| 212 | 0x3ec834 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 213 | 0x3ec834 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec828, 1) |  | (ram, 0x3ec828, 1), (unique, 0x31300, 1) | inferred |
| 214 | 0x3ec838 | if ((register, 0x108, 1)) goto (ram, 0x3ec84c, 1) |  | (ram, 0x3ec84c, 1), (register, 0x108, 1) | inferred |
| 215 | 0x3ec840 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 216 | 0x3ec844 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 217 | 0x3ec844 | (unique, 0x100000ef, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x100000ef, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 218 | 0x3ec844 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 219 | 0x3ec844 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x3ec844 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 221 | 0x3ec844 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 222 | 0x3ec844 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 223 | 0x3ec844 | (unique, 0x72200, 1) = cast((unique, 0x100000ef, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ef, 1) | inferred |
| 224 | 0x3ec848 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 225 | 0x3ec848 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec840, 1) |  | (ram, 0x3ec840, 1), (unique, 0x31300, 1) | inferred |
| 226 | 0x3ec84c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 227 | 0x3ec858 | return  |  | (const, 0x0, 8) | inferred |
| 228 | 0x3ec858 | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 229 | 0x3ec858 | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 230 | 0x3ec858 | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 231 | 0x3ec858 | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 232 | 0x3ec858 | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 233 | 0x3ec858 | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec6f8\n0x3ec718"]
    BB1["Block 1\n0x3ec71c\n0x3ec720"]
    BB2["Block 2\n0x3ec720\n0x3ec720"]
    BB3["Block 3\n0x3ec720\n0x3ec724"]
    BB4["Block 4\n0x3ec72c\n0x3ec72c"]
    BB5["Block 5\n0x3ec738\n0x3ec738"]
    BB6["Block 6\n0x3ec73c\n0x3ec740"]
    BB7["Block 7\n0x3ec740\n0x3ec740"]
    BB8["Block 8\n0x3ec740\n0x3ec744"]
    BB9["Block 9\n0x3ec758\n0x3ec75c"]
    BB10["Block 10\n0x3ec75c\n0x3ec75c"]
    BB11["Block 11\n0x3ec75c\n0x3ec760"]
    BB12["Block 12\n0x3ec768\n0x3ec768"]
    BB13["Block 13\n0x3ec774\n0x3ec774"]
    BB14["Block 14\n0x3ec778\n0x3ec77c"]
    BB15["Block 15\n0x3ec77c\n0x3ec77c"]
    BB16["Block 16\n0x3ec77c\n0x3ec780"]
    BB17["Block 17\n0x3ec78c\n0x3ec794"]
    BB18["Block 18\n0x3ec794\n0x3ec794"]
    BB19["Block 19\n0x3ec794\n0x3ec798"]
    BB20["Block 20\n0x3ec79c\n0x3ec79c"]
    BB21["Block 21\n0x3ec7a8\n0x3ec7ac"]
    BB22["Block 22\n0x3ec7ac\n0x3ec7ac"]
    BB23["Block 23\n0x3ec7ac\n0x3ec7b0"]
    BB24["Block 24\n0x3ec7b8\n0x3ec7b8"]
    BB25["Block 25\n0x3ec7c4\n0x3ec7c4"]
    BB26["Block 26\n0x3ec7c8\n0x3ec7cc"]
    BB27["Block 27\n0x3ec7cc\n0x3ec7cc"]
    BB28["Block 28\n0x3ec7cc\n0x3ec7d0"]
    BB29["Block 29\n0x3ec7e0\n0x3ec7e4"]
    BB30["Block 30\n0x3ec7e4\n0x3ec7e4"]
    BB31["Block 31\n0x3ec7e4\n0x3ec7e8"]
    BB32["Block 32\n0x3ec7f0\n0x3ec7f4"]
    BB33["Block 33\n0x3ec7f4\n0x3ec7f4"]
    BB34["Block 34\n0x3ec7f4\n0x3ec7f8"]
    BB35["Block 35\n0x3ec7fc\n0x3ec80c"]
    BB36["Block 36\n0x3ec810\n0x3ec818"]
    BB37["Block 37\n0x3ec81c\n0x3ec820"]
    BB38["Block 38\n0x3ec820\n0x3ec820"]
    BB39["Block 39\n0x3ec820\n0x3ec824"]
    BB40["Block 40\n0x3ec828\n0x3ec830"]
    BB41["Block 41\n0x3ec830\n0x3ec830"]
    BB42["Block 42\n0x3ec830\n0x3ec834"]
    BB43["Block 43\n0x3ec838\n0x3ec838"]
    BB44["Block 44\n0x3ec840\n0x3ec844"]
    BB45["Block 45\n0x3ec844\n0x3ec844"]
    BB46["Block 46\n0x3ec844\n0x3ec848"]
    BB47["Block 47\n0x3ec84c\n0x3ec858"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB4
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB12
    BB16 -->|"branch true"| BB14
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB21
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB24
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB29
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB32
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB40
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ec6f8 | 0x3ec718 | 0 | 1 |
| 1 | 0x3ec71c | 0x3ec720 | 2 | 2 |
| 2 | 0x3ec720 | 0x3ec720 | 1 | 1 |
| 3 | 0x3ec720 | 0x3ec724 | 2 | 2 |
| 4 | 0x3ec72c | 0x3ec72c | 2 | 2 |
| 5 | 0x3ec738 | 0x3ec738 | 1 | 1 |
| 6 | 0x3ec73c | 0x3ec740 | 2 | 2 |
| 7 | 0x3ec740 | 0x3ec740 | 1 | 1 |
| 8 | 0x3ec740 | 0x3ec744 | 2 | 2 |
| 9 | 0x3ec758 | 0x3ec75c | 2 | 2 |
| 10 | 0x3ec75c | 0x3ec75c | 1 | 1 |
| 11 | 0x3ec75c | 0x3ec760 | 2 | 2 |
| 12 | 0x3ec768 | 0x3ec768 | 2 | 2 |
| 13 | 0x3ec774 | 0x3ec774 | 1 | 1 |
| 14 | 0x3ec778 | 0x3ec77c | 2 | 2 |
| 15 | 0x3ec77c | 0x3ec77c | 1 | 1 |
| 16 | 0x3ec77c | 0x3ec780 | 2 | 2 |
| 17 | 0x3ec78c | 0x3ec794 | 2 | 2 |
| 18 | 0x3ec794 | 0x3ec794 | 1 | 1 |
| 19 | 0x3ec794 | 0x3ec798 | 2 | 2 |
| 20 | 0x3ec79c | 0x3ec79c | 1 | 2 |
| 21 | 0x3ec7a8 | 0x3ec7ac | 2 | 2 |
| 22 | 0x3ec7ac | 0x3ec7ac | 1 | 1 |
| 23 | 0x3ec7ac | 0x3ec7b0 | 2 | 2 |
| 24 | 0x3ec7b8 | 0x3ec7b8 | 2 | 2 |
| 25 | 0x3ec7c4 | 0x3ec7c4 | 1 | 1 |
| 26 | 0x3ec7c8 | 0x3ec7cc | 2 | 2 |
| 27 | 0x3ec7cc | 0x3ec7cc | 1 | 1 |
| 28 | 0x3ec7cc | 0x3ec7d0 | 2 | 2 |
| 29 | 0x3ec7e0 | 0x3ec7e4 | 3 | 2 |
| 30 | 0x3ec7e4 | 0x3ec7e4 | 1 | 1 |
| 31 | 0x3ec7e4 | 0x3ec7e8 | 2 | 2 |
| 32 | 0x3ec7f0 | 0x3ec7f4 | 2 | 2 |
| 33 | 0x3ec7f4 | 0x3ec7f4 | 1 | 1 |
| 34 | 0x3ec7f4 | 0x3ec7f8 | 2 | 2 |
| 35 | 0x3ec7fc | 0x3ec80c | 1 | 2 |
| 36 | 0x3ec810 | 0x3ec818 | 1 | 1 |
| 37 | 0x3ec81c | 0x3ec820 | 2 | 2 |
| 38 | 0x3ec820 | 0x3ec820 | 1 | 1 |
| 39 | 0x3ec820 | 0x3ec824 | 2 | 2 |
| 40 | 0x3ec828 | 0x3ec830 | 3 | 2 |
| 41 | 0x3ec830 | 0x3ec830 | 1 | 1 |
| 42 | 0x3ec830 | 0x3ec834 | 2 | 2 |
| 43 | 0x3ec838 | 0x3ec838 | 1 | 2 |
| 44 | 0x3ec840 | 0x3ec844 | 2 | 2 |
| 45 | 0x3ec844 | 0x3ec844 | 1 | 1 |
| 46 | 0x3ec844 | 0x3ec848 | 2 | 2 |
| 47 | 0x3ec84c | 0x3ec858 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec6f8\n0x3ec71b"]
    BB1["Block 1\n0x3ec71c\n0x3ec727"]
    BB2["Block 2\n0x3ec728\n0x3ec72f"]
    BB3["Block 3\n0x3ec730\n0x3ec737"]
    BB4["Block 4\n0x3ec738\n0x3ec73b"]
    BB5["Block 5\n0x3ec73c\n0x3ec747"]
    BB6["Block 6\n0x3ec748\n0x3ec74f"]
    BB7["Block 7\n0x3ec750\n0x3ec757"]
    BB8["Block 8\n0x3ec758\n0x3ec763"]
    BB9["Block 9\n0x3ec764\n0x3ec76b"]
    BB10["Block 10\n0x3ec76c\n0x3ec773"]
    BB11["Block 11\n0x3ec774\n0x3ec777"]
    BB12["Block 12\n0x3ec778\n0x3ec783"]
    BB13["Block 13\n0x3ec784\n0x3ec78b"]
    BB14["Block 14\n0x3ec78c\n0x3ec79b"]
    BB15["Block 15\n0x3ec79c\n0x3ec79f"]
    BB16["Block 16\n0x3ec7a0\n0x3ec7a7"]
    BB17["Block 17\n0x3ec7a8\n0x3ec7b3"]
    BB18["Block 18\n0x3ec7b4\n0x3ec7bb"]
    BB19["Block 19\n0x3ec7bc\n0x3ec7c3"]
    BB20["Block 20\n0x3ec7c4\n0x3ec7c7"]
    BB21["Block 21\n0x3ec7c8\n0x3ec7d3"]
    BB22["Block 22\n0x3ec7d4\n0x3ec7db"]
    BB23["Block 23\n0x3ec7dc\n0x3ec7df"]
    BB24["Block 24\n0x3ec7e0\n0x3ec7eb"]
    BB25["Block 25\n0x3ec7ec\n0x3ec7ef"]
    BB26["Block 26\n0x3ec7f0\n0x3ec7fb"]
    BB27["Block 27\n0x3ec7fc\n0x3ec80f"]
    BB28["Block 28\n0x3ec810\n0x3ec81b"]
    BB29["Block 29\n0x3ec81c\n0x3ec827"]
    BB30["Block 30\n0x3ec828\n0x3ec837"]
    BB31["Block 31\n0x3ec838\n0x3ec83b"]
    BB32["Block 32\n0x3ec83c\n0x3ec83f"]
    BB33["Block 33\n0x3ec840\n0x3ec84b"]
    BB34["Block 34\n0x3ec84c\n0x3ec85b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ec6f8 | 0x3ec71b | 9 |
| 1 | 0x3ec71c | 0x3ec727 | 3 |
| 2 | 0x3ec728 | 0x3ec72f | 2 |
| 3 | 0x3ec730 | 0x3ec737 | 2 |
| 4 | 0x3ec738 | 0x3ec73b | 1 |
| 5 | 0x3ec73c | 0x3ec747 | 3 |
| 6 | 0x3ec748 | 0x3ec74f | 2 |
| 7 | 0x3ec750 | 0x3ec757 | 2 |
| 8 | 0x3ec758 | 0x3ec763 | 3 |
| 9 | 0x3ec764 | 0x3ec76b | 2 |
| 10 | 0x3ec76c | 0x3ec773 | 2 |
| 11 | 0x3ec774 | 0x3ec777 | 1 |
| 12 | 0x3ec778 | 0x3ec783 | 3 |
| 13 | 0x3ec784 | 0x3ec78b | 2 |
| 14 | 0x3ec78c | 0x3ec79b | 4 |
| 15 | 0x3ec79c | 0x3ec79f | 1 |
| 16 | 0x3ec7a0 | 0x3ec7a7 | 2 |
| 17 | 0x3ec7a8 | 0x3ec7b3 | 3 |
| 18 | 0x3ec7b4 | 0x3ec7bb | 2 |
| 19 | 0x3ec7bc | 0x3ec7c3 | 2 |
| 20 | 0x3ec7c4 | 0x3ec7c7 | 1 |
| 21 | 0x3ec7c8 | 0x3ec7d3 | 3 |
| 22 | 0x3ec7d4 | 0x3ec7db | 2 |
| 23 | 0x3ec7dc | 0x3ec7df | 1 |
| 24 | 0x3ec7e0 | 0x3ec7eb | 3 |
| 25 | 0x3ec7ec | 0x3ec7ef | 1 |
| 26 | 0x3ec7f0 | 0x3ec7fb | 3 |
| 27 | 0x3ec7fc | 0x3ec80f | 5 |
| 28 | 0x3ec810 | 0x3ec81b | 3 |
| 29 | 0x3ec81c | 0x3ec827 | 3 |
| 30 | 0x3ec828 | 0x3ec837 | 4 |
| 31 | 0x3ec838 | 0x3ec83b | 1 |
| 32 | 0x3ec83c | 0x3ec83f | 1 |
| 33 | 0x3ec840 | 0x3ec84b | 3 |
| 34 | 0x3ec84c | 0x3ec85b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 12 | 13 |
| 19 | 20 |
| 24 | 25 |
| 34 | 35 |
| 35 | 36 |
| 42 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x22800, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FreeThunkEntry["FreeThunkEntry"]
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    FreeThunkEntry -->|"call"| sched_yield_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    FreeThunkEntry -->|"call"| sched_yield_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    FreeThunkEntry -->|"call"| sched_yield_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
    None_callee[""]
    FreeThunkEntry -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec720` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec720` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ec738` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec740` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec740` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec75c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec75c` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ec774` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec77c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec77c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec794` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec794` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec7ac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec7ac` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ec7c4` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec7cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec7cc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec7e4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec7e4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec7f4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec7f4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec820` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec820` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec830` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec830` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec844` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec844` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c128` | — | — | INDIRECTION | No | Yes |
| `0x89d020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FreeThunkEntry | — | WRITE | Yes | Yes |
