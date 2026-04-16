# Function: `NewThunkEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ec114` |
| **Signature** | `ALenum NewThunkEntry(ALuint * index)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 210 |
| **Body Range** | `0x3ec114` .. `0x3ec45b` |

## Function Metadata

**Comment:**

alThunk.c:46
DWARF DIE: 201113
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ec114
 * Signature: ALenum NewThunkEntry(ALuint * index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: uint | uint
 * TYPE: ALuint * | ALuint
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: bool | bool
 */

/* alThunk.c:46
   DWARF DIE: 201113
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALenum NewThunkEntry(ALuint *index)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  RefCount RVar5;
  ALuint AVar6;
  ALenum *pAVar7;
  uint uVar8;
  
  do {
                    /* Begin: inline void ReadLock(RWLock * lock)
                       Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar2 = ThunkLock.read_entry_lock;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
    if (bVar4) {
      ThunkLock.read_entry_lock = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  while (iVar2 == 1) {
    sched_yield();
    do {
      iVar2 = ThunkLock.read_entry_lock;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
      if (bVar4) {
        ThunkLock.read_entry_lock = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar2 = ThunkLock.read_lock;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
    if (bVar4) {
      ThunkLock.read_lock = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  while (iVar2 == 1) {
    sched_yield();
    do {
      iVar2 = ThunkLock.read_lock;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
      if (bVar4) {
        ThunkLock.read_lock = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
    RVar5 = ThunkLock.read_count;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      ThunkLock.read_count = ThunkLock.read_count + 1;
    }
  } while (cVar3 != '\0');
  if (RVar5 == 0) {
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar2 = ThunkLock.write_lock;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
      if (bVar4) {
        ThunkLock.write_lock = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    while (iVar2 == 1) {
      sched_yield();
      do {
        iVar2 = ThunkLock.write_lock;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
        if (bVar4) {
          ThunkLock.write_lock = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
  }
  do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
    if (bVar4) {
      ThunkLock.read_lock = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
    if (bVar4) {
      ThunkLock.read_entry_lock = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (ThunkArraySize == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      piVar1 = ThunkArray + uVar8;
      do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 0) goto LAB_003ec264;
      uVar8 = uVar8 + 1;
    } while (uVar8 < ThunkArraySize);
  }
  do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
    RVar5 = ThunkLock.read_count - 1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      ThunkLock.read_count = RVar5;
    }
  } while (cVar3 != '\0');
  if (RVar5 == 0) {
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
      if (bVar4) {
        ThunkLock.write_lock = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  do {
                    /* Begin: inline void WriteLock(RWLock * lock)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
    RVar5 = ThunkLock.write_count;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x9b4604,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      ThunkLock.write_count = ThunkLock.write_count + 1;
    }
  } while (cVar3 != '\0');
  if (RVar5 == 0) {
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar2 = ThunkLock.read_lock;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
      if (bVar4) {
        ThunkLock.read_lock = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    while (iVar2 == 1) {
      sched_yield();
      do {
        iVar2 = ThunkLock.read_lock;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
        if (bVar4) {
          ThunkLock.read_lock = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
  }
  do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar2 = ThunkLock.write_lock;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
    if (bVar4) {
      ThunkLock.write_lock = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  while (iVar2 == 1) {
    sched_yield();
    do {
      iVar2 = ThunkLock.write_lock;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
      if (bVar4) {
        ThunkLock.write_lock = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  pAVar7 = realloc(ThunkArray,(ulong)(ThunkArraySize << 1) << 2);
  AVar6 = ThunkArraySize;
  if (pAVar7 == (ALenum *)0x0) {
    do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
      if (bVar4) {
        ThunkLock.write_lock = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
      RVar5 = ThunkLock.write_count - 1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4604,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        ThunkLock.write_count = RVar5;
      }
    } while (cVar3 != '\0');
    if (RVar5 == 0) {
      do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
        if (bVar4) {
          ThunkLock.read_lock = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    if (LogLevel != NoLog) {
      al_print("(EE)","NewThunkEntry","Realloc failed to increase to %u entries!\n",
               (ulong)(ThunkArraySize << 1));
    }
    return 0xa005;
  }
  memset(pAVar7 + ThunkArraySize,0,(ulong)ThunkArraySize * 4);
  ThunkArraySize = AVar6 << 1;
  ThunkArray = pAVar7;
  pAVar7[uVar8] = 1;
  do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
    if (bVar4) {
      ThunkLock.write_lock = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
    RVar5 = ThunkLock.write_count - 1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x9b4604,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      ThunkLock.write_count = RVar5;
    }
  } while (cVar3 != '\0');
  if (RVar5 == 0) {
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
      if (bVar4) {
        ThunkLock.read_lock = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
LAB_003ec3c4:
  *index = uVar8 + 1;
  return 0;
LAB_003ec264:
  do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
    RVar5 = ThunkLock.read_count - 1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
    if (bVar4) {
      cVar3 = ExclusiveMonitorsStatus();
      ThunkLock.read_count = RVar5;
    }
  } while (cVar3 != '\0');
  if (RVar5 == 0) {
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
      if (bVar4) {
        ThunkLock.write_lock = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  goto LAB_003ec3c4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ec140` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1 | `0x3ec140` | **COPY** | `(unique, 0x100001ba, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 2 | `0x3ec144` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x3ec144` | **CALLOTHER** | `(unique, 0x1000020e, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4 | `0x3ec144` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3ec144` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x3ec144` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x3ec144` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3ec144` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3ec144` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000020e, 1)` | Type cast without changing bit representation |
| 10 | `0x3ec148` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x3ec148` | **CBRANCH** | `` | `(ram, 0x3ec140, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3ec14c` | **INT_EQUAL** | `(unique, 0x100000d5, 1)` | `(unique, 0x1000018e, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 13 | `0x3ec150` | **CBRANCH** | `` | `(ram, 0x3ec174, 1), (unique, 0x100000d5, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ec150` | **MULTIEQUAL** | `(unique, 0x100000d6, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3ec150` | **MULTIEQUAL** | `(unique, 0x100000da, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3ec150` | **MULTIEQUAL** | `(unique, 0x100000e2, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3ec150` | **MULTIEQUAL** | `(unique, 0x100000e6, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3ec150` | **MULTIEQUAL** | `(unique, 0x100000ea, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3ec150` | **MULTIEQUAL** | `(unique, 0x100000ee, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3ec150` | **MULTIEQUAL** | `(unique, 0x100000f2, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3ec150` | **MULTIEQUAL** | `(unique, 0x100000f6, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3ec150` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(unique, 0x100001ba, 4), (unique, 0x100001be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3ec15c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 24 | `0x3ec15c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x100000f2, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3ec15c` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(unique, 0x100000ee, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3ec15c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x100000ea, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3ec15c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x100000d6, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3ec15c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x100000e6, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3ec15c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x100000e2, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3ec15c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x100000da, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3ec15c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100000f6, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3ec160` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3ec160` | **COPY** | `(unique, 0x100001be, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 34 | `0x3ec164` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x3ec164` | **CALLOTHER** | `(unique, 0x1000020f, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x3ec164` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3ec164` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 38 | `0x3ec164` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x3ec164` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3ec164` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3ec164` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000020f, 1)` | Type cast without changing bit representation |
| 42 | `0x3ec168` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x3ec168` | **CBRANCH** | `` | `(ram, 0x3ec160, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3ec17c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3ec17c` | **COPY** | `(unique, 0x100001aa, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 46 | `0x3ec180` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x3ec180` | **CALLOTHER** | `(unique, 0x10000210, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x3ec180` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3ec180` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 50 | `0x3ec180` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 51 | `0x3ec180` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3ec180` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3ec180` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000210, 1)` | Type cast without changing bit representation |
| 54 | `0x3ec184` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x3ec184` | **CBRANCH** | `` | `(ram, 0x3ec17c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3ec188` | **INT_EQUAL** | `(unique, 0x100000fa, 1)` | `(unique, 0x10000192, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 57 | `0x3ec18c` | **CBRANCH** | `` | `(ram, 0x3ec1b0, 1), (unique, 0x100000fa, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3ec18c` | **MULTIEQUAL** | `(unique, 0x100000fb, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3ec18c` | **MULTIEQUAL** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000f6, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3ec18c` | **MULTIEQUAL** | `(unique, 0x10000103, 8)` | `(unique, 0x100000da, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3ec18c` | **MULTIEQUAL** | `(unique, 0x1000010b, 4)` | `(unique, 0x100000e2, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3ec18c` | **MULTIEQUAL** | `(unique, 0x1000010f, 4)` | `(unique, 0x100000e6, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3ec18c` | **MULTIEQUAL** | `(unique, 0x10000113, 4)` | `(unique, 0x100000d6, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3ec18c` | **MULTIEQUAL** | `(unique, 0x10000117, 4)` | `(unique, 0x100000ee, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3ec18c` | **MULTIEQUAL** | `(unique, 0x1000011b, 4)` | `(unique, 0x100000f2, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3ec18c` | **MULTIEQUAL** | `(unique, 0x10000192, 4)` | `(unique, 0x100001aa, 4), (unique, 0x100001ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3ec198` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 68 | `0x3ec198` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000011b, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3ec198` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(unique, 0x10000117, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3ec198` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x100000fb, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3ec198` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x10000113, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3ec198` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x1000010f, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3ec198` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x1000010b, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3ec198` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x10000103, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3ec198` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100000ff, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3ec19c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3ec19c` | **COPY** | `(unique, 0x100001ae, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 78 | `0x3ec1a0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x3ec1a0` | **CALLOTHER** | `(unique, 0x10000211, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x3ec1a0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3ec1a0` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 82 | `0x3ec1a0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x3ec1a0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3ec1a0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3ec1a0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000211, 1)` | Type cast without changing bit representation |
| 86 | `0x3ec1a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x3ec1a4` | **CBRANCH** | `` | `(ram, 0x3ec19c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3ec1b0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000011b, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3ec1b0` | **COPY** | `(unique, 0x100001a2, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 90 | `0x3ec1b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 91 | `0x3ec1b8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 92 | `0x3ec1b8` | **CALLOTHER** | `(unique, 0x10000212, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x3ec1b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3ec1b8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 95 | `0x3ec1b8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3ec1b8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x100001e6, 4), (unique, 0x100001ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3ec1b8` | **COPY** | `(unique, 0x100001e6, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 98 | `0x3ec1b8` | **COPY** | `(unique, 0x100001ea, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 99 | `0x3ec1b8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000212, 1)` | Type cast without changing bit representation |
| 100 | `0x3ec1bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x3ec1bc` | **CBRANCH** | `` | `(ram, 0x3ec1b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3ec1c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100001a2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x3ec1c0` | **CBRANCH** | `` | `(ram, 0x3ec200, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3ec1cc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (unique, 0x1000010f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3ec1cc` | **COPY** | `(unique, 0x100001c2, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 106 | `0x3ec1d0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 107 | `0x3ec1d0` | **CALLOTHER** | `(unique, 0x10000213, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 108 | `0x3ec1d0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3ec1d0` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 110 | `0x3ec1d0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 111 | `0x3ec1d0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3ec1d0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3ec1d0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000213, 1)` | Type cast without changing bit representation |
| 114 | `0x3ec1d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x3ec1d4` | **CBRANCH** | `` | `(ram, 0x3ec1cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3ec1d8` | **INT_EQUAL** | `(unique, 0x1000011f, 1)` | `(unique, 0x10000196, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 117 | `0x3ec1dc` | **CBRANCH** | `` | `(ram, 0x3ec200, 1), (unique, 0x1000011f, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3ec1dc` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3ec1dc` | **MULTIEQUAL** | `(unique, 0x10000124, 4)` | `(unique, 0x10000117, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3ec1dc` | **MULTIEQUAL** | `(unique, 0x10000128, 4)` | `(unique, 0x100000fb, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3ec1dc` | **MULTIEQUAL** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000113, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3ec1dc` | **MULTIEQUAL** | `(unique, 0x10000130, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3ec1dc` | **MULTIEQUAL** | `(unique, 0x10000134, 4)` | `(unique, 0x1000010b, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3ec1dc` | **MULTIEQUAL** | `(unique, 0x10000138, 8)` | `(unique, 0x10000103, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3ec1dc` | **MULTIEQUAL** | `(unique, 0x10000140, 4)` | `(unique, 0x100000ff, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3ec1dc` | **MULTIEQUAL** | `(unique, 0x10000196, 4)` | `(unique, 0x100001c2, 4), (unique, 0x100001c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3ec1e8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 128 | `0x3ec1e8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000120, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3ec1e8` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(unique, 0x10000124, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3ec1e8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x10000128, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3ec1e8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x1000012c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3ec1e8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x10000130, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3ec1e8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x10000134, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3ec1e8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x10000138, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3ec1e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000140, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3ec1ec` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3ec1ec` | **COPY** | `(unique, 0x100001c6, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 138 | `0x3ec1f0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 139 | `0x3ec1f0` | **CALLOTHER** | `(unique, 0x10000214, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 140 | `0x3ec1f0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3ec1f0` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 142 | `0x3ec1f0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 143 | `0x3ec1f0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3ec1f0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3ec1f0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000214, 1)` | Type cast without changing bit representation |
| 146 | `0x3ec1f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x3ec1f4` | **CBRANCH** | `` | `(ram, 0x3ec1ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3ec204` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (unique, 0x100000fb, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3ec204` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x100000ff, 4), (unique, 0x10000140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3ec204` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (unique, 0x10000103, 8), (unique, 0x10000138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3ec204` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (unique, 0x1000010b, 4), (unique, 0x10000134, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3ec204` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (unique, 0x1000010f, 4), (unique, 0x10000130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3ec204` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (unique, 0x10000113, 4), (unique, 0x1000012c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3ec204` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (unique, 0x10000117, 4), (unique, 0x10000124, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3ec204` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (unique, 0x10000120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3ec208` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 157 | `0x3ec208` | **CALLOTHER** | `(unique, 0x10000215, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 158 | `0x3ec208` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3ec208` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x3ec208` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 161 | `0x3ec208` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3ec208` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3ec208` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000215, 1)` | Type cast without changing bit representation |
| 164 | `0x3ec20c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 165 | `0x3ec20c` | **CBRANCH** | `` | `(ram, 0x3ec204, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3ec214` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3ec218` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 168 | `0x3ec218` | **CALLOTHER** | `(unique, 0x10000216, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 169 | `0x3ec218` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3ec218` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x3ec218` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 172 | `0x3ec218` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3ec218` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3ec218` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000216, 1)` | Type cast without changing bit representation |
| 175 | `0x3ec21c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 176 | `0x3ec21c` | **CBRANCH** | `` | `(ram, 0x3ec214, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3ec228` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4614, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 178 | `0x3ec228` | **CBRANCH** | `` | `(ram, 0x3ec28c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3ec22c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x3ec238` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3ec238` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3ec238` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3ec238` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3ec238` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3ec238` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3ec238` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3ec238` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3ec238` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3ec23c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x3ec23c` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x3ec240` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 192 | `0x3ec240` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3ec240` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3ec240` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3ec240` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3ec240` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3ec240` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3ec240` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3ec240` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3ec244` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 201 | `0x3ec244` | **CALLOTHER** | `(unique, 0x10000217, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 202 | `0x3ec244` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 203 | `0x3ec244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x1, 4)` | Store value to memory address |
| 204 | `0x3ec244` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 205 | `0x3ec244` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3ec244` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3ec244` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3ec244` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3ec244` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3ec244` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3ec244` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3ec244` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3ec244` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3ec244` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3ec244` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3ec244` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3ec244` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3ec244` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3ec244` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3ec244` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3ec244` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3ec244` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000217, 1)` | Type cast without changing bit representation |
| 223 | `0x3ec248` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 224 | `0x3ec248` | **CBRANCH** | `` | `(ram, 0x3ec240, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 225 | `0x3ec24c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 226 | `0x3ec24c` | **CBRANCH** | `` | `(ram, 0x3ec264, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x3ec254` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 228 | `0x3ec258` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 229 | `0x3ec25c` | **CBRANCH** | `` | `(ram, 0x3ec238, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 230 | `0x3ec264` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3ec268` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 232 | `0x3ec268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 233 | `0x3ec26c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 234 | `0x3ec26c` | **CALLOTHER** | `(unique, 0x10000218, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 235 | `0x3ec26c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3ec26c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 237 | `0x3ec26c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3ec26c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x100001d6, 4), (unique, 0x100001da, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3ec26c` | **COPY** | `(unique, 0x100001d6, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 240 | `0x3ec26c` | **COPY** | `(unique, 0x100001da, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 241 | `0x3ec26c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000218, 1)` | Type cast without changing bit representation |
| 242 | `0x3ec270` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 243 | `0x3ec270` | **CBRANCH** | `` | `(ram, 0x3ec264, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x3ec274` | **CBRANCH** | `` | `(ram, 0x3ec3c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x3ec27c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3ec280` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 247 | `0x3ec280` | **CALLOTHER** | `(unique, 0x10000219, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 248 | `0x3ec280` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 249 | `0x3ec280` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x3ec280` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 251 | `0x3ec280` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3ec280` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3ec280` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000219, 1)` | Type cast without changing bit representation |
| 254 | `0x3ec284` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 255 | `0x3ec284` | **CBRANCH** | `` | `(ram, 0x3ec27c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3ec28c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 257 | `0x3ec290` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3ec290` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3ec290` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x3ec290` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3ec290` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3ec290` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3ec290` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3ec290` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3ec290` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3ec294` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 267 | `0x3ec294` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 268 | `0x3ec298` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 269 | `0x3ec298` | **CALLOTHER** | `(unique, 0x1000021a, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 270 | `0x3ec298` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 271 | `0x3ec298` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 272 | `0x3ec298` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3ec298` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x100001de, 4), (unique, 0x100001e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3ec298` | **COPY** | `(unique, 0x100001de, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 275 | `0x3ec298` | **COPY** | `(unique, 0x100001e2, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 276 | `0x3ec298` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000021a, 1)` | Type cast without changing bit representation |
| 277 | `0x3ec29c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 278 | `0x3ec29c` | **CBRANCH** | `` | `(ram, 0x3ec290, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 279 | `0x3ec2a0` | **CBRANCH** | `` | `(ram, 0x3ec2b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x3ec2a8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3ec2ac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 282 | `0x3ec2ac` | **CALLOTHER** | `(unique, 0x1000021b, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 283 | `0x3ec2ac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 284 | `0x3ec2ac` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x3ec2ac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 286 | `0x3ec2ac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3ec2ac` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3ec2ac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000021b, 1)` | Type cast without changing bit representation |
| 289 | `0x3ec2b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 290 | `0x3ec2b0` | **CBRANCH** | `` | `(ram, 0x3ec2a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3ec2b8` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3ec2b8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3ec2b8` | **COPY** | `(unique, 0x100001a6, 4)` | `(ram, 0x9b4604, 4)` | Direct copy/assignment of a value |
| 294 | `0x3ec2bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4604, 4), (const, 0x1, 4)` | Integer addition |
| 295 | `0x3ec2c0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 296 | `0x3ec2c0` | **CALLOTHER** | `(unique, 0x1000021c, 1)` | `(const, 0x3f, 4), (const, 0x9b4604, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 297 | `0x3ec2c0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 298 | `0x3ec2c0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 299 | `0x3ec2c0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3ec2c0` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(unique, 0x100001fe, 4), (unique, 0x10000202, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3ec2c0` | **COPY** | `(unique, 0x100001fe, 4)` | `(ram, 0x9b4604, 4)` | Direct copy/assignment of a value |
| 302 | `0x3ec2c0` | **COPY** | `(unique, 0x10000202, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 303 | `0x3ec2c0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000021c, 1)` | Type cast without changing bit representation |
| 304 | `0x3ec2c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 305 | `0x3ec2c4` | **CBRANCH** | `` | `(ram, 0x3ec2b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 306 | `0x3ec2c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100001a6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 307 | `0x3ec2c8` | **CBRANCH** | `` | `(ram, 0x3ec308, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 308 | `0x3ec2d4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3ec2d4` | **COPY** | `(unique, 0x100001b2, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 310 | `0x3ec2d8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 311 | `0x3ec2d8` | **CALLOTHER** | `(unique, 0x1000021d, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 312 | `0x3ec2d8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 313 | `0x3ec2d8` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 314 | `0x3ec2d8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 315 | `0x3ec2d8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3ec2d8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3ec2d8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000021d, 1)` | Type cast without changing bit representation |
| 318 | `0x3ec2dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 319 | `0x3ec2dc` | **CBRANCH** | `` | `(ram, 0x3ec2d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 320 | `0x3ec2e0` | **INT_EQUAL** | `(unique, 0x10000144, 1)` | `(unique, 0x1000019a, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 321 | `0x3ec2e4` | **CBRANCH** | `` | `(ram, 0x3ec308, 1), (unique, 0x10000144, 1)` | Conditional branch based on boolean condition |
| 322 | `0x3ec2e4` | **MULTIEQUAL** | `(unique, 0x10000145, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3ec2e4` | **MULTIEQUAL** | `(unique, 0x10000149, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x3ec2e4` | **MULTIEQUAL** | `(unique, 0x1000014d, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3ec2e4` | **MULTIEQUAL** | `(unique, 0x10000151, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x3ec2e4` | **MULTIEQUAL** | `(unique, 0x10000155, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x3ec2e4` | **MULTIEQUAL** | `(unique, 0x10000159, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x3ec2e4` | **MULTIEQUAL** | `(unique, 0x10000161, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3ec2e4` | **MULTIEQUAL** | `(unique, 0x10000165, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3ec2e4` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(unique, 0x100001b2, 4), (unique, 0x100001b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3ec2f0` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 332 | `0x3ec2f0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000145, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3ec2f0` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(unique, 0x10000149, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3ec2f0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x1000014d, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3ec2f0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x10000151, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3ec2f0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x10000165, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3ec2f0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x10000155, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3ec2f0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x10000159, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3ec2f0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000161, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3ec2f4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3ec2f4` | **COPY** | `(unique, 0x100001b6, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 342 | `0x3ec2f8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 343 | `0x3ec2f8` | **CALLOTHER** | `(unique, 0x1000021e, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 344 | `0x3ec2f8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 345 | `0x3ec2f8` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 346 | `0x3ec2f8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 347 | `0x3ec2f8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3ec2f8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x3ec2f8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000021e, 1)` | Type cast without changing bit representation |
| 350 | `0x3ec2fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 351 | `0x3ec2fc` | **CBRANCH** | `` | `(ram, 0x3ec2f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 352 | `0x3ec310` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (unique, 0x10000165, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x3ec310` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (unique, 0x10000161, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3ec310` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (unique, 0x10000159, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3ec310` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (unique, 0x10000155, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3ec310` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (unique, 0x10000151, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3ec310` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (unique, 0x1000014d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3ec310` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (unique, 0x10000149, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3ec310` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (unique, 0x10000145, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3ec310` | **COPY** | `(unique, 0x100001ca, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 361 | `0x3ec314` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 362 | `0x3ec314` | **CALLOTHER** | `(unique, 0x1000021f, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 363 | `0x3ec314` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 364 | `0x3ec314` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 365 | `0x3ec314` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 366 | `0x3ec314` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x3ec314` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3ec314` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000021f, 1)` | Type cast without changing bit representation |
| 369 | `0x3ec318` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 370 | `0x3ec318` | **CBRANCH** | `` | `(ram, 0x3ec310, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 371 | `0x3ec31c` | **INT_EQUAL** | `(unique, 0x10000169, 1)` | `(unique, 0x1000019e, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 372 | `0x3ec320` | **CBRANCH** | `` | `(ram, 0x3ec344, 1), (unique, 0x10000169, 1)` | Conditional branch based on boolean condition |
| 373 | `0x3ec320` | **MULTIEQUAL** | `(unique, 0x1000016a, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3ec320` | **MULTIEQUAL** | `(unique, 0x1000016e, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3ec320` | **MULTIEQUAL** | `(unique, 0x10000172, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3ec320` | **MULTIEQUAL** | `(unique, 0x1000017a, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3ec320` | **MULTIEQUAL** | `(unique, 0x1000017e, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x3ec320` | **MULTIEQUAL** | `(unique, 0x10000182, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3ec320` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3ec320` | **MULTIEQUAL** | `(unique, 0x1000018a, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3ec320` | **MULTIEQUAL** | `(unique, 0x1000019e, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3ec32c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 383 | `0x3ec32c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000018a, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3ec32c` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(unique, 0x10000186, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3ec32c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x10000182, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3ec32c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x1000017e, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3ec32c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x1000016a, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3ec32c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x1000017a, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3ec32c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x10000172, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x3ec32c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000016e, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3ec330` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3ec330` | **COPY** | `(unique, 0x100001ce, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 393 | `0x3ec334` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 394 | `0x3ec334` | **CALLOTHER** | `(unique, 0x10000220, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 395 | `0x3ec334` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 396 | `0x3ec334` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 397 | `0x3ec334` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 398 | `0x3ec334` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3ec334` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3ec334` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000220, 1)` | Type cast without changing bit representation |
| 401 | `0x3ec338` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 402 | `0x3ec338` | **CBRANCH** | `` | `(ram, 0x3ec330, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 403 | `0x3ec350` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x1000017a, 4), (const, 0x1, 4)` | Left bit shift |
| 404 | `0x3ec350` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 405 | `0x3ec354` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 406 | `0x3ec358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (unique, 0x10000172, 8), (register, 0x4008, 8)` | Direct function call |
| 407 | `0x3ec358` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000018a, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3ec358` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(unique, 0x10000186, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3ec358` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x10000182, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3ec358` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x1000017e, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3ec358` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x1000016a, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3ec358` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x1000017a, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3ec358` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x10000172, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3ec358` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000016e, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3ec358` | **COPY** | `(unique, 0x100001d2, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 416 | `0x3ec360` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 417 | `0x3ec360` | **CBRANCH** | `` | `(ram, 0x3ec3d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 418 | `0x3ec364` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(ram, 0x9b4614, 4)` | Zero-extend integer to a larger bit-width |
| 419 | `0x3ec36c` | **INT_MULT** | `(register, 0x4010, 8)` | `(register, 0x40c8, 8), (const, 0x4, 8)` | Integer multiplication |
| 420 | `0x3ec370` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x3ec374` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 422 | `0x3ec374` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x3ec374` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x3ec374` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3ec374` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3ec374` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3ec374` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3ec374` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x3ec374` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x3ec378` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100001d2, 4), (const, 0x1, 4)` | Left bit shift |
| 431 | `0x3ec38c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 432 | `0x3ec38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 433 | `0x3ec38c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x3ec38c` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x3ec38c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3ec38c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3ec38c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x3ec38c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x4fd00, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x3ec38c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x10000206, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x3ec38c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3ec38c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x3ec38c` | **COPY** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 443 | `0x3ec390` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3ec394` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 445 | `0x3ec394` | **CALLOTHER** | `(unique, 0x10000224, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 446 | `0x3ec394` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 447 | `0x3ec394` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 448 | `0x3ec394` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 449 | `0x3ec394` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x3ec394` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3ec394` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000224, 1)` | Type cast without changing bit representation |
| 452 | `0x3ec398` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 453 | `0x3ec398` | **CBRANCH** | `` | `(ram, 0x3ec390, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 454 | `0x3ec3a0` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x3ec3a4` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4604, 4), (const, 0x1, 4)` | Integer subtraction |
| 456 | `0x3ec3a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 457 | `0x3ec3a8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 458 | `0x3ec3a8` | **CALLOTHER** | `(unique, 0x10000225, 1)` | `(const, 0x3f, 4), (const, 0x9b4604, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 459 | `0x3ec3a8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 460 | `0x3ec3a8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 461 | `0x3ec3a8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x3ec3a8` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x3ec3a8` | **COPY** | `(unique, 0x100001f6, 4)` | `(ram, 0x9b4604, 4)` | Direct copy/assignment of a value |
| 464 | `0x3ec3a8` | **COPY** | `(unique, 0x100001fa, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 465 | `0x3ec3a8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000225, 1)` | Type cast without changing bit representation |
| 466 | `0x3ec3ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 467 | `0x3ec3ac` | **CBRANCH** | `` | `(ram, 0x3ec3a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 468 | `0x3ec3b0` | **CBRANCH** | `` | `(ram, 0x3ec3c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x3ec3b8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x3ec3bc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 471 | `0x3ec3bc` | **CALLOTHER** | `(unique, 0x10000226, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 472 | `0x3ec3bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 473 | `0x3ec3bc` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 474 | `0x3ec3bc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 475 | `0x3ec3bc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x3ec3bc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3ec3bc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000226, 1)` | Type cast without changing bit representation |
| 478 | `0x3ec3c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 479 | `0x3ec3c0` | **CBRANCH** | `` | `(ram, 0x3ec3b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 480 | `0x3ec3c4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3ec3c4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3ec3c4` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3ec3c4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x3ec3c4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3ec3c4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3ec3c4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3ec3c4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3ec3c4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3ec3c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 490 | `0x3ec3cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 491 | `0x3ec3cc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x3ec3cc` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3ec3cc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3ec3cc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3ec3cc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3ec3cc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3ec3cc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3ec3cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3ec3d8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3ec3dc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 501 | `0x3ec3dc` | **CALLOTHER** | `(unique, 0x10000221, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 502 | `0x3ec3dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 503 | `0x3ec3dc` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 504 | `0x3ec3dc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 505 | `0x3ec3dc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3ec3dc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x3ec3dc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000221, 1)` | Type cast without changing bit representation |
| 508 | `0x3ec3e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 509 | `0x3ec3e0` | **CBRANCH** | `` | `(ram, 0x3ec3d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 510 | `0x3ec3e8` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x3ec3ec` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4604, 4), (const, 0x1, 4)` | Integer subtraction |
| 512 | `0x3ec3ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 513 | `0x3ec3f0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 514 | `0x3ec3f0` | **CALLOTHER** | `(unique, 0x10000222, 1)` | `(const, 0x3f, 4), (const, 0x9b4604, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 515 | `0x3ec3f0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 516 | `0x3ec3f0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 517 | `0x3ec3f0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x3ec3f0` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100001f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3ec3f0` | **COPY** | `(unique, 0x100001ee, 4)` | `(ram, 0x9b4604, 4)` | Direct copy/assignment of a value |
| 520 | `0x3ec3f0` | **COPY** | `(unique, 0x100001f2, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 521 | `0x3ec3f0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000222, 1)` | Type cast without changing bit representation |
| 522 | `0x3ec3f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 523 | `0x3ec3f4` | **CBRANCH** | `` | `(ram, 0x3ec3e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 524 | `0x3ec3f8` | **CBRANCH** | `` | `(ram, 0x3ec40c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 525 | `0x3ec400` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3ec404` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 527 | `0x3ec404` | **CALLOTHER** | `(unique, 0x10000223, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 528 | `0x3ec404` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 529 | `0x3ec404` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 530 | `0x3ec404` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 531 | `0x3ec404` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x3ec404` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x3ec404` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000223, 1)` | Type cast without changing bit representation |
| 534 | `0x3ec408` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 535 | `0x3ec408` | **CBRANCH** | `` | `(ram, 0x3ec400, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 536 | `0x3ec40c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x3ec418` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 538 | `0x3ec418` | **CBRANCH** | `` | `(ram, 0x3ec440, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 539 | `0x3ec42c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0x9b4614, 4), (const, 0x1, 4)` | Left bit shift |
| 540 | `0x3ec42c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 541 | `0x3ec43c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100000a5, 8), (unique, 0x100000ad, 8),...` | Direct function call |
| 542 | `0x3ec43c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x3ec43c` | **INDIRECT** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3ec43c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x3ec43c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x3ec43c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x3ec43c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3ec43c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3ec43c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x3ec43c` | **COPY** | `(unique, 0x100000a5, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 551 | `0x3ec43c` | **COPY** | `(unique, 0x100000ad, 8)` | `(const, 0x833f96, 8)` | Direct copy/assignment of a value |
| 552 | `0x3ec43c` | **COPY** | `(unique, 0x100000b5, 8)` | `(const, 0x833fa4, 8)` | Direct copy/assignment of a value |
| 553 | `0x3ec440` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x3ec440` | **MULTIEQUAL** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4), (ram, 0x9b4604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x3ec440` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x3ec440` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x3ec440` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x3ec440` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x3ec440` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x3ec440` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x3ec444` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 562 | `0x3ec444` | **COPY** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4)` | Direct copy/assignment of a value |
| 563 | `0x3ec444` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 564 | `0x3ec444` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 565 | `0x3ec444` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 566 | `0x3ec444` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 567 | `0x3ec444` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 568 | `0x3ec444` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 569 | `0x3ec458` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 570 | `0x3ec458` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 571 | `0x3ec458` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 572 | `0x3ec458` | **COPY** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4)` | Direct copy/assignment of a value |
| 573 | `0x3ec458` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 574 | `0x3ec458` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 575 | `0x3ec458` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 576 | `0x3ec458` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 577 | `0x3ec458` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 578 | `0x3ec458` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 579 | `0x3ec458` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 580 | `0x3ec458` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 581 | `0x3ec458` | **COPY** | `(ram, 0x9b4604, 4)` | `(ram, 0x9b4604, 4)` | Direct copy/assignment of a value |
| 582 | `0x3ec458` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 583 | `0x3ec458` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 584 | `0x3ec458` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 585 | `0x3ec458` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 586 | `0x3ec458` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 587 | `0x3ec458` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 588 | `0x3ec458` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 335 | 1914 | 1579 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 669 | 1913 | 1244 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 593 | 1914 | 1321 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 306 | 1913 | 1607 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 1911 | 1912 | 1 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 1914 | 1915 | 1 |
| index | (register, 0x4000, 8) | ? | — | 674 | 674 | 0 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 60 | 1158 | 1098 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 53 | 1158 | 1105 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 58 | 1158 | 1100 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 93 | 1152 | 1059 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 86 | 1152 | 1066 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 91 | 1152 | 1061 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 123 | 1156 | 1033 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 116 | 1156 | 1040 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 121 | 1156 | 1035 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 156 | 1147 | 991 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 149 | 1147 | 998 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 154 | 1147 | 993 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 185 | 1151 | 966 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 178 | 1151 | 973 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 183 | 1151 | 968 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 206 | 1145 | 939 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 199 | 1145 | 946 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 204 | 1145 | 941 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 239 | 1137 | 898 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 232 | 1137 | 905 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 237 | 1137 | 900 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 271 | 1143 | 872 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 264 | 1143 | 879 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 269 | 1143 | 874 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 292 | 1141 | 849 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 285 | 1141 | 856 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 290 | 1141 | 851 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 325 | 1132 | 807 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 318 | 1132 | 814 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 323 | 1132 | 809 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 838 | 1125 | 287 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 831 | 1125 | 294 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 836 | 1125 | 289 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 861 | 1119 | 258 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 854 | 1119 | 265 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 859 | 1119 | 260 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 371 | 1136 | 765 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 364 | 1136 | 772 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 369 | 1136 | 767 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 394 | 1129 | 735 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 387 | 1129 | 742 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 392 | 1129 | 737 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 419 | 1127 | 708 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 412 | 1127 | 715 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 417 | 1127 | 710 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 440 | 1123 | 683 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 433 | 1123 | 690 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 438 | 1123 | 685 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 473 | 1115 | 642 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 466 | 1115 | 649 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 471 | 1115 | 644 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 503 | 1121 | 618 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 496 | 1121 | 625 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 501 | 1121 | 620 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 536 | 1111 | 575 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 529 | 1111 | 582 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 534 | 1111 | 577 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 724 | 1107 | 383 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 717 | 1107 | 390 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 722 | 1107 | 385 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 753 | 1103 | 350 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 746 | 1103 | 357 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 751 | 1103 | 352 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 776 | 1096 | 320 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 769 | 1096 | 327 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 774 | 1096 | 322 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 610 | 1109 | 499 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 603 | 1109 | 506 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 608 | 1109 | 501 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 639 | 1105 | 466 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 632 | 1105 | 473 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 637 | 1105 | 468 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 662 | 1099 | 437 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 655 | 1099 | 444 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 660 | 1099 | 439 |
| iVar2 | (unique, 0x46200, 4) | ? | — | 316 | 327 | 11 |
| iVar2 | (unique, 0x1000018e, 4) | ? | — | 67 | 2528 | 2461 |
| iVar2 | (unique, 0x10000192, 4) | ? | — | 130 | 2529 | 2399 |
| iVar2 | (unique, 0x10000196, 4) | ? | — | 213 | 2530 | 2317 |
| iVar2 | (unique, 0x1000019a, 4) | ? | — | 447 | 2531 | 2084 |
| iVar2 | (unique, 0x1000019e, 4) | ? | — | 510 | 2532 | 2022 |
| iVar2 | (unique, 0x100001aa, 4) | ? | — | 2529 | 2554 | 25 |
| iVar2 | (unique, 0x100001ae, 4) | ? | — | 2529 | 2555 | 26 |
| iVar2 | (unique, 0x100001b2, 4) | ? | — | 2531 | 2556 | 25 |
| iVar2 | (unique, 0x100001b6, 4) | ? | — | 2531 | 2557 | 26 |
| iVar2 | (unique, 0x100001ba, 4) | ? | — | 2528 | 2558 | 30 |
| iVar2 | (unique, 0x100001be, 4) | ? | — | 2528 | 2559 | 31 |
| iVar2 | (unique, 0x100001c2, 4) | ? | — | 2530 | 2560 | 30 |
| iVar2 | (unique, 0x100001c6, 4) | ? | — | 2530 | 2561 | 31 |
| iVar2 | (unique, 0x100001ca, 4) | ? | — | 2532 | 2562 | 30 |
| iVar2 | (unique, 0x100001ce, 4) | ? | — | 2532 | 2563 | 31 |
| piVar1 | (unique, 0x22800, 8) | ? | — | 316 | 2480 | 2164 |
| pAVar7 | (register, 0x4000, 8) | ? | — | 559 | 2577 | 2018 |
| AVar6 | (unique, 0x100001d2, 4) | ? | — | 578 | 2564 | 1986 |
| RVar5 | (unique, 0x7a800, 4) | ? | — | 823 | 2566 | 1743 |
| RVar5 | (unique, 0x7a800, 4) | ? | — | 356 | 2568 | 2212 |
| RVar5 | (unique, 0x7a800, 4) | ? | — | 738 | 2572 | 1834 |
| RVar5 | (unique, 0x7a800, 4) | ? | — | 624 | 2574 | 1950 |
| RVar5 | (unique, 0x100001a2, 4) | ? | — | 187 | 2552 | 2365 |
| RVar5 | (unique, 0x100001a6, 4) | ? | — | 421 | 2553 | 2132 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 56 | 2578 | 2522 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 89 | 2579 | 2490 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 119 | 2580 | 2461 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 152 | 2581 | 2429 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 181 | 2582 | 2401 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 202 | 2583 | 2381 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 235 | 2584 | 2349 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 267 | 2585 | 2318 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 288 | 2586 | 2298 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 321 | 2587 | 2266 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 834 | 2588 | 1754 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 857 | 2589 | 1732 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 367 | 2590 | 2223 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 390 | 2591 | 2201 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 415 | 2592 | 2177 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 436 | 2593 | 2157 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 469 | 2594 | 2125 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 499 | 2595 | 2096 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 532 | 2596 | 2064 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 720 | 2597 | 1877 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 749 | 2598 | 1849 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 772 | 2599 | 1827 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 606 | 2600 | 1994 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 635 | 2601 | 1966 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 658 | 2602 | 1944 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | ALuint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x40b0, 4) | 0x3ec3c4 | INT_ADD@0x3ec3c8 |
| uVar8 | (register, 0x40b0, 4) | 0x3ec290 | MULTIEQUAL@0x3ec290, INT_ZEXT@0x3ec38c, MULTIEQUAL@0x3ec3c4, MULTIEQUAL@0x3ec3c4 |
| uVar8 | (register, 0x40b0, 4) | 0x3ec238 | INT_ZEXT@0x3ec23c, INT_ADD@0x3ec254, MULTIEQUAL@0x3ec3c4, MULTIEQUAL@0x3ec3c4 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec144 | INT_NOTEQUAL@0x3ec148 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec164 | INT_NOTEQUAL@0x3ec168 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec180 | INT_NOTEQUAL@0x3ec184 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec1a0 | INT_NOTEQUAL@0x3ec1a4 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec1b8 | INT_NOTEQUAL@0x3ec1bc |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec1d0 | INT_NOTEQUAL@0x3ec1d4 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec1f0 | INT_NOTEQUAL@0x3ec1f4 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec208 | INT_NOTEQUAL@0x3ec20c |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec218 | INT_NOTEQUAL@0x3ec21c |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec244 | INT_NOTEQUAL@0x3ec248 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec26c | INT_NOTEQUAL@0x3ec270 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec280 | INT_NOTEQUAL@0x3ec284 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec298 | INT_NOTEQUAL@0x3ec29c |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec2ac | INT_NOTEQUAL@0x3ec2b0 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec2c0 | INT_NOTEQUAL@0x3ec2c4 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec2d8 | INT_NOTEQUAL@0x3ec2dc |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec2f8 | INT_NOTEQUAL@0x3ec2fc |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec314 | INT_NOTEQUAL@0x3ec318 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec334 | INT_NOTEQUAL@0x3ec338 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec3dc | INT_NOTEQUAL@0x3ec3e0 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec3f0 | INT_NOTEQUAL@0x3ec3f4 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec404 | INT_NOTEQUAL@0x3ec408 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec394 | INT_NOTEQUAL@0x3ec398 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec3a8 | INT_NOTEQUAL@0x3ec3ac |
| cVar3 | (unique, 0x71f00, 1) | 0x3ec3bc | INT_NOTEQUAL@0x3ec3c0 |
| iVar2 | (unique, 0x1000018e, 4) | 0x3ec150 | INT_EQUAL@0x3ec14c |
| iVar2 | (unique, 0x10000192, 4) | 0x3ec18c | INT_EQUAL@0x3ec188 |
| iVar2 | (unique, 0x10000196, 4) | 0x3ec1dc | INT_EQUAL@0x3ec1d8 |
| iVar2 | (unique, 0x1000019a, 4) | 0x3ec2e4 | INT_EQUAL@0x3ec2e0 |
| iVar2 | (unique, 0x1000019e, 4) | 0x3ec320 | INT_EQUAL@0x3ec31c |

### SSA Def-Use Graph

Nodes: 132 | Edges: 280

## Decompiler AST

Nodes: 1283 | Edges: 1282

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ec114 | — |
| block_1 | BlockNode | B1 | 0x3ec140 | — |
| block_2 | BlockNode | B2 | 0x3ec144 | — |
| block_3 | BlockNode | B3 | 0x3ec144 | — |
| block_4 | BlockNode | B4 | 0x3ec150 | — |
| block_5 | BlockNode | B5 | 0x3ec15c | — |
| block_6 | BlockNode | B6 | 0x3ec160 | — |
| block_7 | BlockNode | B7 | 0x3ec164 | — |
| block_8 | BlockNode | B8 | 0x3ec164 | — |
| block_9 | BlockNode | B9 | 0x3ec17c | — |
| block_10 | BlockNode | B10 | 0x3ec180 | — |
| block_11 | BlockNode | B11 | 0x3ec180 | — |
| block_12 | BlockNode | B12 | 0x3ec18c | — |
| block_13 | BlockNode | B13 | 0x3ec198 | — |
| block_14 | BlockNode | B14 | 0x3ec19c | — |
| block_15 | BlockNode | B15 | 0x3ec1a0 | — |
| block_16 | BlockNode | B16 | 0x3ec1a0 | — |
| block_17 | BlockNode | B17 | 0x3ec1b0 | — |
| block_18 | BlockNode | B18 | 0x3ec1b8 | — |
| block_19 | BlockNode | B19 | 0x3ec1b8 | — |
| block_20 | BlockNode | B20 | 0x3ec1c0 | — |
| block_21 | BlockNode | B21 | 0x3ec1cc | — |
| block_22 | BlockNode | B22 | 0x3ec1d0 | — |
| block_23 | BlockNode | B23 | 0x3ec1d0 | — |
| block_24 | BlockNode | B24 | 0x3ec1dc | — |
| block_25 | BlockNode | B25 | 0x3ec1e8 | — |
| block_26 | BlockNode | B26 | 0x3ec1ec | — |
| block_27 | BlockNode | B27 | 0x3ec1f0 | — |
| block_28 | BlockNode | B28 | 0x3ec1f0 | — |
| block_29 | BlockNode | B29 | 0x3ec204 | — |
| block_30 | BlockNode | B30 | 0x3ec208 | — |
| block_31 | BlockNode | B31 | 0x3ec208 | — |
| block_32 | BlockNode | B32 | 0x3ec214 | — |
| block_33 | BlockNode | B33 | 0x3ec218 | — |
| block_34 | BlockNode | B34 | 0x3ec218 | — |
| block_35 | BlockNode | B35 | 0x3ec220 | — |
| block_36 | BlockNode | B36 | 0x3ec28c | — |
| block_37 | BlockNode | B37 | 0x3ec22c | — |
| block_38 | BlockNode | B38 | 0x3ec238 | — |
| block_39 | BlockNode | B39 | 0x3ec240 | — |
| block_40 | BlockNode | B40 | 0x3ec244 | — |
| block_41 | BlockNode | B41 | 0x3ec244 | — |
| block_42 | BlockNode | B42 | 0x3ec24c | — |
| block_43 | BlockNode | B43 | 0x3ec264 | — |
| block_44 | BlockNode | B44 | 0x3ec26c | — |
| block_45 | BlockNode | B45 | 0x3ec26c | — |
| block_46 | BlockNode | B46 | 0x3ec274 | — |
| block_47 | BlockNode | B47 | 0x3ec27c | — |
| block_48 | BlockNode | B48 | 0x3ec280 | — |
| block_49 | BlockNode | B49 | 0x3ec280 | — |
| block_50 | BlockNode | B50 | 0x3ec250 | — |
| block_51 | BlockNode | B51 | 0x3ec290 | — |
| block_52 | BlockNode | B52 | 0x3ec298 | — |
| block_53 | BlockNode | B53 | 0x3ec298 | — |
| block_54 | BlockNode | B54 | 0x3ec2a0 | — |
| block_55 | BlockNode | B55 | 0x3ec2a8 | — |
| block_56 | BlockNode | B56 | 0x3ec2ac | — |
| block_57 | BlockNode | B57 | 0x3ec2ac | — |
| block_58 | BlockNode | B58 | 0x3ec2b8 | — |
| block_59 | BlockNode | B59 | 0x3ec2c0 | — |
| block_60 | BlockNode | B60 | 0x3ec2c0 | — |
| block_61 | BlockNode | B61 | 0x3ec2c8 | — |
| block_62 | BlockNode | B62 | 0x3ec2d4 | — |
| block_63 | BlockNode | B63 | 0x3ec2d8 | — |
| block_64 | BlockNode | B64 | 0x3ec2d8 | — |
| block_65 | BlockNode | B65 | 0x3ec2e4 | — |
| block_66 | BlockNode | B66 | 0x3ec2f0 | — |
| block_67 | BlockNode | B67 | 0x3ec2f4 | — |
| block_68 | BlockNode | B68 | 0x3ec2f8 | — |
| block_69 | BlockNode | B69 | 0x3ec2f8 | — |
| block_70 | BlockNode | B70 | 0x3ec310 | — |
| block_71 | BlockNode | B71 | 0x3ec314 | — |
| block_72 | BlockNode | B72 | 0x3ec314 | — |
| block_73 | BlockNode | B73 | 0x3ec320 | — |
| block_74 | BlockNode | B74 | 0x3ec32c | — |
| block_75 | BlockNode | B75 | 0x3ec330 | — |
| block_76 | BlockNode | B76 | 0x3ec334 | — |
| block_77 | BlockNode | B77 | 0x3ec334 | — |
| block_78 | BlockNode | B78 | 0x3ec344 | — |
| block_79 | BlockNode | B79 | 0x3ec3d8 | — |
| block_80 | BlockNode | B80 | 0x3ec3dc | — |
| block_81 | BlockNode | B81 | 0x3ec3dc | — |
| block_82 | BlockNode | B82 | 0x3ec3e8 | — |
| block_83 | BlockNode | B83 | 0x3ec3f0 | — |
| block_84 | BlockNode | B84 | 0x3ec3f0 | — |
| block_85 | BlockNode | B85 | 0x3ec3f8 | — |
| block_86 | BlockNode | B86 | 0x3ec400 | — |
| block_87 | BlockNode | B87 | 0x3ec404 | — |
| block_88 | BlockNode | B88 | 0x3ec404 | — |
| block_89 | BlockNode | B89 | 0x3ec40c | — |
| block_90 | BlockNode | B90 | 0x3ec41c | — |
| block_91 | BlockNode | B91 | 0x3ec440 | — |
| block_92 | BlockNode | B92 | 0x3ec364 | — |
| block_93 | BlockNode | B93 | 0x3ec390 | — |
| block_94 | BlockNode | B94 | 0x3ec394 | — |
| block_95 | BlockNode | B95 | 0x3ec394 | — |
| block_96 | BlockNode | B96 | 0x3ec3a0 | — |
| block_97 | BlockNode | B97 | 0x3ec3a8 | — |
| block_98 | BlockNode | B98 | 0x3ec3a8 | — |
| block_99 | BlockNode | B99 | 0x3ec3b0 | — |
| block_100 | BlockNode | B100 | 0x3ec3b8 | — |
| block_101 | BlockNode | B101 | 0x3ec3bc | — |
| block_102 | BlockNode | B102 | 0x3ec3bc | — |
| block_103 | BlockNode | B103 | 0x3ec3c4 | — |
| stmt_0 | StmtNode | assignment | 0x3ec140 | 0 |
| expr_1 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ec140 | 1 |
| expr_3 | ExprNode | (unique, 0x100001ba, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ec144 | 2 |
| expr_5 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x3ec144 | 3 |
| expr_7 | ExprNode | (unique, 0x1000020e, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x3ec144 | 4 |
| expr_9 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ec144 | 5 |
| expr_11 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | call | 0x3ec144 | 6 |
| expr_13 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ec144 | 7 |
| expr_15 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ec144 | 8 |
| expr_17 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ec144 | 9 |
| expr_19 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000020e, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ec148 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3ec148 | 11 |
| expr_23 | ExprNode | None (ram, 0x3ec140, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ec14c | 12 |
| expr_25 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x1000018e, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ec150 | 13 |
| expr_27 | ExprNode | None (ram, 0x3ec174, 1), (unique, 0x100000d5, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ec150 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d6, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ec150 | 15 |
| expr_31 | ExprNode | (unique, 0x100000da, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ec150 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e2, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ec150 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e6, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ec150 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ea, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ec150 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ee, 4) (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ec150 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f2, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ec150 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f6, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ec150 | 22 |
| expr_45 | ExprNode | (unique, 0x1000018e, 4) (unique, 0x100001ba, 4), (unique, 0x100001be, 4) | — | — |
| stmt_46 | StmtNode | call | 0x3ec15c | 23 |
| expr_47 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ec15c | 24 |
| expr_49 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x100000f2, 4), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ec15c | 25 |
| expr_51 | ExprNode | (ram, 0x9b4604, 4) (unique, 0x100000ee, 4), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ec15c | 26 |
| expr_53 | ExprNode | (ram, 0x9b4608, 4) (unique, 0x100000ea, 4), (const, 0x53, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ec15c | 27 |
| expr_55 | ExprNode | (ram, 0x9b460c, 4) (unique, 0x100000d6, 4), (const, 0x53, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ec15c | 28 |
| expr_57 | ExprNode | (ram, 0x9b4610, 4) (unique, 0x100000e6, 4), (const, 0x53, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ec15c | 29 |
| expr_59 | ExprNode | (ram, 0x9b4614, 4) (unique, 0x100000e2, 4), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ec15c | 30 |
| expr_61 | ExprNode | (ram, 0x9b4618, 8) (unique, 0x100000da, 8), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ec15c | 31 |
| expr_63 | ExprNode | (ram, 0x95d958, 4) (unique, 0x100000f6, 4), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ec160 | 32 |
| expr_65 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ec160 | 33 |
| expr_67 | ExprNode | (unique, 0x100001be, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ec164 | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | call | 0x3ec164 | 35 |
| expr_71 | ExprNode | (unique, 0x1000020f, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x3ec164 | 36 |
| expr_73 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ec164 | 37 |
| expr_75 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | call | 0x3ec164 | 38 |
| expr_77 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ec164 | 39 |
| expr_79 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ec164 | 40 |
| expr_81 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ec164 | 41 |
| expr_83 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000020f, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ec168 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x3ec168 | 43 |
| expr_87 | ExprNode | None (ram, 0x3ec160, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ec17c | 44 |
| expr_89 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (unique, 0x100000ea, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ec17c | 45 |
| expr_91 | ExprNode | (unique, 0x100001aa, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ec180 | 46 |
| expr_93 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | call | 0x3ec180 | 47 |
| expr_95 | ExprNode | (unique, 0x10000210, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x3ec180 | 48 |
| expr_97 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ec180 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | call | 0x3ec180 | 50 |
| expr_101 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ec180 | 51 |
| expr_103 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ec180 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ec180 | 53 |
| expr_107 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000210, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ec184 | 54 |
| expr_109 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x3ec184 | 55 |
| expr_111 | ExprNode | None (ram, 0x3ec17c, 1), (unique, 0x31300, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ec188 | 56 |
| expr_113 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x10000192, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3ec18c | 57 |
| expr_115 | ExprNode | None (ram, 0x3ec1b0, 1), (unique, 0x100000fa, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ec18c | 58 |
| expr_117 | ExprNode | (unique, 0x100000fb, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ec18c | 59 |
| expr_119 | ExprNode | (unique, 0x100000ff, 4) (unique, 0x100000f6, 4), (ram, 0x95d958, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ec18c | 60 |
| expr_121 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000da, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ec18c | 61 |
| expr_123 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x100000e2, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ec18c | 62 |
| expr_125 | ExprNode | (unique, 0x1000010f, 4) (unique, 0x100000e6, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ec18c | 63 |
| expr_127 | ExprNode | (unique, 0x10000113, 4) (unique, 0x100000d6, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ec18c | 64 |
| expr_129 | ExprNode | (unique, 0x10000117, 4) (unique, 0x100000ee, 4), (ram, 0x9b4604, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ec18c | 65 |
| expr_131 | ExprNode | (unique, 0x1000011b, 4) (unique, 0x100000f2, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ec18c | 66 |
| expr_133 | ExprNode | (unique, 0x10000192, 4) (unique, 0x100001aa, 4), (unique, 0x100001ae, 4) | — | — |
| stmt_134 | StmtNode | call | 0x3ec198 | 67 |
| expr_135 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ec198 | 68 |
| expr_137 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x1000011b, 4), (const, 0x92, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ec198 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4604, 4) (unique, 0x10000117, 4), (const, 0x92, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ec198 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4608, 4) (unique, 0x100000fb, 4), (const, 0x92, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ec198 | 71 |
| expr_143 | ExprNode | (ram, 0x9b460c, 4) (unique, 0x10000113, 4), (const, 0x92, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ec198 | 72 |
| expr_145 | ExprNode | (ram, 0x9b4610, 4) (unique, 0x1000010f, 4), (const, 0x92, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ec198 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4614, 4) (unique, 0x1000010b, 4), (const, 0x92, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ec198 | 74 |
| expr_149 | ExprNode | (ram, 0x9b4618, 8) (unique, 0x10000103, 8), (const, 0x92, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ec198 | 75 |
| expr_151 | ExprNode | (ram, 0x95d958, 4) (unique, 0x100000ff, 4), (const, 0x92, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ec19c | 76 |
| expr_153 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ec19c | 77 |
| expr_155 | ExprNode | (unique, 0x100001ae, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ec1a0 | 78 |
| expr_157 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | call | 0x3ec1a0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000211, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x3ec1a0 | 80 |
| expr_161 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ec1a0 | 81 |
| expr_163 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | call | 0x3ec1a0 | 82 |
| expr_165 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ec1a0 | 83 |
| expr_167 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ec1a0 | 84 |
| expr_169 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ec1a0 | 85 |
| expr_171 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000211, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ec1a4 | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x3ec1a4 | 87 |
| expr_175 | ExprNode | None (ram, 0x3ec19c, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ec1b0 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x1000011b, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ec1b0 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a2, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ec1b4 | 90 |
| expr_181 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4600, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ec1b8 | 91 |
| expr_183 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | call | 0x3ec1b8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000212, 1) (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x3ec1b8 | 93 |
| expr_187 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_188 | StmtNode | call | 0x3ec1b8 | 94 |
| expr_189 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ec1b8 | 95 |
| expr_191 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ec1b8 | 96 |
| expr_193 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x100001e6, 4), (unique, 0x100001ea, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ec1b8 | 97 |
| expr_195 | ExprNode | (unique, 0x100001e6, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ec1b8 | 98 |
| expr_197 | ExprNode | (unique, 0x100001ea, 4) (unique, 0x22f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ec1b8 | 99 |
| expr_199 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000212, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ec1bc | 100 |
| expr_201 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x3ec1bc | 101 |
| expr_203 | ExprNode | None (ram, 0x3ec1b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ec1c0 | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (unique, 0x100001a2, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3ec1c0 | 103 |
| expr_207 | ExprNode | None (ram, 0x3ec200, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ec1cc | 104 |
| expr_209 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (unique, 0x1000010f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ec1cc | 105 |
| expr_211 | ExprNode | (unique, 0x100001c2, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ec1d0 | 106 |
| expr_213 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | call | 0x3ec1d0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000213, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x3ec1d0 | 108 |
| expr_217 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ec1d0 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | call | 0x3ec1d0 | 110 |
| expr_221 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ec1d0 | 111 |
| expr_223 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ec1d0 | 112 |
| expr_225 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ec1d0 | 113 |
| expr_227 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000213, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ec1d4 | 114 |
| expr_229 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x3ec1d4 | 115 |
| expr_231 | ExprNode | None (ram, 0x3ec1cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ec1d8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000011f, 1) (unique, 0x10000196, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x3ec1dc | 117 |
| expr_235 | ExprNode | None (ram, 0x3ec200, 1), (unique, 0x1000011f, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ec1dc | 118 |
| expr_237 | ExprNode | (unique, 0x10000120, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ec1dc | 119 |
| expr_239 | ExprNode | (unique, 0x10000124, 4) (unique, 0x10000117, 4), (ram, 0x9b4604, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ec1dc | 120 |
| expr_241 | ExprNode | (unique, 0x10000128, 4) (unique, 0x100000fb, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ec1dc | 121 |
| expr_243 | ExprNode | (unique, 0x1000012c, 4) (unique, 0x10000113, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ec1dc | 122 |
| expr_245 | ExprNode | (unique, 0x10000130, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ec1dc | 123 |
| expr_247 | ExprNode | (unique, 0x10000134, 4) (unique, 0x1000010b, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ec1dc | 124 |
| expr_249 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000103, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ec1dc | 125 |
| expr_251 | ExprNode | (unique, 0x10000140, 4) (unique, 0x100000ff, 4), (ram, 0x95d958, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ec1dc | 126 |
| expr_253 | ExprNode | (unique, 0x10000196, 4) (unique, 0x100001c2, 4), (unique, 0x100001c6, 4) | — | — |
| stmt_254 | StmtNode | call | 0x3ec1e8 | 127 |
| expr_255 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ec1e8 | 128 |
| expr_257 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x10000120, 4), (const, 0xe5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ec1e8 | 129 |
| expr_259 | ExprNode | (ram, 0x9b4604, 4) (unique, 0x10000124, 4), (const, 0xe5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ec1e8 | 130 |
| expr_261 | ExprNode | (ram, 0x9b4608, 4) (unique, 0x10000128, 4), (const, 0xe5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ec1e8 | 131 |
| expr_263 | ExprNode | (ram, 0x9b460c, 4) (unique, 0x1000012c, 4), (const, 0xe5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ec1e8 | 132 |
| expr_265 | ExprNode | (ram, 0x9b4610, 4) (unique, 0x10000130, 4), (const, 0xe5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ec1e8 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4614, 4) (unique, 0x10000134, 4), (const, 0xe5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ec1e8 | 134 |
| expr_269 | ExprNode | (ram, 0x9b4618, 8) (unique, 0x10000138, 8), (const, 0xe5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ec1e8 | 135 |
| expr_271 | ExprNode | (ram, 0x95d958, 4) (unique, 0x10000140, 4), (const, 0xe5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ec1ec | 136 |
| expr_273 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ec1ec | 137 |
| expr_275 | ExprNode | (unique, 0x100001c6, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ec1f0 | 138 |
| expr_277 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | call | 0x3ec1f0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000214, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x3ec1f0 | 140 |
| expr_281 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ec1f0 | 141 |
| expr_283 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | call | 0x3ec1f0 | 142 |
| expr_285 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ec1f0 | 143 |
| expr_287 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ec1f0 | 144 |
| expr_289 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ec1f0 | 145 |
| expr_291 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000214, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ec1f4 | 146 |
| expr_293 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x3ec1f4 | 147 |
| expr_295 | ExprNode | None (ram, 0x3ec1ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ec204 | 148 |
| expr_297 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (unique, 0x100000fb, 4), (unique, 0x10... | — | — |
| stmt_298 | StmtNode | assignment | 0x3ec204 | 149 |
| expr_299 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (unique, 0x100000ff, 4), (unique, 0x10... | — | — |
| stmt_300 | StmtNode | assignment | 0x3ec204 | 150 |
| expr_301 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (unique, 0x10000103, 8), (unique, 0x10... | — | — |
| stmt_302 | StmtNode | assignment | 0x3ec204 | 151 |
| expr_303 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (unique, 0x1000010b, 4), (unique, 0x10... | — | — |
| stmt_304 | StmtNode | assignment | 0x3ec204 | 152 |
| expr_305 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (unique, 0x1000010f, 4), (unique, 0x10... | — | — |
| stmt_306 | StmtNode | assignment | 0x3ec204 | 153 |
| expr_307 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (unique, 0x10000113, 4), (unique, 0x10... | — | — |
| stmt_308 | StmtNode | assignment | 0x3ec204 | 154 |
| expr_309 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (unique, 0x10000117, 4), (unique, 0x10... | — | — |
| stmt_310 | StmtNode | assignment | 0x3ec204 | 155 |
| expr_311 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (unique, 0x1000012... | — | — |
| stmt_312 | StmtNode | assignment | 0x3ec208 | 156 |
| expr_313 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | call | 0x3ec208 | 157 |
| expr_315 | ExprNode | (unique, 0x10000215, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x3ec208 | 158 |
| expr_317 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ec208 | 159 |
| expr_319 | ExprNode | (ram, 0x9b4608, 4) (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | call | 0x3ec208 | 160 |
| expr_321 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ec208 | 161 |
| expr_323 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ec208 | 162 |
| expr_325 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ec208 | 163 |
| expr_327 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000215, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ec20c | 164 |
| expr_329 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x3ec20c | 165 |
| expr_331 | ExprNode | None (ram, 0x3ec204, 1), (unique, 0x31300, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ec214 | 166 |
| expr_333 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ec218 | 167 |
| expr_335 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_336 | StmtNode | call | 0x3ec218 | 168 |
| expr_337 | ExprNode | (unique, 0x10000216, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x3ec218 | 169 |
| expr_339 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ec218 | 170 |
| expr_341 | ExprNode | (ram, 0x9b460c, 4) (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | call | 0x3ec218 | 171 |
| expr_343 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ec218 | 172 |
| expr_345 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ec218 | 173 |
| expr_347 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ec218 | 174 |
| expr_349 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000216, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ec21c | 175 |
| expr_351 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x3ec21c | 176 |
| expr_353 | ExprNode | None (ram, 0x3ec214, 1), (unique, 0x31300, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ec228 | 177 |
| expr_355 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4614, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x3ec228 | 178 |
| expr_357 | ExprNode | None (ram, 0x3ec28c, 1), (unique, 0x31500, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ec22c | 179 |
| expr_359 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ec238 | 180 |
| expr_361 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ec238 | 181 |
| expr_363 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ec238 | 182 |
| expr_365 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ec238 | 183 |
| expr_367 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ec238 | 184 |
| expr_369 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ec238 | 185 |
| expr_371 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ec238 | 186 |
| expr_373 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ec238 | 187 |
| expr_375 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ec238 | 188 |
| expr_377 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ec23c | 189 |
| expr_379 | ExprNode | (unique, 0xab00, 8) (register, 0x40b0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ec23c | 190 |
| expr_381 | ExprNode | (unique, 0x22800, 8) (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | load | 0x3ec240 | 191 |
| expr_383 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ec240 | 192 |
| expr_385 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ec240 | 193 |
| expr_387 | ExprNode | (ram, 0x9b4604, 4) (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ec240 | 194 |
| expr_389 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ec240 | 195 |
| expr_391 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ec240 | 196 |
| expr_393 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3ec240 | 197 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ec140 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 1 | 0x3ec140 | (unique, 0x100001ba, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100001ba, 4) | (ram, 0x9b460c, 4) | inferred |
| 2 | 0x3ec144 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x3ec144 | (unique, 0x1000020e, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x1000020e, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 4 | 0x3ec144 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 5 | 0x3ec144 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x3ec144 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 7 | 0x3ec144 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 8 | 0x3ec144 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 9 | 0x3ec144 | (unique, 0x72200, 1) = cast((unique, 0x1000020e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000020e, 1) | inferred |
| 10 | 0x3ec148 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 11 | 0x3ec148 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec140, 1) |  | (ram, 0x3ec140, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x3ec14c | (unique, 0x100000d5, 1) = int_equal((unique, 0x1000018e, 4), (const, 0x1, 4)) | (unique, 0x100000d5, 1) | (unique, 0x1000018e, 4), (const, 0x1, 4) | inferred |
| 13 | 0x3ec150 | if ((unique, 0x100000d5, 1)) goto (ram, 0x3ec174, 1) |  | (ram, 0x3ec174, 1), (unique, 0x100000d5, 1) | inferred |
| 14 | 0x3ec150 | (unique, 0x100000d6, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (unique, 0x100000d6, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 15 | 0x3ec150 | (unique, 0x100000da, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (unique, 0x100000da, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 16 | 0x3ec150 | (unique, 0x100000e2, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (unique, 0x100000e2, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 17 | 0x3ec150 | (unique, 0x100000e6, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (unique, 0x100000e6, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 18 | 0x3ec150 | (unique, 0x100000ea, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (unique, 0x100000ea, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 19 | 0x3ec150 | (unique, 0x100000ee, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (unique, 0x100000ee, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | inferred |
| 20 | 0x3ec150 | (unique, 0x100000f2, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (unique, 0x100000f2, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 21 | 0x3ec150 | (unique, 0x100000f6, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x100000f6, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 22 | 0x3ec150 | (unique, 0x1000018e, 4) = phi((unique, 0x100001ba, 4), (unique, 0x100001be, 4)) | (unique, 0x1000018e, 4) | (unique, 0x100001ba, 4), (unique, 0x100001be, 4) | inferred |
| 23 | 0x3ec15c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 24 | 0x3ec15c | (ram, 0x9b4600, 4) = indirect((unique, 0x100000f2, 4), (const, 0x53, 4)) | (ram, 0x9b4600, 4) | (unique, 0x100000f2, 4), (const, 0x53, 4) | inferred |
| 25 | 0x3ec15c | (ram, 0x9b4604, 4) = indirect((unique, 0x100000ee, 4), (const, 0x53, 4)) | (ram, 0x9b4604, 4) | (unique, 0x100000ee, 4), (const, 0x53, 4) | inferred |
| 26 | 0x3ec15c | (ram, 0x9b4608, 4) = indirect((unique, 0x100000ea, 4), (const, 0x53, 4)) | (ram, 0x9b4608, 4) | (unique, 0x100000ea, 4), (const, 0x53, 4) | inferred |
| 27 | 0x3ec15c | (ram, 0x9b460c, 4) = indirect((unique, 0x100000d6, 4), (const, 0x53, 4)) | (ram, 0x9b460c, 4) | (unique, 0x100000d6, 4), (const, 0x53, 4) | inferred |
| 28 | 0x3ec15c | (ram, 0x9b4610, 4) = indirect((unique, 0x100000e6, 4), (const, 0x53, 4)) | (ram, 0x9b4610, 4) | (unique, 0x100000e6, 4), (const, 0x53, 4) | inferred |
| 29 | 0x3ec15c | (ram, 0x9b4614, 4) = indirect((unique, 0x100000e2, 4), (const, 0x53, 4)) | (ram, 0x9b4614, 4) | (unique, 0x100000e2, 4), (const, 0x53, 4) | inferred |
| 30 | 0x3ec15c | (ram, 0x9b4618, 8) = indirect((unique, 0x100000da, 8), (const, 0x53, 4)) | (ram, 0x9b4618, 8) | (unique, 0x100000da, 8), (const, 0x53, 4) | inferred |
| 31 | 0x3ec15c | (ram, 0x95d958, 4) = indirect((unique, 0x100000f6, 4), (const, 0x53, 4)) | (ram, 0x95d958, 4) | (unique, 0x100000f6, 4), (const, 0x53, 4) | inferred |
| 32 | 0x3ec160 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 33 | 0x3ec160 | (unique, 0x100001be, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100001be, 4) | (ram, 0x9b460c, 4) | inferred |
| 34 | 0x3ec164 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x3ec164 | (unique, 0x1000020f, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x1000020f, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 36 | 0x3ec164 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 37 | 0x3ec164 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 38 | 0x3ec164 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 39 | 0x3ec164 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 40 | 0x3ec164 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 41 | 0x3ec164 | (unique, 0x72200, 1) = cast((unique, 0x1000020f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000020f, 1) | inferred |
| 42 | 0x3ec168 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 43 | 0x3ec168 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec160, 1) |  | (ram, 0x3ec160, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x3ec17c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (unique, 0x100000ea, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (unique, 0x100000ea, 4) | inferred |
| 45 | 0x3ec17c | (unique, 0x100001aa, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100001aa, 4) | (ram, 0x9b4608, 4) | inferred |
| 46 | 0x3ec180 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 47 | 0x3ec180 | (unique, 0x10000210, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000210, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 48 | 0x3ec180 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 49 | 0x3ec180 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 50 | 0x3ec180 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 51 | 0x3ec180 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 52 | 0x3ec180 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 53 | 0x3ec180 | (unique, 0x72200, 1) = cast((unique, 0x10000210, 1)) | (unique, 0x72200, 1) | (unique, 0x10000210, 1) | inferred |
| 54 | 0x3ec184 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 55 | 0x3ec184 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec17c, 1) |  | (ram, 0x3ec17c, 1), (unique, 0x31300, 1) | inferred |
| 56 | 0x3ec188 | (unique, 0x100000fa, 1) = int_equal((unique, 0x10000192, 4), (const, 0x1, 4)) | (unique, 0x100000fa, 1) | (unique, 0x10000192, 4), (const, 0x1, 4) | inferred |
| 57 | 0x3ec18c | if ((unique, 0x100000fa, 1)) goto (ram, 0x3ec1b0, 1) |  | (ram, 0x3ec1b0, 1), (unique, 0x100000fa, 1) | inferred |
| 58 | 0x3ec18c | (unique, 0x100000fb, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (unique, 0x100000fb, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 59 | 0x3ec18c | (unique, 0x100000ff, 4) = phi((unique, 0x100000f6, 4), (ram, 0x95d958, 4)) | (unique, 0x100000ff, 4) | (unique, 0x100000f6, 4), (ram, 0x95d958, 4) | inferred |
| 60 | 0x3ec18c | (unique, 0x10000103, 8) = phi((unique, 0x100000da, 8), (ram, 0x9b4618, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000da, 8), (ram, 0x9b4618, 8) | inferred |
| 61 | 0x3ec18c | (unique, 0x1000010b, 4) = phi((unique, 0x100000e2, 4), (ram, 0x9b4614, 4)) | (unique, 0x1000010b, 4) | (unique, 0x100000e2, 4), (ram, 0x9b4614, 4) | inferred |
| 62 | 0x3ec18c | (unique, 0x1000010f, 4) = phi((unique, 0x100000e6, 4), (ram, 0x9b4610, 4)) | (unique, 0x1000010f, 4) | (unique, 0x100000e6, 4), (ram, 0x9b4610, 4) | inferred |
| 63 | 0x3ec18c | (unique, 0x10000113, 4) = phi((unique, 0x100000d6, 4), (ram, 0x9b460c, 4)) | (unique, 0x10000113, 4) | (unique, 0x100000d6, 4), (ram, 0x9b460c, 4) | inferred |
| 64 | 0x3ec18c | (unique, 0x10000117, 4) = phi((unique, 0x100000ee, 4), (ram, 0x9b4604, 4)) | (unique, 0x10000117, 4) | (unique, 0x100000ee, 4), (ram, 0x9b4604, 4) | inferred |
| 65 | 0x3ec18c | (unique, 0x1000011b, 4) = phi((unique, 0x100000f2, 4), (ram, 0x9b4600, 4)) | (unique, 0x1000011b, 4) | (unique, 0x100000f2, 4), (ram, 0x9b4600, 4) | inferred |
| 66 | 0x3ec18c | (unique, 0x10000192, 4) = phi((unique, 0x100001aa, 4), (unique, 0x100001ae, 4)) | (unique, 0x10000192, 4) | (unique, 0x100001aa, 4), (unique, 0x100001ae, 4) | inferred |
| 67 | 0x3ec198 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 68 | 0x3ec198 | (ram, 0x9b4600, 4) = indirect((unique, 0x1000011b, 4), (const, 0x92, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000011b, 4), (const, 0x92, 4) | inferred |
| 69 | 0x3ec198 | (ram, 0x9b4604, 4) = indirect((unique, 0x10000117, 4), (const, 0x92, 4)) | (ram, 0x9b4604, 4) | (unique, 0x10000117, 4), (const, 0x92, 4) | inferred |
| 70 | 0x3ec198 | (ram, 0x9b4608, 4) = indirect((unique, 0x100000fb, 4), (const, 0x92, 4)) | (ram, 0x9b4608, 4) | (unique, 0x100000fb, 4), (const, 0x92, 4) | inferred |
| 71 | 0x3ec198 | (ram, 0x9b460c, 4) = indirect((unique, 0x10000113, 4), (const, 0x92, 4)) | (ram, 0x9b460c, 4) | (unique, 0x10000113, 4), (const, 0x92, 4) | inferred |
| 72 | 0x3ec198 | (ram, 0x9b4610, 4) = indirect((unique, 0x1000010f, 4), (const, 0x92, 4)) | (ram, 0x9b4610, 4) | (unique, 0x1000010f, 4), (const, 0x92, 4) | inferred |
| 73 | 0x3ec198 | (ram, 0x9b4614, 4) = indirect((unique, 0x1000010b, 4), (const, 0x92, 4)) | (ram, 0x9b4614, 4) | (unique, 0x1000010b, 4), (const, 0x92, 4) | inferred |
| 74 | 0x3ec198 | (ram, 0x9b4618, 8) = indirect((unique, 0x10000103, 8), (const, 0x92, 4)) | (ram, 0x9b4618, 8) | (unique, 0x10000103, 8), (const, 0x92, 4) | inferred |
| 75 | 0x3ec198 | (ram, 0x95d958, 4) = indirect((unique, 0x100000ff, 4), (const, 0x92, 4)) | (ram, 0x95d958, 4) | (unique, 0x100000ff, 4), (const, 0x92, 4) | inferred |
| 76 | 0x3ec19c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 77 | 0x3ec19c | (unique, 0x100001ae, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100001ae, 4) | (ram, 0x9b4608, 4) | inferred |
| 78 | 0x3ec1a0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x3ec1a0 | (unique, 0x10000211, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000211, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 80 | 0x3ec1a0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 81 | 0x3ec1a0 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 82 | 0x3ec1a0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 83 | 0x3ec1a0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 84 | 0x3ec1a0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 85 | 0x3ec1a0 | (unique, 0x72200, 1) = cast((unique, 0x10000211, 1)) | (unique, 0x72200, 1) | (unique, 0x10000211, 1) | inferred |
| 86 | 0x3ec1a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 87 | 0x3ec1a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec19c, 1) |  | (ram, 0x3ec19c, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x3ec1b0 | (ram, 0x9b4600, 4) = phi((unique, 0x1000011b, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000011b, 4), (ram, 0x9b4600, 4) | inferred |
| 89 | 0x3ec1b0 | (unique, 0x100001a2, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100001a2, 4) | (ram, 0x9b4600, 4) | inferred |
| 90 | 0x3ec1b4 | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 91 | 0x3ec1b8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 92 | 0x3ec1b8 | (unique, 0x10000212, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x10000212, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 93 | 0x3ec1b8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 94 | 0x3ec1b8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 95 | 0x3ec1b8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 96 | 0x3ec1b8 | (ram, 0x9b4600, 4) = phi((unique, 0x100001e6, 4), (unique, 0x100001ea, 4)) | (ram, 0x9b4600, 4) | (unique, 0x100001e6, 4), (unique, 0x100001ea, 4) | inferred |
| 97 | 0x3ec1b8 | (unique, 0x100001e6, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100001e6, 4) | (ram, 0x9b4600, 4) | inferred |
| 98 | 0x3ec1b8 | (unique, 0x100001ea, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001ea, 4) | (unique, 0x22f00, 4) | inferred |
| 99 | 0x3ec1b8 | (unique, 0x72200, 1) = cast((unique, 0x10000212, 1)) | (unique, 0x72200, 1) | (unique, 0x10000212, 1) | inferred |
| 100 | 0x3ec1bc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 101 | 0x3ec1bc | if ((unique, 0x31300, 1)) goto (ram, 0x3ec1b0, 1) |  | (ram, 0x3ec1b0, 1), (unique, 0x31300, 1) | inferred |
| 102 | 0x3ec1c0 | (unique, 0x31300, 1) = int_equal((unique, 0x100001a2, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100001a2, 4), (const, 0x0, 4) | inferred |
| 103 | 0x3ec1c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec200, 1) |  | (ram, 0x3ec200, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x3ec1cc | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (unique, 0x1000010f, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (unique, 0x1000010f, 4) | inferred |
| 105 | 0x3ec1cc | (unique, 0x100001c2, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100001c2, 4) | (ram, 0x9b4610, 4) | inferred |
| 106 | 0x3ec1d0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 107 | 0x3ec1d0 | (unique, 0x10000213, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000213, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 108 | 0x3ec1d0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 109 | 0x3ec1d0 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 110 | 0x3ec1d0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 111 | 0x3ec1d0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 112 | 0x3ec1d0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 113 | 0x3ec1d0 | (unique, 0x72200, 1) = cast((unique, 0x10000213, 1)) | (unique, 0x72200, 1) | (unique, 0x10000213, 1) | inferred |
| 114 | 0x3ec1d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 115 | 0x3ec1d4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec1cc, 1) |  | (ram, 0x3ec1cc, 1), (unique, 0x31300, 1) | inferred |
| 116 | 0x3ec1d8 | (unique, 0x1000011f, 1) = int_equal((unique, 0x10000196, 4), (const, 0x1, 4)) | (unique, 0x1000011f, 1) | (unique, 0x10000196, 4), (const, 0x1, 4) | inferred |
| 117 | 0x3ec1dc | if ((unique, 0x1000011f, 1)) goto (ram, 0x3ec200, 1) |  | (ram, 0x3ec200, 1), (unique, 0x1000011f, 1) | inferred |
| 118 | 0x3ec1dc | (unique, 0x10000120, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (unique, 0x10000120, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 119 | 0x3ec1dc | (unique, 0x10000124, 4) = phi((unique, 0x10000117, 4), (ram, 0x9b4604, 4)) | (unique, 0x10000124, 4) | (unique, 0x10000117, 4), (ram, 0x9b4604, 4) | inferred |
| 120 | 0x3ec1dc | (unique, 0x10000128, 4) = phi((unique, 0x100000fb, 4), (ram, 0x9b4608, 4)) | (unique, 0x10000128, 4) | (unique, 0x100000fb, 4), (ram, 0x9b4608, 4) | inferred |
| 121 | 0x3ec1dc | (unique, 0x1000012c, 4) = phi((unique, 0x10000113, 4), (ram, 0x9b460c, 4)) | (unique, 0x1000012c, 4) | (unique, 0x10000113, 4), (ram, 0x9b460c, 4) | inferred |
| 122 | 0x3ec1dc | (unique, 0x10000130, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (unique, 0x10000130, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 123 | 0x3ec1dc | (unique, 0x10000134, 4) = phi((unique, 0x1000010b, 4), (ram, 0x9b4614, 4)) | (unique, 0x10000134, 4) | (unique, 0x1000010b, 4), (ram, 0x9b4614, 4) | inferred |
| 124 | 0x3ec1dc | (unique, 0x10000138, 8) = phi((unique, 0x10000103, 8), (ram, 0x9b4618, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000103, 8), (ram, 0x9b4618, 8) | inferred |
| 125 | 0x3ec1dc | (unique, 0x10000140, 4) = phi((unique, 0x100000ff, 4), (ram, 0x95d958, 4)) | (unique, 0x10000140, 4) | (unique, 0x100000ff, 4), (ram, 0x95d958, 4) | inferred |
| 126 | 0x3ec1dc | (unique, 0x10000196, 4) = phi((unique, 0x100001c2, 4), (unique, 0x100001c6, 4)) | (unique, 0x10000196, 4) | (unique, 0x100001c2, 4), (unique, 0x100001c6, 4) | inferred |
| 127 | 0x3ec1e8 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 128 | 0x3ec1e8 | (ram, 0x9b4600, 4) = indirect((unique, 0x10000120, 4), (const, 0xe5, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000120, 4), (const, 0xe5, 4) | inferred |
| 129 | 0x3ec1e8 | (ram, 0x9b4604, 4) = indirect((unique, 0x10000124, 4), (const, 0xe5, 4)) | (ram, 0x9b4604, 4) | (unique, 0x10000124, 4), (const, 0xe5, 4) | inferred |
| 130 | 0x3ec1e8 | (ram, 0x9b4608, 4) = indirect((unique, 0x10000128, 4), (const, 0xe5, 4)) | (ram, 0x9b4608, 4) | (unique, 0x10000128, 4), (const, 0xe5, 4) | inferred |
| 131 | 0x3ec1e8 | (ram, 0x9b460c, 4) = indirect((unique, 0x1000012c, 4), (const, 0xe5, 4)) | (ram, 0x9b460c, 4) | (unique, 0x1000012c, 4), (const, 0xe5, 4) | inferred |
| 132 | 0x3ec1e8 | (ram, 0x9b4610, 4) = indirect((unique, 0x10000130, 4), (const, 0xe5, 4)) | (ram, 0x9b4610, 4) | (unique, 0x10000130, 4), (const, 0xe5, 4) | inferred |
| 133 | 0x3ec1e8 | (ram, 0x9b4614, 4) = indirect((unique, 0x10000134, 4), (const, 0xe5, 4)) | (ram, 0x9b4614, 4) | (unique, 0x10000134, 4), (const, 0xe5, 4) | inferred |
| 134 | 0x3ec1e8 | (ram, 0x9b4618, 8) = indirect((unique, 0x10000138, 8), (const, 0xe5, 4)) | (ram, 0x9b4618, 8) | (unique, 0x10000138, 8), (const, 0xe5, 4) | inferred |
| 135 | 0x3ec1e8 | (ram, 0x95d958, 4) = indirect((unique, 0x10000140, 4), (const, 0xe5, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000140, 4), (const, 0xe5, 4) | inferred |
| 136 | 0x3ec1ec | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 137 | 0x3ec1ec | (unique, 0x100001c6, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100001c6, 4) | (ram, 0x9b4610, 4) | inferred |
| 138 | 0x3ec1f0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 139 | 0x3ec1f0 | (unique, 0x10000214, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000214, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 140 | 0x3ec1f0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 141 | 0x3ec1f0 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 142 | 0x3ec1f0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 143 | 0x3ec1f0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 144 | 0x3ec1f0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 145 | 0x3ec1f0 | (unique, 0x72200, 1) = cast((unique, 0x10000214, 1)) | (unique, 0x72200, 1) | (unique, 0x10000214, 1) | inferred |
| 146 | 0x3ec1f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 147 | 0x3ec1f4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec1ec, 1) |  | (ram, 0x3ec1ec, 1), (unique, 0x31300, 1) | inferred |
| 148 | 0x3ec204 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (unique, 0x100000fb, 4), (unique, 0x10000128, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (unique, 0x100000fb, 4), (unique, 0x10000128, 4) | inferred |
| 149 | 0x3ec204 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (unique, 0x100000ff, 4), (unique, 0x10000140, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (unique, 0x100000ff, 4), (unique, 0x10000140, 4) | inferred |
| 150 | 0x3ec204 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (unique, 0x10000103, 8), (unique, 0x10000138, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (unique, 0x10000103, 8), (unique, 0x10000138, 8) | inferred |
| 151 | 0x3ec204 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (unique, 0x1000010b, 4), (unique, 0x10000134, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (unique, 0x1000010b, 4), (unique, 0x10000134, 4) | inferred |
| 152 | 0x3ec204 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (unique, 0x1000010f, 4), (unique, 0x10000130, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (unique, 0x1000010f, 4), (unique, 0x10000130, 4) | inferred |
| 153 | 0x3ec204 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (unique, 0x10000113, 4), (unique, 0x1000012c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (unique, 0x10000113, 4), (unique, 0x1000012c, 4) | inferred |
| 154 | 0x3ec204 | (ram, 0x9b4604, 4) = phi((ram, 0x9b4604, 4), (unique, 0x10000117, 4), (unique, 0x10000124, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (unique, 0x10000117, 4), (unique, 0x10000124, 4) | inferred |
| 155 | 0x3ec204 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (unique, 0x10000120, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (unique, 0x10000120, 4) | inferred |
| 156 | 0x3ec208 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 157 | 0x3ec208 | (unique, 0x10000215, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000215, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 158 | 0x3ec208 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 159 | 0x3ec208 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 160 | 0x3ec208 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 161 | 0x3ec208 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 162 | 0x3ec208 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 163 | 0x3ec208 | (unique, 0x72200, 1) = cast((unique, 0x10000215, 1)) | (unique, 0x72200, 1) | (unique, 0x10000215, 1) | inferred |
| 164 | 0x3ec20c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 165 | 0x3ec20c | if ((unique, 0x31300, 1)) goto (ram, 0x3ec204, 1) |  | (ram, 0x3ec204, 1), (unique, 0x31300, 1) | inferred |
| 166 | 0x3ec214 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 167 | 0x3ec218 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 168 | 0x3ec218 | (unique, 0x10000216, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000216, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 169 | 0x3ec218 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 170 | 0x3ec218 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 171 | 0x3ec218 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 172 | 0x3ec218 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 173 | 0x3ec218 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 174 | 0x3ec218 | (unique, 0x72200, 1) = cast((unique, 0x10000216, 1)) | (unique, 0x72200, 1) | (unique, 0x10000216, 1) | inferred |
| 175 | 0x3ec21c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 176 | 0x3ec21c | if ((unique, 0x31300, 1)) goto (ram, 0x3ec214, 1) |  | (ram, 0x3ec214, 1), (unique, 0x31300, 1) | inferred |
| 177 | 0x3ec228 | (unique, 0x31500, 1) = int_equal((ram, 0x9b4614, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b4614, 4), (const, 0x0, 4) | inferred |
| 178 | 0x3ec228 | if ((unique, 0x31500, 1)) goto (ram, 0x3ec28c, 1) |  | (ram, 0x3ec28c, 1), (unique, 0x31500, 1) | inferred |
| 179 | 0x3ec22c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x3ec238 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 181 | 0x3ec238 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 182 | 0x3ec238 | (ram, 0x9b4604, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | inferred |
| 183 | 0x3ec238 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 184 | 0x3ec238 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 185 | 0x3ec238 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 186 | 0x3ec238 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 187 | 0x3ec238 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 188 | 0x3ec238 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 189 | 0x3ec23c | (unique, 0xab00, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0xab00, 8) | (register, 0x40b0, 4) | inferred |
| 190 | 0x3ec23c | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 191 | 0x3ec240 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 192 | 0x3ec240 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 193 | 0x3ec240 | (ram, 0x9b4604, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | inferred |
| 194 | 0x3ec240 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 195 | 0x3ec240 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 196 | 0x3ec240 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 197 | 0x3ec240 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 198 | 0x3ec240 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 199 | 0x3ec240 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 200 | 0x3ec244 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 201 | 0x3ec244 | (unique, 0x10000217, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x10000217, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 202 | 0x3ec244 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 203 | 0x3ec244 | *((unique, 0x22800, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x1, 4) | exact |
| 204 | 0x3ec244 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 205 | 0x3ec244 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 206 | 0x3ec244 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x142, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x142, 4) | inferred |
| 207 | 0x3ec244 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 208 | 0x3ec244 | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0x142, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0x142, 4) | inferred |
| 209 | 0x3ec244 | (ram, 0x9b4604, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | inferred |
| 210 | 0x3ec244 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x142, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x142, 4) | inferred |
| 211 | 0x3ec244 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 212 | 0x3ec244 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x142, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x142, 4) | inferred |
| 213 | 0x3ec244 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 214 | 0x3ec244 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x142, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x142, 4) | inferred |
| 215 | 0x3ec244 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 216 | 0x3ec244 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x142, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x142, 4) | inferred |
| 217 | 0x3ec244 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 218 | 0x3ec244 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x142, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x142, 4) | inferred |
| 219 | 0x3ec244 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 220 | 0x3ec244 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x142, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x142, 4) | inferred |
| 221 | 0x3ec244 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 222 | 0x3ec244 | (unique, 0x72200, 1) = cast((unique, 0x10000217, 1)) | (unique, 0x72200, 1) | (unique, 0x10000217, 1) | inferred |
| 223 | 0x3ec248 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 224 | 0x3ec248 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec240, 1) |  | (ram, 0x3ec240, 1), (unique, 0x31300, 1) | inferred |
| 225 | 0x3ec24c | (unique, 0x31500, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 226 | 0x3ec24c | if ((unique, 0x31500, 1)) goto (ram, 0x3ec264, 1) |  | (ram, 0x3ec264, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x3ec254 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 228 | 0x3ec258 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x9b4614, 4) | inferred |
| 229 | 0x3ec25c | if ((register, 0x105, 1)) goto (ram, 0x3ec238, 1) |  | (ram, 0x3ec238, 1), (register, 0x105, 1) | inferred |
| 230 | 0x3ec264 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 231 | 0x3ec268 | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 232 | 0x3ec268 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 233 | 0x3ec26c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 234 | 0x3ec26c | (unique, 0x10000218, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x10000218, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 235 | 0x3ec26c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 236 | 0x3ec26c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 237 | 0x3ec26c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 238 | 0x3ec26c | (ram, 0x9b4600, 4) = phi((unique, 0x100001d6, 4), (unique, 0x100001da, 4)) | (ram, 0x9b4600, 4) | (unique, 0x100001d6, 4), (unique, 0x100001da, 4) | inferred |
| 239 | 0x3ec26c | (unique, 0x100001d6, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100001d6, 4) | (ram, 0x9b4600, 4) | inferred |
| 240 | 0x3ec26c | (unique, 0x100001da, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x100001da, 4) | (unique, 0x7a800, 4) | inferred |
| 241 | 0x3ec26c | (unique, 0x72200, 1) = cast((unique, 0x10000218, 1)) | (unique, 0x72200, 1) | (unique, 0x10000218, 1) | inferred |
| 242 | 0x3ec270 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 243 | 0x3ec270 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec264, 1) |  | (ram, 0x3ec264, 1), (unique, 0x31300, 1) | inferred |
| 244 | 0x3ec274 | if ((register, 0x108, 1)) goto (ram, 0x3ec3c4, 1) |  | (ram, 0x3ec3c4, 1), (register, 0x108, 1) | inferred |
| 245 | 0x3ec27c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 246 | 0x3ec280 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 247 | 0x3ec280 | (unique, 0x10000219, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000219, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 248 | 0x3ec280 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 249 | 0x3ec280 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 250 | 0x3ec280 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 251 | 0x3ec280 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 252 | 0x3ec280 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 253 | 0x3ec280 | (unique, 0x72200, 1) = cast((unique, 0x10000219, 1)) | (unique, 0x72200, 1) | (unique, 0x10000219, 1) | inferred |
| 254 | 0x3ec284 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 255 | 0x3ec284 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec27c, 1) |  | (ram, 0x3ec27c, 1), (unique, 0x31300, 1) | inferred |
| 256 | 0x3ec28c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 257 | 0x3ec290 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 258 | 0x3ec290 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 259 | 0x3ec290 | (ram, 0x9b4604, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | inferred |
| 260 | 0x3ec290 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 261 | 0x3ec290 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 262 | 0x3ec290 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 263 | 0x3ec290 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 264 | 0x3ec290 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 265 | 0x3ec290 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 266 | 0x3ec294 | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 267 | 0x3ec294 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 268 | 0x3ec298 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 269 | 0x3ec298 | (unique, 0x1000021a, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x1000021a, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 270 | 0x3ec298 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 271 | 0x3ec298 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 272 | 0x3ec298 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 273 | 0x3ec298 | (ram, 0x9b4600, 4) = phi((unique, 0x100001de, 4), (unique, 0x100001e2, 4)) | (ram, 0x9b4600, 4) | (unique, 0x100001de, 4), (unique, 0x100001e2, 4) | inferred |
| 274 | 0x3ec298 | (unique, 0x100001de, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100001de, 4) | (ram, 0x9b4600, 4) | inferred |
| 275 | 0x3ec298 | (unique, 0x100001e2, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x100001e2, 4) | (unique, 0x7a800, 4) | inferred |
| 276 | 0x3ec298 | (unique, 0x72200, 1) = cast((unique, 0x1000021a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000021a, 1) | inferred |
| 277 | 0x3ec29c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 278 | 0x3ec29c | if ((unique, 0x31300, 1)) goto (ram, 0x3ec290, 1) |  | (ram, 0x3ec290, 1), (unique, 0x31300, 1) | inferred |
| 279 | 0x3ec2a0 | if ((register, 0x108, 1)) goto (ram, 0x3ec2b4, 1) |  | (ram, 0x3ec2b4, 1), (register, 0x108, 1) | inferred |
| 280 | 0x3ec2a8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 281 | 0x3ec2ac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 282 | 0x3ec2ac | (unique, 0x1000021b, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000021b, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 283 | 0x3ec2ac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 284 | 0x3ec2ac | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 285 | 0x3ec2ac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 286 | 0x3ec2ac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 287 | 0x3ec2ac | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 288 | 0x3ec2ac | (unique, 0x72200, 1) = cast((unique, 0x1000021b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000021b, 1) | inferred |
| 289 | 0x3ec2b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 290 | 0x3ec2b0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec2a8, 1) |  | (ram, 0x3ec2a8, 1), (unique, 0x31300, 1) | inferred |
| 291 | 0x3ec2b8 | (ram, 0x9b4604, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | inferred |
| 292 | 0x3ec2b8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 293 | 0x3ec2b8 | (unique, 0x100001a6, 4) = copy((ram, 0x9b4604, 4)) | (unique, 0x100001a6, 4) | (ram, 0x9b4604, 4) | inferred |
| 294 | 0x3ec2bc | (unique, 0x22f00, 4) = (ram, 0x9b4604, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4604, 4), (const, 0x1, 4) | exact |
| 295 | 0x3ec2c0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 296 | 0x3ec2c0 | (unique, 0x1000021c, 1) = (const, 0x3f, 4)((const, 0x9b4604, 8), (const, 0x10, 1)) | (unique, 0x1000021c, 1) | (const, 0x3f, 4), (const, 0x9b4604, 8), (const, 0x10, 1) | inferred |
| 297 | 0x3ec2c0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 298 | 0x3ec2c0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 299 | 0x3ec2c0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 300 | 0x3ec2c0 | (ram, 0x9b4604, 4) = phi((unique, 0x100001fe, 4), (unique, 0x10000202, 4)) | (ram, 0x9b4604, 4) | (unique, 0x100001fe, 4), (unique, 0x10000202, 4) | inferred |
| 301 | 0x3ec2c0 | (unique, 0x100001fe, 4) = copy((ram, 0x9b4604, 4)) | (unique, 0x100001fe, 4) | (ram, 0x9b4604, 4) | inferred |
| 302 | 0x3ec2c0 | (unique, 0x10000202, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000202, 4) | (unique, 0x22f00, 4) | inferred |
| 303 | 0x3ec2c0 | (unique, 0x72200, 1) = cast((unique, 0x1000021c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000021c, 1) | inferred |
| 304 | 0x3ec2c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 305 | 0x3ec2c4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec2b8, 1) |  | (ram, 0x3ec2b8, 1), (unique, 0x31300, 1) | inferred |
| 306 | 0x3ec2c8 | (unique, 0x31300, 1) = int_equal((unique, 0x100001a6, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100001a6, 4), (const, 0x0, 4) | inferred |
| 307 | 0x3ec2c8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec308, 1) |  | (ram, 0x3ec308, 1), (unique, 0x31300, 1) | inferred |
| 308 | 0x3ec2d4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 309 | 0x3ec2d4 | (unique, 0x100001b2, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100001b2, 4) | (ram, 0x9b4608, 4) | inferred |
| 310 | 0x3ec2d8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 311 | 0x3ec2d8 | (unique, 0x1000021d, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000021d, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 312 | 0x3ec2d8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 313 | 0x3ec2d8 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 314 | 0x3ec2d8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 315 | 0x3ec2d8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 316 | 0x3ec2d8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 317 | 0x3ec2d8 | (unique, 0x72200, 1) = cast((unique, 0x1000021d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000021d, 1) | inferred |
| 318 | 0x3ec2dc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 319 | 0x3ec2dc | if ((unique, 0x31300, 1)) goto (ram, 0x3ec2d4, 1) |  | (ram, 0x3ec2d4, 1), (unique, 0x31300, 1) | inferred |
| 320 | 0x3ec2e0 | (unique, 0x10000144, 1) = int_equal((unique, 0x1000019a, 4), (const, 0x1, 4)) | (unique, 0x10000144, 1) | (unique, 0x1000019a, 4), (const, 0x1, 4) | inferred |
| 321 | 0x3ec2e4 | if ((unique, 0x10000144, 1)) goto (ram, 0x3ec308, 1) |  | (ram, 0x3ec308, 1), (unique, 0x10000144, 1) | inferred |
| 322 | 0x3ec2e4 | (unique, 0x10000145, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (unique, 0x10000145, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 323 | 0x3ec2e4 | (unique, 0x10000149, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (unique, 0x10000149, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | inferred |
| 324 | 0x3ec2e4 | (unique, 0x1000014d, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (unique, 0x1000014d, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 325 | 0x3ec2e4 | (unique, 0x10000151, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (unique, 0x10000151, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 326 | 0x3ec2e4 | (unique, 0x10000155, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (unique, 0x10000155, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 327 | 0x3ec2e4 | (unique, 0x10000159, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (unique, 0x10000159, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 328 | 0x3ec2e4 | (unique, 0x10000161, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x10000161, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 329 | 0x3ec2e4 | (unique, 0x10000165, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (unique, 0x10000165, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 330 | 0x3ec2e4 | (unique, 0x1000019a, 4) = phi((unique, 0x100001b2, 4), (unique, 0x100001b6, 4)) | (unique, 0x1000019a, 4) | (unique, 0x100001b2, 4), (unique, 0x100001b6, 4) | inferred |
| 331 | 0x3ec2f0 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 332 | 0x3ec2f0 | (ram, 0x9b4600, 4) = indirect((unique, 0x10000145, 4), (const, 0x1cf, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000145, 4), (const, 0x1cf, 4) | inferred |
| 333 | 0x3ec2f0 | (ram, 0x9b4604, 4) = indirect((unique, 0x10000149, 4), (const, 0x1cf, 4)) | (ram, 0x9b4604, 4) | (unique, 0x10000149, 4), (const, 0x1cf, 4) | inferred |
| 334 | 0x3ec2f0 | (ram, 0x9b4608, 4) = indirect((unique, 0x1000014d, 4), (const, 0x1cf, 4)) | (ram, 0x9b4608, 4) | (unique, 0x1000014d, 4), (const, 0x1cf, 4) | inferred |
| 335 | 0x3ec2f0 | (ram, 0x9b460c, 4) = indirect((unique, 0x10000151, 4), (const, 0x1cf, 4)) | (ram, 0x9b460c, 4) | (unique, 0x10000151, 4), (const, 0x1cf, 4) | inferred |
| 336 | 0x3ec2f0 | (ram, 0x9b4610, 4) = indirect((unique, 0x10000165, 4), (const, 0x1cf, 4)) | (ram, 0x9b4610, 4) | (unique, 0x10000165, 4), (const, 0x1cf, 4) | inferred |
| 337 | 0x3ec2f0 | (ram, 0x9b4614, 4) = indirect((unique, 0x10000155, 4), (const, 0x1cf, 4)) | (ram, 0x9b4614, 4) | (unique, 0x10000155, 4), (const, 0x1cf, 4) | inferred |
| 338 | 0x3ec2f0 | (ram, 0x9b4618, 8) = indirect((unique, 0x10000159, 8), (const, 0x1cf, 4)) | (ram, 0x9b4618, 8) | (unique, 0x10000159, 8), (const, 0x1cf, 4) | inferred |
| 339 | 0x3ec2f0 | (ram, 0x95d958, 4) = indirect((unique, 0x10000161, 4), (const, 0x1cf, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000161, 4), (const, 0x1cf, 4) | inferred |
| 340 | 0x3ec2f4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 341 | 0x3ec2f4 | (unique, 0x100001b6, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100001b6, 4) | (ram, 0x9b4608, 4) | inferred |
| 342 | 0x3ec2f8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 343 | 0x3ec2f8 | (unique, 0x1000021e, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000021e, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 344 | 0x3ec2f8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 345 | 0x3ec2f8 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 346 | 0x3ec2f8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 347 | 0x3ec2f8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 348 | 0x3ec2f8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 349 | 0x3ec2f8 | (unique, 0x72200, 1) = cast((unique, 0x1000021e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000021e, 1) | inferred |
| 350 | 0x3ec2fc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 351 | 0x3ec2fc | if ((unique, 0x31300, 1)) goto (ram, 0x3ec2f4, 1) |  | (ram, 0x3ec2f4, 1), (unique, 0x31300, 1) | inferred |
| 352 | 0x3ec310 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (unique, 0x10000165, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (unique, 0x10000165, 4) | inferred |
| 353 | 0x3ec310 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (unique, 0x10000161, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (unique, 0x10000161, 4) | inferred |
| 354 | 0x3ec310 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (unique, 0x10000159, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (unique, 0x10000159, 8) | inferred |
| 355 | 0x3ec310 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (unique, 0x10000155, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (unique, 0x10000155, 4) | inferred |
| 356 | 0x3ec310 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (unique, 0x10000151, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (unique, 0x10000151, 4) | inferred |
| 357 | 0x3ec310 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (unique, 0x1000014d, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (unique, 0x1000014d, 4) | inferred |
| 358 | 0x3ec310 | (ram, 0x9b4604, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (unique, 0x10000149, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (unique, 0x10000149, 4) | inferred |
| 359 | 0x3ec310 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (unique, 0x10000145, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (unique, 0x10000145, 4) | inferred |
| 360 | 0x3ec310 | (unique, 0x100001ca, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100001ca, 4) | (ram, 0x9b4610, 4) | inferred |
| 361 | 0x3ec314 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 362 | 0x3ec314 | (unique, 0x1000021f, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000021f, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 363 | 0x3ec314 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 364 | 0x3ec314 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 365 | 0x3ec314 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 366 | 0x3ec314 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 367 | 0x3ec314 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 368 | 0x3ec314 | (unique, 0x72200, 1) = cast((unique, 0x1000021f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000021f, 1) | inferred |
| 369 | 0x3ec318 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 370 | 0x3ec318 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec310, 1) |  | (ram, 0x3ec310, 1), (unique, 0x31300, 1) | inferred |
| 371 | 0x3ec31c | (unique, 0x10000169, 1) = int_equal((unique, 0x1000019e, 4), (const, 0x1, 4)) | (unique, 0x10000169, 1) | (unique, 0x1000019e, 4), (const, 0x1, 4) | inferred |
| 372 | 0x3ec320 | if ((unique, 0x10000169, 1)) goto (ram, 0x3ec344, 1) |  | (ram, 0x3ec344, 1), (unique, 0x10000169, 1) | inferred |
| 373 | 0x3ec320 | (unique, 0x1000016a, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (unique, 0x1000016a, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 374 | 0x3ec320 | (unique, 0x1000016e, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x1000016e, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 375 | 0x3ec320 | (unique, 0x10000172, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (unique, 0x10000172, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 376 | 0x3ec320 | (unique, 0x1000017a, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (unique, 0x1000017a, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 377 | 0x3ec320 | (unique, 0x1000017e, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (unique, 0x1000017e, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 378 | 0x3ec320 | (unique, 0x10000182, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (unique, 0x10000182, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 379 | 0x3ec320 | (unique, 0x10000186, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (unique, 0x10000186, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | inferred |
| 380 | 0x3ec320 | (unique, 0x1000018a, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (unique, 0x1000018a, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 381 | 0x3ec320 | (unique, 0x1000019e, 4) = phi((unique, 0x100001ca, 4), (unique, 0x100001ce, 4)) | (unique, 0x1000019e, 4) | (unique, 0x100001ca, 4), (unique, 0x100001ce, 4) | inferred |
| 382 | 0x3ec32c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 383 | 0x3ec32c | (ram, 0x9b4600, 4) = indirect((unique, 0x1000018a, 4), (const, 0x20e, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000018a, 4), (const, 0x20e, 4) | inferred |
| 384 | 0x3ec32c | (ram, 0x9b4604, 4) = indirect((unique, 0x10000186, 4), (const, 0x20e, 4)) | (ram, 0x9b4604, 4) | (unique, 0x10000186, 4), (const, 0x20e, 4) | inferred |
| 385 | 0x3ec32c | (ram, 0x9b4608, 4) = indirect((unique, 0x10000182, 4), (const, 0x20e, 4)) | (ram, 0x9b4608, 4) | (unique, 0x10000182, 4), (const, 0x20e, 4) | inferred |
| 386 | 0x3ec32c | (ram, 0x9b460c, 4) = indirect((unique, 0x1000017e, 4), (const, 0x20e, 4)) | (ram, 0x9b460c, 4) | (unique, 0x1000017e, 4), (const, 0x20e, 4) | inferred |
| 387 | 0x3ec32c | (ram, 0x9b4610, 4) = indirect((unique, 0x1000016a, 4), (const, 0x20e, 4)) | (ram, 0x9b4610, 4) | (unique, 0x1000016a, 4), (const, 0x20e, 4) | inferred |
| 388 | 0x3ec32c | (ram, 0x9b4614, 4) = indirect((unique, 0x1000017a, 4), (const, 0x20e, 4)) | (ram, 0x9b4614, 4) | (unique, 0x1000017a, 4), (const, 0x20e, 4) | inferred |
| 389 | 0x3ec32c | (ram, 0x9b4618, 8) = indirect((unique, 0x10000172, 8), (const, 0x20e, 4)) | (ram, 0x9b4618, 8) | (unique, 0x10000172, 8), (const, 0x20e, 4) | inferred |
| 390 | 0x3ec32c | (ram, 0x95d958, 4) = indirect((unique, 0x1000016e, 4), (const, 0x20e, 4)) | (ram, 0x95d958, 4) | (unique, 0x1000016e, 4), (const, 0x20e, 4) | inferred |
| 391 | 0x3ec330 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 392 | 0x3ec330 | (unique, 0x100001ce, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100001ce, 4) | (ram, 0x9b4610, 4) | inferred |
| 393 | 0x3ec334 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 394 | 0x3ec334 | (unique, 0x10000220, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000220, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 395 | 0x3ec334 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 396 | 0x3ec334 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 397 | 0x3ec334 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 398 | 0x3ec334 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 399 | 0x3ec334 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 400 | 0x3ec334 | (unique, 0x72200, 1) = cast((unique, 0x10000220, 1)) | (unique, 0x72200, 1) | (unique, 0x10000220, 1) | inferred |
| 401 | 0x3ec338 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 402 | 0x3ec338 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec330, 1) |  | (ram, 0x3ec330, 1), (unique, 0x31300, 1) | inferred |
| 403 | 0x3ec350 | (unique, 0x4fd00, 4) = int_left((unique, 0x1000017a, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x1000017a, 4), (const, 0x1, 4) | inferred |
| 404 | 0x3ec350 | (register, 0x4040, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4040, 8) | (unique, 0x4fd00, 4) | inferred |
| 405 | 0x3ec354 | (register, 0x4008, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 406 | 0x3ec358 | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((unique, 0x10000172, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (unique, 0x10000172, 8), (register, 0x4008, 8) | inferred |
| 407 | 0x3ec358 | (ram, 0x9b4600, 4) = indirect((unique, 0x1000018a, 4), (const, 0x22f, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000018a, 4), (const, 0x22f, 4) | inferred |
| 408 | 0x3ec358 | (ram, 0x9b4604, 4) = indirect((unique, 0x10000186, 4), (const, 0x22f, 4)) | (ram, 0x9b4604, 4) | (unique, 0x10000186, 4), (const, 0x22f, 4) | inferred |
| 409 | 0x3ec358 | (ram, 0x9b4608, 4) = indirect((unique, 0x10000182, 4), (const, 0x22f, 4)) | (ram, 0x9b4608, 4) | (unique, 0x10000182, 4), (const, 0x22f, 4) | inferred |
| 410 | 0x3ec358 | (ram, 0x9b460c, 4) = indirect((unique, 0x1000017e, 4), (const, 0x22f, 4)) | (ram, 0x9b460c, 4) | (unique, 0x1000017e, 4), (const, 0x22f, 4) | inferred |
| 411 | 0x3ec358 | (ram, 0x9b4610, 4) = indirect((unique, 0x1000016a, 4), (const, 0x22f, 4)) | (ram, 0x9b4610, 4) | (unique, 0x1000016a, 4), (const, 0x22f, 4) | inferred |
| 412 | 0x3ec358 | (ram, 0x9b4614, 4) = indirect((unique, 0x1000017a, 4), (const, 0x22f, 4)) | (ram, 0x9b4614, 4) | (unique, 0x1000017a, 4), (const, 0x22f, 4) | inferred |
| 413 | 0x3ec358 | (ram, 0x9b4618, 8) = indirect((unique, 0x10000172, 8), (const, 0x22f, 4)) | (ram, 0x9b4618, 8) | (unique, 0x10000172, 8), (const, 0x22f, 4) | inferred |
| 414 | 0x3ec358 | (ram, 0x95d958, 4) = indirect((unique, 0x1000016e, 4), (const, 0x22f, 4)) | (ram, 0x95d958, 4) | (unique, 0x1000016e, 4), (const, 0x22f, 4) | inferred |
| 415 | 0x3ec358 | (unique, 0x100001d2, 4) = copy((ram, 0x9b4614, 4)) | (unique, 0x100001d2, 4) | (ram, 0x9b4614, 4) | inferred |
| 416 | 0x3ec360 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x3ec360 | if ((unique, 0x31600, 1)) goto (ram, 0x3ec3d4, 1) |  | (ram, 0x3ec3d4, 1), (unique, 0x31600, 1) | inferred |
| 418 | 0x3ec364 | (register, 0x40c8, 8) = int_zext((ram, 0x9b4614, 4)) | (register, 0x40c8, 8) | (ram, 0x9b4614, 4) | inferred |
| 419 | 0x3ec36c | (register, 0x4010, 8) = int_mult((register, 0x40c8, 8), (const, 0x4, 8)) | (register, 0x4010, 8) | (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 420 | 0x3ec370 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 421 | 0x3ec374 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (registe... | inferred |
| 422 | 0x3ec374 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x241, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x241, 4) | inferred |
| 423 | 0x3ec374 | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0x241, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0x241, 4) | inferred |
| 424 | 0x3ec374 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x241, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x241, 4) | inferred |
| 425 | 0x3ec374 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x241, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x241, 4) | inferred |
| 426 | 0x3ec374 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x241, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x241, 4) | inferred |
| 427 | 0x3ec374 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x241, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x241, 4) | inferred |
| 428 | 0x3ec374 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x241, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x241, 4) | inferred |
| 429 | 0x3ec374 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x241, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x241, 4) | inferred |
| 430 | 0x3ec378 | (unique, 0x4fd00, 4) = int_left((unique, 0x100001d2, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x100001d2, 4), (const, 0x1, 4) | inferred |
| 431 | 0x3ec38c | (unique, 0xab00, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0xab00, 8) | (register, 0x40b0, 4) | inferred |
| 432 | 0x3ec38c | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 433 | 0x3ec38c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x255, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x255, 4) | inferred |
| 434 | 0x3ec38c | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0x255, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0x255, 4) | inferred |
| 435 | 0x3ec38c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x255, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x255, 4) | inferred |
| 436 | 0x3ec38c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x255, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x255, 4) | inferred |
| 437 | 0x3ec38c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x255, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x255, 4) | inferred |
| 438 | 0x3ec38c | (ram, 0x9b4614, 4) = indirect((unique, 0x4fd00, 4), (const, 0x255, 4)) | (ram, 0x9b4614, 4) | (unique, 0x4fd00, 4), (const, 0x255, 4) | inferred |
| 439 | 0x3ec38c | (ram, 0x9b4618, 8) = indirect((unique, 0x10000206, 8), (const, 0x255, 4)) | (ram, 0x9b4618, 8) | (unique, 0x10000206, 8), (const, 0x255, 4) | inferred |
| 440 | 0x3ec38c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x255, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x255, 4) | inferred |
| 441 | 0x3ec38c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 442 | 0x3ec38c | (unique, 0x10000206, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8) | inferred |
| 443 | 0x3ec390 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 444 | 0x3ec394 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 445 | 0x3ec394 | (unique, 0x10000224, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000224, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 446 | 0x3ec394 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 447 | 0x3ec394 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 448 | 0x3ec394 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 449 | 0x3ec394 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 450 | 0x3ec394 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 451 | 0x3ec394 | (unique, 0x72200, 1) = cast((unique, 0x10000224, 1)) | (unique, 0x72200, 1) | (unique, 0x10000224, 1) | inferred |
| 452 | 0x3ec398 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 453 | 0x3ec398 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec390, 1) |  | (ram, 0x3ec390, 1), (unique, 0x31300, 1) | inferred |
| 454 | 0x3ec3a0 | (ram, 0x9b4604, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4) | inferred |
| 455 | 0x3ec3a4 | (unique, 0x7a800, 4) = (ram, 0x9b4604, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4604, 4), (const, 0x1, 4) | exact |
| 456 | 0x3ec3a4 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 457 | 0x3ec3a8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 458 | 0x3ec3a8 | (unique, 0x10000225, 1) = (const, 0x3f, 4)((const, 0x9b4604, 8), (const, 0x10, 1)) | (unique, 0x10000225, 1) | (const, 0x3f, 4), (const, 0x9b4604, 8), (const, 0x10, 1) | inferred |
| 459 | 0x3ec3a8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 460 | 0x3ec3a8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 461 | 0x3ec3a8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 462 | 0x3ec3a8 | (ram, 0x9b4604, 4) = phi((unique, 0x100001f6, 4), (unique, 0x100001fa, 4)) | (ram, 0x9b4604, 4) | (unique, 0x100001f6, 4), (unique, 0x100001fa, 4) | inferred |
| 463 | 0x3ec3a8 | (unique, 0x100001f6, 4) = copy((ram, 0x9b4604, 4)) | (unique, 0x100001f6, 4) | (ram, 0x9b4604, 4) | inferred |
| 464 | 0x3ec3a8 | (unique, 0x100001fa, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x100001fa, 4) | (unique, 0x7a800, 4) | inferred |
| 465 | 0x3ec3a8 | (unique, 0x72200, 1) = cast((unique, 0x10000225, 1)) | (unique, 0x72200, 1) | (unique, 0x10000225, 1) | inferred |
| 466 | 0x3ec3ac | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 467 | 0x3ec3ac | if ((unique, 0x31300, 1)) goto (ram, 0x3ec3a0, 1) |  | (ram, 0x3ec3a0, 1), (unique, 0x31300, 1) | inferred |
| 468 | 0x3ec3b0 | if ((register, 0x108, 1)) goto (ram, 0x3ec3c4, 1) |  | (ram, 0x3ec3c4, 1), (register, 0x108, 1) | inferred |
| 469 | 0x3ec3b8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 470 | 0x3ec3bc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 471 | 0x3ec3bc | (unique, 0x10000226, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000226, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 472 | 0x3ec3bc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 473 | 0x3ec3bc | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 474 | 0x3ec3bc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 475 | 0x3ec3bc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 476 | 0x3ec3bc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 477 | 0x3ec3bc | (unique, 0x72200, 1) = cast((unique, 0x10000226, 1)) | (unique, 0x72200, 1) | (unique, 0x10000226, 1) | inferred |
| 478 | 0x3ec3c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 479 | 0x3ec3c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec3b8, 1) |  | (ram, 0x3ec3b8, 1), (unique, 0x31300, 1) | inferred |
| 480 | 0x3ec3c4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)... | inferred |
| 481 | 0x3ec3c4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0... | inferred |
| 482 | 0x3ec3c4 | (ram, 0x9b4604, 4) = phi((ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0x9b4604, 4), (ram, 0... | inferred |
| 483 | 0x3ec3c4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0... | inferred |
| 484 | 0x3ec3c4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0... | inferred |
| 485 | 0x3ec3c4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0... | inferred |
| 486 | 0x3ec3c4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0... | inferred |
| 487 | 0x3ec3c4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0... | inferred |
| 488 | 0x3ec3c4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 489 | 0x3ec3c8 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 490 | 0x3ec3cc | *((register, 0x4000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x22f00, 4) | exact |
| 491 | 0x3ec3cc | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2a2, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2a2, 4) | inferred |
| 492 | 0x3ec3cc | (ram, 0x9b4604, 4) = indirect((ram, 0x9b4604, 4), (const, 0x2a2, 4)) | (ram, 0x9b4604, 4) | (ram, 0x9b4604, 4), (const, 0x2a2, 4) | inferred |
| 493 | 0x3ec3cc | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2a2, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2a2, 4) | inferred |
| 494 | 0x3ec3cc | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x2a2, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x2a2, 4) | inferred |
| 495 | 0x3ec3cc | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x2a2, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x2a2, 4) | inferred |
| 496 | 0x3ec3cc | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2a2, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2a2, 4) | inferred |
| 497 | 0x3ec3cc | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2a2, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2a2, 4) | inferred |
| 498 | 0x3ec3cc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2a2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2a2, 4) | inferred |
| 499 | 0x3ec3d8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 104 | **Edges:** 168

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec114\n0x3ec13c"]
    BB1["Block 1\n0x3ec140\n0x3ec144"]
    BB2["Block 2\n0x3ec144\n0x3ec144"]
    BB3["Block 3\n0x3ec144\n0x3ec148"]
    BB4["Block 4\n0x3ec150\n0x3ec150"]
    BB5["Block 5\n0x3ec15c\n0x3ec15c"]
    BB6["Block 6\n0x3ec160\n0x3ec164"]
    BB7["Block 7\n0x3ec164\n0x3ec164"]
    BB8["Block 8\n0x3ec164\n0x3ec168"]
    BB9["Block 9\n0x3ec17c\n0x3ec180"]
    BB10["Block 10\n0x3ec180\n0x3ec180"]
    BB11["Block 11\n0x3ec180\n0x3ec184"]
    BB12["Block 12\n0x3ec18c\n0x3ec18c"]
    BB13["Block 13\n0x3ec198\n0x3ec198"]
    BB14["Block 14\n0x3ec19c\n0x3ec1a0"]
    BB15["Block 15\n0x3ec1a0\n0x3ec1a0"]
    BB16["Block 16\n0x3ec1a0\n0x3ec1a4"]
    BB17["Block 17\n0x3ec1b0\n0x3ec1b8"]
    BB18["Block 18\n0x3ec1b8\n0x3ec1b8"]
    BB19["Block 19\n0x3ec1b8\n0x3ec1bc"]
    BB20["Block 20\n0x3ec1c0\n0x3ec1c0"]
    BB21["Block 21\n0x3ec1cc\n0x3ec1d0"]
    BB22["Block 22\n0x3ec1d0\n0x3ec1d0"]
    BB23["Block 23\n0x3ec1d0\n0x3ec1d4"]
    BB24["Block 24\n0x3ec1dc\n0x3ec1dc"]
    BB25["Block 25\n0x3ec1e8\n0x3ec1e8"]
    BB26["Block 26\n0x3ec1ec\n0x3ec1f0"]
    BB27["Block 27\n0x3ec1f0\n0x3ec1f0"]
    BB28["Block 28\n0x3ec1f0\n0x3ec1f4"]
    BB29["Block 29\n0x3ec204\n0x3ec208"]
    BB30["Block 30\n0x3ec208\n0x3ec208"]
    BB31["Block 31\n0x3ec208\n0x3ec20c"]
    BB32["Block 32\n0x3ec214\n0x3ec218"]
    BB33["Block 33\n0x3ec218\n0x3ec218"]
    BB34["Block 34\n0x3ec218\n0x3ec21c"]
    BB35["Block 35\n0x3ec220\n0x3ec228"]
    BB36["Block 36\n0x3ec28c\n0x3ec28c"]
    BB37["Block 37\n0x3ec22c\n0x3ec234"]
    BB38["Block 38\n0x3ec238\n0x3ec23c"]
    BB39["Block 39\n0x3ec240\n0x3ec244"]
    BB40["Block 40\n0x3ec244\n0x3ec244"]
    BB41["Block 41\n0x3ec244\n0x3ec248"]
    BB42["Block 42\n0x3ec24c\n0x3ec24c"]
    BB43["Block 43\n0x3ec264\n0x3ec26c"]
    BB44["Block 44\n0x3ec26c\n0x3ec26c"]
    BB45["Block 45\n0x3ec26c\n0x3ec270"]
    BB46["Block 46\n0x3ec274\n0x3ec274"]
    BB47["Block 47\n0x3ec27c\n0x3ec280"]
    BB48["Block 48\n0x3ec280\n0x3ec280"]
    BB49["Block 49\n0x3ec280\n0x3ec284"]
    BB50["Block 50\n0x3ec250\n0x3ec25c"]
    BB51["Block 51\n0x3ec290\n0x3ec298"]
    BB52["Block 52\n0x3ec298\n0x3ec298"]
    BB53["Block 53\n0x3ec298\n0x3ec29c"]
    BB54["Block 54\n0x3ec2a0\n0x3ec2a0"]
    BB55["Block 55\n0x3ec2a8\n0x3ec2ac"]
    BB56["Block 56\n0x3ec2ac\n0x3ec2ac"]
    BB57["Block 57\n0x3ec2ac\n0x3ec2b0"]
    BB58["Block 58\n0x3ec2b8\n0x3ec2c0"]
    BB59["Block 59\n0x3ec2c0\n0x3ec2c0"]
    BB60["Block 60\n0x3ec2c0\n0x3ec2c4"]
    BB61["Block 61\n0x3ec2c8\n0x3ec2c8"]
    BB62["Block 62\n0x3ec2d4\n0x3ec2d8"]
    BB63["Block 63\n0x3ec2d8\n0x3ec2d8"]
    BB64["Block 64\n0x3ec2d8\n0x3ec2dc"]
    BB65["Block 65\n0x3ec2e4\n0x3ec2e4"]
    BB66["Block 66\n0x3ec2f0\n0x3ec2f0"]
    BB67["Block 67\n0x3ec2f4\n0x3ec2f8"]
    BB68["Block 68\n0x3ec2f8\n0x3ec2f8"]
    BB69["Block 69\n0x3ec2f8\n0x3ec2fc"]
    BB70["Block 70\n0x3ec310\n0x3ec314"]
    BB71["Block 71\n0x3ec314\n0x3ec314"]
    BB72["Block 72\n0x3ec314\n0x3ec318"]
    BB73["Block 73\n0x3ec320\n0x3ec320"]
    BB74["Block 74\n0x3ec32c\n0x3ec32c"]
    BB75["Block 75\n0x3ec330\n0x3ec334"]
    BB76["Block 76\n0x3ec334\n0x3ec334"]
    BB77["Block 77\n0x3ec334\n0x3ec338"]
    BB78["Block 78\n0x3ec344\n0x3ec360"]
    BB79["Block 79\n0x3ec3d8\n0x3ec3dc"]
    BB80["Block 80\n0x3ec3dc\n0x3ec3dc"]
    BB81["Block 81\n0x3ec3dc\n0x3ec3e0"]
    BB82["Block 82\n0x3ec3e8\n0x3ec3f0"]
    BB83["Block 83\n0x3ec3f0\n0x3ec3f0"]
    BB84["Block 84\n0x3ec3f0\n0x3ec3f4"]
    BB85["Block 85\n0x3ec3f8\n0x3ec3f8"]
    BB86["Block 86\n0x3ec400\n0x3ec404"]
    BB87["Block 87\n0x3ec404\n0x3ec404"]
    BB88["Block 88\n0x3ec404\n0x3ec408"]
    BB89["Block 89\n0x3ec40c\n0x3ec418"]
    BB90["Block 90\n0x3ec41c\n0x3ec43c"]
    BB91["Block 91\n0x3ec440\n0x3ec458"]
    BB92["Block 92\n0x3ec364\n0x3ec38c"]
    BB93["Block 93\n0x3ec390\n0x3ec394"]
    BB94["Block 94\n0x3ec394\n0x3ec394"]
    BB95["Block 95\n0x3ec394\n0x3ec398"]
    BB96["Block 96\n0x3ec3a0\n0x3ec3a8"]
    BB97["Block 97\n0x3ec3a8\n0x3ec3a8"]
    BB98["Block 98\n0x3ec3a8\n0x3ec3ac"]
    BB99["Block 99\n0x3ec3b0\n0x3ec3b0"]
    BB100["Block 100\n0x3ec3b8\n0x3ec3bc"]
    BB101["Block 101\n0x3ec3bc\n0x3ec3bc"]
    BB102["Block 102\n0x3ec3bc\n0x3ec3c0"]
    BB103["Block 103\n0x3ec3c4\n0x3ec458"]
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
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB51
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB39
    BB42 -->|"branch false"| BB50
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB43
    BB46 -->|"branch false"| BB103
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB103
    BB49 -->|"branch true"| BB47
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB38
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB51
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB55
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB58
    BB61 -->|"branch false"| BB70
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB62
    BB65 -->|"branch false"| BB70
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB65
    BB69 -->|"branch true"| BB67
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB70
    BB73 -->|"branch false"| BB78
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB73
    BB77 -->|"branch true"| BB75
    BB78 -->|"branch false"| BB92
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB79
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB82
    BB85 -->|"branch false"| BB89
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB86
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB93
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB96
    BB99 -->|"branch false"| BB103
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB102
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB100
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ec114 | 0x3ec13c | 0 | 1 |
| 1 | 0x3ec140 | 0x3ec144 | 2 | 2 |
| 2 | 0x3ec144 | 0x3ec144 | 1 | 1 |
| 3 | 0x3ec144 | 0x3ec148 | 2 | 2 |
| 4 | 0x3ec150 | 0x3ec150 | 2 | 2 |
| 5 | 0x3ec15c | 0x3ec15c | 1 | 1 |
| 6 | 0x3ec160 | 0x3ec164 | 2 | 2 |
| 7 | 0x3ec164 | 0x3ec164 | 1 | 1 |
| 8 | 0x3ec164 | 0x3ec168 | 2 | 2 |
| 9 | 0x3ec17c | 0x3ec180 | 2 | 2 |
| 10 | 0x3ec180 | 0x3ec180 | 1 | 1 |
| 11 | 0x3ec180 | 0x3ec184 | 2 | 2 |
| 12 | 0x3ec18c | 0x3ec18c | 2 | 2 |
| 13 | 0x3ec198 | 0x3ec198 | 1 | 1 |
| 14 | 0x3ec19c | 0x3ec1a0 | 2 | 2 |
| 15 | 0x3ec1a0 | 0x3ec1a0 | 1 | 1 |
| 16 | 0x3ec1a0 | 0x3ec1a4 | 2 | 2 |
| 17 | 0x3ec1b0 | 0x3ec1b8 | 2 | 2 |
| 18 | 0x3ec1b8 | 0x3ec1b8 | 1 | 1 |
| 19 | 0x3ec1b8 | 0x3ec1bc | 2 | 2 |
| 20 | 0x3ec1c0 | 0x3ec1c0 | 1 | 2 |
| 21 | 0x3ec1cc | 0x3ec1d0 | 2 | 2 |
| 22 | 0x3ec1d0 | 0x3ec1d0 | 1 | 1 |
| 23 | 0x3ec1d0 | 0x3ec1d4 | 2 | 2 |
| 24 | 0x3ec1dc | 0x3ec1dc | 2 | 2 |
| 25 | 0x3ec1e8 | 0x3ec1e8 | 1 | 1 |
| 26 | 0x3ec1ec | 0x3ec1f0 | 2 | 2 |
| 27 | 0x3ec1f0 | 0x3ec1f0 | 1 | 1 |
| 28 | 0x3ec1f0 | 0x3ec1f4 | 2 | 2 |
| 29 | 0x3ec204 | 0x3ec208 | 3 | 2 |
| 30 | 0x3ec208 | 0x3ec208 | 1 | 1 |
| 31 | 0x3ec208 | 0x3ec20c | 2 | 2 |
| 32 | 0x3ec214 | 0x3ec218 | 2 | 2 |
| 33 | 0x3ec218 | 0x3ec218 | 1 | 1 |
| 34 | 0x3ec218 | 0x3ec21c | 2 | 2 |
| 35 | 0x3ec220 | 0x3ec228 | 1 | 2 |
| 36 | 0x3ec28c | 0x3ec28c | 1 | 1 |
| 37 | 0x3ec22c | 0x3ec234 | 1 | 1 |
| 38 | 0x3ec238 | 0x3ec23c | 2 | 1 |
| 39 | 0x3ec240 | 0x3ec244 | 2 | 2 |
| 40 | 0x3ec244 | 0x3ec244 | 1 | 1 |
| 41 | 0x3ec244 | 0x3ec248 | 2 | 2 |
| 42 | 0x3ec24c | 0x3ec24c | 1 | 2 |
| 43 | 0x3ec264 | 0x3ec26c | 2 | 2 |
| 44 | 0x3ec26c | 0x3ec26c | 1 | 1 |
| 45 | 0x3ec26c | 0x3ec270 | 2 | 2 |
| 46 | 0x3ec274 | 0x3ec274 | 1 | 2 |
| 47 | 0x3ec27c | 0x3ec280 | 2 | 2 |
| 48 | 0x3ec280 | 0x3ec280 | 1 | 1 |
| 49 | 0x3ec280 | 0x3ec284 | 2 | 2 |
| 50 | 0x3ec250 | 0x3ec25c | 1 | 2 |
| 51 | 0x3ec290 | 0x3ec298 | 3 | 2 |
| 52 | 0x3ec298 | 0x3ec298 | 1 | 1 |
| 53 | 0x3ec298 | 0x3ec29c | 2 | 2 |
| 54 | 0x3ec2a0 | 0x3ec2a0 | 1 | 2 |
| 55 | 0x3ec2a8 | 0x3ec2ac | 2 | 2 |
| 56 | 0x3ec2ac | 0x3ec2ac | 1 | 1 |
| 57 | 0x3ec2ac | 0x3ec2b0 | 2 | 2 |
| 58 | 0x3ec2b8 | 0x3ec2c0 | 3 | 2 |
| 59 | 0x3ec2c0 | 0x3ec2c0 | 1 | 1 |
| 60 | 0x3ec2c0 | 0x3ec2c4 | 2 | 2 |
| 61 | 0x3ec2c8 | 0x3ec2c8 | 1 | 2 |
| 62 | 0x3ec2d4 | 0x3ec2d8 | 2 | 2 |
| 63 | 0x3ec2d8 | 0x3ec2d8 | 1 | 1 |
| 64 | 0x3ec2d8 | 0x3ec2dc | 2 | 2 |
| 65 | 0x3ec2e4 | 0x3ec2e4 | 2 | 2 |
| 66 | 0x3ec2f0 | 0x3ec2f0 | 1 | 1 |
| 67 | 0x3ec2f4 | 0x3ec2f8 | 2 | 2 |
| 68 | 0x3ec2f8 | 0x3ec2f8 | 1 | 1 |
| 69 | 0x3ec2f8 | 0x3ec2fc | 2 | 2 |
| 70 | 0x3ec310 | 0x3ec314 | 3 | 2 |
| 71 | 0x3ec314 | 0x3ec314 | 1 | 1 |
| 72 | 0x3ec314 | 0x3ec318 | 2 | 2 |
| 73 | 0x3ec320 | 0x3ec320 | 2 | 2 |
| 74 | 0x3ec32c | 0x3ec32c | 1 | 1 |
| 75 | 0x3ec330 | 0x3ec334 | 2 | 2 |
| 76 | 0x3ec334 | 0x3ec334 | 1 | 1 |
| 77 | 0x3ec334 | 0x3ec338 | 2 | 2 |
| 78 | 0x3ec344 | 0x3ec360 | 1 | 2 |
| 79 | 0x3ec3d8 | 0x3ec3dc | 2 | 2 |
| 80 | 0x3ec3dc | 0x3ec3dc | 1 | 1 |
| 81 | 0x3ec3dc | 0x3ec3e0 | 2 | 2 |
| 82 | 0x3ec3e8 | 0x3ec3f0 | 2 | 2 |
| 83 | 0x3ec3f0 | 0x3ec3f0 | 1 | 1 |
| 84 | 0x3ec3f0 | 0x3ec3f4 | 2 | 2 |
| 85 | 0x3ec3f8 | 0x3ec3f8 | 1 | 2 |
| 86 | 0x3ec400 | 0x3ec404 | 2 | 2 |
| 87 | 0x3ec404 | 0x3ec404 | 1 | 1 |
| 88 | 0x3ec404 | 0x3ec408 | 2 | 2 |
| 89 | 0x3ec40c | 0x3ec418 | 2 | 2 |
| 90 | 0x3ec41c | 0x3ec43c | 1 | 1 |
| 91 | 0x3ec440 | 0x3ec458 | 2 | 0 |
| 92 | 0x3ec364 | 0x3ec38c | 1 | 1 |
| 93 | 0x3ec390 | 0x3ec394 | 2 | 2 |
| 94 | 0x3ec394 | 0x3ec394 | 1 | 1 |
| 95 | 0x3ec394 | 0x3ec398 | 2 | 2 |
| 96 | 0x3ec3a0 | 0x3ec3a8 | 2 | 2 |
| 97 | 0x3ec3a8 | 0x3ec3a8 | 1 | 1 |
| 98 | 0x3ec3a8 | 0x3ec3ac | 2 | 2 |
| 99 | 0x3ec3b0 | 0x3ec3b0 | 1 | 2 |
| 100 | 0x3ec3b8 | 0x3ec3bc | 2 | 2 |
| 101 | 0x3ec3bc | 0x3ec3bc | 1 | 1 |
| 102 | 0x3ec3bc | 0x3ec3c0 | 2 | 2 |
| 103 | 0x3ec3c4 | 0x3ec458 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 81 | **Edges:** 126

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec114\n0x3ec13f"]
    BB1["Block 1\n0x3ec140\n0x3ec14b"]
    BB2["Block 2\n0x3ec14c\n0x3ec153"]
    BB3["Block 3\n0x3ec154\n0x3ec15b"]
    BB4["Block 4\n0x3ec15c\n0x3ec15f"]
    BB5["Block 5\n0x3ec160\n0x3ec16b"]
    BB6["Block 6\n0x3ec16c\n0x3ec173"]
    BB7["Block 7\n0x3ec174\n0x3ec17b"]
    BB8["Block 8\n0x3ec17c\n0x3ec187"]
    BB9["Block 9\n0x3ec188\n0x3ec18f"]
    BB10["Block 10\n0x3ec190\n0x3ec197"]
    BB11["Block 11\n0x3ec198\n0x3ec19b"]
    BB12["Block 12\n0x3ec19c\n0x3ec1a7"]
    BB13["Block 13\n0x3ec1a8\n0x3ec1af"]
    BB14["Block 14\n0x3ec1b0\n0x3ec1bf"]
    BB15["Block 15\n0x3ec1c0\n0x3ec1c3"]
    BB16["Block 16\n0x3ec1c4\n0x3ec1cb"]
    BB17["Block 17\n0x3ec1cc\n0x3ec1d7"]
    BB18["Block 18\n0x3ec1d8\n0x3ec1df"]
    BB19["Block 19\n0x3ec1e0\n0x3ec1e7"]
    BB20["Block 20\n0x3ec1e8\n0x3ec1eb"]
    BB21["Block 21\n0x3ec1ec\n0x3ec1f7"]
    BB22["Block 22\n0x3ec1f8\n0x3ec1ff"]
    BB23["Block 23\n0x3ec200\n0x3ec203"]
    BB24["Block 24\n0x3ec204\n0x3ec20f"]
    BB25["Block 25\n0x3ec210\n0x3ec213"]
    BB26["Block 26\n0x3ec214\n0x3ec21f"]
    BB27["Block 27\n0x3ec220\n0x3ec22b"]
    BB28["Block 28\n0x3ec22c\n0x3ec237"]
    BB29["Block 29\n0x3ec238\n0x3ec23f"]
    BB30["Block 30\n0x3ec240\n0x3ec24b"]
    BB31["Block 31\n0x3ec24c\n0x3ec24f"]
    BB32["Block 32\n0x3ec250\n0x3ec25f"]
    BB33["Block 33\n0x3ec260\n0x3ec263"]
    BB34["Block 34\n0x3ec264\n0x3ec273"]
    BB35["Block 35\n0x3ec274\n0x3ec277"]
    BB36["Block 36\n0x3ec278\n0x3ec27b"]
    BB37["Block 37\n0x3ec27c\n0x3ec287"]
    BB38["Block 38\n0x3ec288\n0x3ec28b"]
    BB39["Block 39\n0x3ec28c\n0x3ec28f"]
    BB40["Block 40\n0x3ec290\n0x3ec29f"]
    BB41["Block 41\n0x3ec2a0\n0x3ec2a3"]
    BB42["Block 42\n0x3ec2a4\n0x3ec2a7"]
    BB43["Block 43\n0x3ec2a8\n0x3ec2b3"]
    BB44["Block 44\n0x3ec2b4\n0x3ec2b7"]
    BB45["Block 45\n0x3ec2b8\n0x3ec2c7"]
    BB46["Block 46\n0x3ec2c8\n0x3ec2cb"]
    BB47["Block 47\n0x3ec2cc\n0x3ec2d3"]
    BB48["Block 48\n0x3ec2d4\n0x3ec2df"]
    BB49["Block 49\n0x3ec2e0\n0x3ec2e7"]
    BB50["Block 50\n0x3ec2e8\n0x3ec2ef"]
    BB51["Block 51\n0x3ec2f0\n0x3ec2f3"]
    BB52["Block 52\n0x3ec2f4\n0x3ec2ff"]
    BB53["Block 53\n0x3ec300\n0x3ec307"]
    BB54["Block 54\n0x3ec308\n0x3ec30f"]
    BB55["Block 55\n0x3ec310\n0x3ec31b"]
    BB56["Block 56\n0x3ec31c\n0x3ec323"]
    BB57["Block 57\n0x3ec324\n0x3ec32b"]
    BB58["Block 58\n0x3ec32c\n0x3ec32f"]
    BB59["Block 59\n0x3ec330\n0x3ec33b"]
    BB60["Block 60\n0x3ec33c\n0x3ec343"]
    BB61["Block 61\n0x3ec344\n0x3ec363"]
    BB62["Block 62\n0x3ec364\n0x3ec38f"]
    BB63["Block 63\n0x3ec390\n0x3ec39b"]
    BB64["Block 64\n0x3ec39c\n0x3ec39f"]
    BB65["Block 65\n0x3ec3a0\n0x3ec3af"]
    BB66["Block 66\n0x3ec3b0\n0x3ec3b3"]
    BB67["Block 67\n0x3ec3b4\n0x3ec3b7"]
    BB68["Block 68\n0x3ec3b8\n0x3ec3c3"]
    BB69["Block 69\n0x3ec3c4\n0x3ec3d3"]
    BB70["Block 70\n0x3ec3d4\n0x3ec3d7"]
    BB71["Block 71\n0x3ec3d8\n0x3ec3e3"]
    BB72["Block 72\n0x3ec3e4\n0x3ec3e7"]
    BB73["Block 73\n0x3ec3e8\n0x3ec3f7"]
    BB74["Block 74\n0x3ec3f8\n0x3ec3fb"]
    BB75["Block 75\n0x3ec3fc\n0x3ec3ff"]
    BB76["Block 76\n0x3ec400\n0x3ec40b"]
    BB77["Block 77\n0x3ec40c\n0x3ec41b"]
    BB78["Block 78\n0x3ec41c\n0x3ec43f"]
    BB79["Block 79\n0x3ec440\n0x3ec443"]
    BB80["Block 80\n0x3ec444\n0x3ec45b"]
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
    BB27 -->|"CONDITIONAL JUMP"| BB39
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB29
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB40
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB69
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB69
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB54
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB51
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB61
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB58
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB70
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB80
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ec114 | 0x3ec13f | 11 |
| 1 | 0x3ec140 | 0x3ec14b | 3 |
| 2 | 0x3ec14c | 0x3ec153 | 2 |
| 3 | 0x3ec154 | 0x3ec15b | 2 |
| 4 | 0x3ec15c | 0x3ec15f | 1 |
| 5 | 0x3ec160 | 0x3ec16b | 3 |
| 6 | 0x3ec16c | 0x3ec173 | 2 |
| 7 | 0x3ec174 | 0x3ec17b | 2 |
| 8 | 0x3ec17c | 0x3ec187 | 3 |
| 9 | 0x3ec188 | 0x3ec18f | 2 |
| 10 | 0x3ec190 | 0x3ec197 | 2 |
| 11 | 0x3ec198 | 0x3ec19b | 1 |
| 12 | 0x3ec19c | 0x3ec1a7 | 3 |
| 13 | 0x3ec1a8 | 0x3ec1af | 2 |
| 14 | 0x3ec1b0 | 0x3ec1bf | 4 |
| 15 | 0x3ec1c0 | 0x3ec1c3 | 1 |
| 16 | 0x3ec1c4 | 0x3ec1cb | 2 |
| 17 | 0x3ec1cc | 0x3ec1d7 | 3 |
| 18 | 0x3ec1d8 | 0x3ec1df | 2 |
| 19 | 0x3ec1e0 | 0x3ec1e7 | 2 |
| 20 | 0x3ec1e8 | 0x3ec1eb | 1 |
| 21 | 0x3ec1ec | 0x3ec1f7 | 3 |
| 22 | 0x3ec1f8 | 0x3ec1ff | 2 |
| 23 | 0x3ec200 | 0x3ec203 | 1 |
| 24 | 0x3ec204 | 0x3ec20f | 3 |
| 25 | 0x3ec210 | 0x3ec213 | 1 |
| 26 | 0x3ec214 | 0x3ec21f | 3 |
| 27 | 0x3ec220 | 0x3ec22b | 3 |
| 28 | 0x3ec22c | 0x3ec237 | 3 |
| 29 | 0x3ec238 | 0x3ec23f | 2 |
| 30 | 0x3ec240 | 0x3ec24b | 3 |
| 31 | 0x3ec24c | 0x3ec24f | 1 |
| 32 | 0x3ec250 | 0x3ec25f | 4 |
| 33 | 0x3ec260 | 0x3ec263 | 1 |
| 34 | 0x3ec264 | 0x3ec273 | 4 |
| 35 | 0x3ec274 | 0x3ec277 | 1 |
| 36 | 0x3ec278 | 0x3ec27b | 1 |
| 37 | 0x3ec27c | 0x3ec287 | 3 |
| 38 | 0x3ec288 | 0x3ec28b | 1 |
| 39 | 0x3ec28c | 0x3ec28f | 1 |
| 40 | 0x3ec290 | 0x3ec29f | 4 |
| 41 | 0x3ec2a0 | 0x3ec2a3 | 1 |
| 42 | 0x3ec2a4 | 0x3ec2a7 | 1 |
| 43 | 0x3ec2a8 | 0x3ec2b3 | 3 |
| 44 | 0x3ec2b4 | 0x3ec2b7 | 1 |
| 45 | 0x3ec2b8 | 0x3ec2c7 | 4 |
| 46 | 0x3ec2c8 | 0x3ec2cb | 1 |
| 47 | 0x3ec2cc | 0x3ec2d3 | 2 |
| 48 | 0x3ec2d4 | 0x3ec2df | 3 |
| 49 | 0x3ec2e0 | 0x3ec2e7 | 2 |
| 50 | 0x3ec2e8 | 0x3ec2ef | 2 |
| 51 | 0x3ec2f0 | 0x3ec2f3 | 1 |
| 52 | 0x3ec2f4 | 0x3ec2ff | 3 |
| 53 | 0x3ec300 | 0x3ec307 | 2 |
| 54 | 0x3ec308 | 0x3ec30f | 2 |
| 55 | 0x3ec310 | 0x3ec31b | 3 |
| 56 | 0x3ec31c | 0x3ec323 | 2 |
| 57 | 0x3ec324 | 0x3ec32b | 2 |
| 58 | 0x3ec32c | 0x3ec32f | 1 |
| 59 | 0x3ec330 | 0x3ec33b | 3 |
| 60 | 0x3ec33c | 0x3ec343 | 2 |
| 61 | 0x3ec344 | 0x3ec363 | 8 |
| 62 | 0x3ec364 | 0x3ec38f | 11 |
| 63 | 0x3ec390 | 0x3ec39b | 3 |
| 64 | 0x3ec39c | 0x3ec39f | 1 |
| 65 | 0x3ec3a0 | 0x3ec3af | 4 |
| 66 | 0x3ec3b0 | 0x3ec3b3 | 1 |
| 67 | 0x3ec3b4 | 0x3ec3b7 | 1 |
| 68 | 0x3ec3b8 | 0x3ec3c3 | 3 |
| 69 | 0x3ec3c4 | 0x3ec3d3 | 4 |
| 70 | 0x3ec3d4 | 0x3ec3d7 | 1 |
| 71 | 0x3ec3d8 | 0x3ec3e3 | 3 |
| 72 | 0x3ec3e4 | 0x3ec3e7 | 1 |
| 73 | 0x3ec3e8 | 0x3ec3f7 | 4 |
| 74 | 0x3ec3f8 | 0x3ec3fb | 1 |
| 75 | 0x3ec3fc | 0x3ec3ff | 1 |
| 76 | 0x3ec400 | 0x3ec40b | 3 |
| 77 | 0x3ec40c | 0x3ec41b | 4 |
| 78 | 0x3ec41c | 0x3ec43f | 9 |
| 79 | 0x3ec440 | 0x3ec443 | 1 |
| 80 | 0x3ec444 | 0x3ec45b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 12 | 13 |
| 19 | 20 |
| 24 | 25 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 41 | 42 |
| 45 | 46 |
| 42 | 50 |
| 53 | 54 |
| 60 | 61 |
| 65 | 66 |
| 73 | 74 |
| 73 | 78 |
| 84 | 85 |
| 89 | 90 |
| 89 | 91 |
| 78 | 92 |
| 98 | 99 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | ALuint * |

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
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |

## Call Graph

```mermaid
flowchart LR
    NewThunkEntry["NewThunkEntry"]
    alGenAuxiliaryEffectSlots_caller["alGenAuxiliaryEffectSlots"]
    alGenAuxiliaryEffectSlots_caller --> NewThunkEntry
    alGenSources_caller["alGenSources"]
    alGenSources_caller --> NewThunkEntry
    alGenFilters_caller["alGenFilters"]
    alGenFilters_caller --> NewThunkEntry
    alGenBuffers_caller["alGenBuffers"]
    alGenBuffers_caller --> NewThunkEntry
    alGenEffects_caller["alGenEffects"]
    alGenEffects_caller --> NewThunkEntry
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    NewThunkEntry -->|"call"| sched_yield_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    NewThunkEntry -->|"call"| sched_yield_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    NewThunkEntry -->|"call"| sched_yield_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    NewThunkEntry -->|"call"| sched_yield_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    NewThunkEntry -->|"call"| sched_yield_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    realloc_callee["realloc"]
    NewThunkEntry -->|"call"| realloc_callee
    memset_callee["memset"]
    NewThunkEntry -->|"call"| memset_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    None_callee[""]
    NewThunkEntry -->|"call"| None_callee
    al_print_callee["al_print"]
    NewThunkEntry -->|"call"| al_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `alGenSources` | `—` | `0x408b94` |
| `alGenFilters` | `—` | `0x406c08` |
| `alGenBuffers` | `—` | `0x3ee240` |
| `alGenEffects` | `—` | `0x405318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec144` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec144` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ec15c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec164` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec164` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec180` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec180` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ec198` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec1a0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec1a0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec1b8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec1b8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec1d0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec1d0` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ec1e8` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec1f0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec1f0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec208` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec208` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec218` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec218` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec244` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec244` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec26c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec26c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec280` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec280` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec298` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec298` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec2ac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec2ac` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec2c0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec2c0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec2d8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec2d8` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ec2f0` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec2f8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec2f8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec314` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec314` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ec32c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec334` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec334` | No | No |  |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3ec358` | No | Yes | realloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3ec374` | No | Yes | memset |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec394` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec394` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec3a8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec3a8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec3bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec3bc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec3dc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec3dc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec3f0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec3f0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec404` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec404` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ec43c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c118` | — | — | INDIRECTION | No | Yes |
| `0x89cfd0` | — | — | DATA | No | Yes |
| `0x3ebab8` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee2d4` | alGenBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405410` | alGenEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406d00` | alGenFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408d20` | alGenSources | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | NewThunkEntry | — | WRITE | Yes | Yes |
