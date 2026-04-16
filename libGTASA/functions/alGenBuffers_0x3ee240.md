# Function: `alGenBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ee240` |
| **Signature** | `void alGenBuffers(ALsizei n, ALuint * buffers)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x3ee240` .. `0x3ee53b` |

## Function Metadata

**Comment:**

alBuffer.c:185
DWARF DIE: 2034b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ee240
 * Signature: void alGenBuffers(ALsizei n, ALuint * buffers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * CALLEE: NewThunkEntry @ 0x3ec114 | (global)
 * CALLEE: InsertUIntMapEntry @ 0x3ec45c | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: alDeleteBuffers @ 0x3ee554 | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: long | long
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: bool | bool
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:185
   DWARF DIE: 2034b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGenBuffers(ALsizei n,ALuint *buffers)

{
  ALenum *pAVar1;
  ALenum *pAVar2;
  char cVar3;
  bool bVar4;
  RefCount RVar5;
  ALenum AVar6;
  ALCcontext *context;
  void *value;
  ALenum AVar7;
  ALCdevice *pAVar8;
  int n_00;
  long lVar9;
  ALuint key;
  
                    /* Unresolved local var: ALsizei cur@[???]
                       Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
  pAVar2 = &context->LastError;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
LAB_003ee28c:
  do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALCdevice * device@[???]
                       Unresolved local var: ALenum err@[???] */
    if (n < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      goto LAB_003ee520;
    }
    if (n < 1) goto LAB_003ee4e0;
    lVar9 = 0;
    pAVar8 = context->Device;
    while( true ) {
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: ALbuffer * buffer@[???] */
      value = calloc(1,0x50);
      n_00 = (int)lVar9;
      if (value == (void *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        goto LAB_003ee4ac;
      }
                    /* Begin: inline void RWLockInit(RWLock * lock) */
      *(undefined4 *)((long)value + 0x34) = 0;
      *(undefined4 *)((long)value + 0x38) = 0;
      *(undefined4 *)((long)value + 0x3c) = 0;
      *(undefined4 *)((long)value + 0x40) = 0;
      *(undefined4 *)((long)value + 0x44) = 0;
      AVar6 = NewThunkEntry((ALuint *)((long)value + 0x48));
      key = *(ALuint *)((long)value + 0x48);
      if (AVar6 != 0) break;
      AVar6 = InsertUIntMapEntry(&pAVar8->BufferMap,key,value);
      key = *(ALuint *)((long)value + 0x48);
      if (AVar6 != 0) break;
      buffers[lVar9] = key;
      lVar9 = lVar9 + 1;
      if (n <= lVar9) goto LAB_003ee4e0;
    }
    do {
                    /* Begin: inline void FreeThunkEntry(ALuint index)
                       Begin: inline void ReadLock(RWLock * lock)
                       Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      AVar7 = ThunkLock.read_entry_lock;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
      if (bVar4) {
        ThunkLock.read_entry_lock = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    while (AVar7 == 1) {
      sched_yield();
      do {
        AVar7 = ThunkLock.read_entry_lock;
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
      AVar7 = ThunkLock.read_lock;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
      if (bVar4) {
        ThunkLock.read_lock = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    while (AVar7 == 1) {
      sched_yield();
      do {
        AVar7 = ThunkLock.read_lock;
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
        AVar7 = ThunkLock.write_lock;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
        if (bVar4) {
          ThunkLock.write_lock = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      while (AVar7 == 1) {
        sched_yield();
        do {
          AVar7 = ThunkLock.write_lock;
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
    if (key - 1 < ThunkArraySize) {
      pAVar1 = ThunkArray + (key - 1);
      do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar4) {
          *pAVar1 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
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
    free(value);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar2 != 0) {
        ClearExclusiveLocal();
        if (AVar6 != 0) goto LAB_003ee4bc;
        goto LAB_003ee28c;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar4) {
        *pAVar2 = AVar6;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  } while (AVar6 == 0);
  goto LAB_003ee4bc;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar4) {
      *pAVar2 = 0xa003;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_003ee520:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar2 != 0) {
      ClearExclusiveLocal();
      break;
    }
  }
  goto LAB_003ee4e0;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar4) {
      *pAVar2 = 0xa005;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_003ee4ac:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar2 != 0) {
      ClearExclusiveLocal();
      if (n_00 < 1) goto LAB_003ee4e0;
      goto LAB_003ee4d4;
    }
  }
LAB_003ee4bc:
  if (0 < n_00) {
LAB_003ee4d4:
    alDeleteBuffers(n_00,buffers);
  }
LAB_003ee4e0:
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ee268` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3ee268` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ee268` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3ee268` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ee268` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3ee268` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3ee268` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3ee268` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3ee26c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3ee26c` | **CBRANCH** | `` | `(ram, 0x3ee470, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ee278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3ee27c` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3ee28c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x3ee28c` | **CBRANCH** | `` | `(ram, 0x3ee504, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ee28c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3ee28c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3ee28c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3ee28c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3ee28c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3ee28c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3ee28c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3ee294` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 22 | `0x3ee294` | **CBRANCH** | `` | `(ram, 0x3ee4e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3ee29c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x3ee2a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x3ee2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ee2a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3ee2a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3ee2a8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3ee2a8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3ee2a8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3ee2a8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3ee2a8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3ee2a8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3ee2a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3ee2b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x50, 8)` | Direct function call |
| 36 | `0x3ee2b0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ee2b0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3ee2b0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ee2b0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3ee2b0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3ee2b0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3ee2b0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3ee2b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x3ee2b8` | **CBRANCH** | `` | `(ram, 0x3ee490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3ee2b8` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x3ee2bc` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x48, 8)` | Integer addition |
| 47 | `0x3ee2bc` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 48 | `0x3ee2bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 49 | `0x3ee2c0` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x34, 8)` | Integer addition |
| 50 | `0x3ee2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x3ee2c0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3ee2c0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3ee2c0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3ee2c0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3ee2c0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3ee2c0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3ee2c0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3ee2c0` | **CAST** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x3ee2c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 60 | `0x3ee2c4` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x38, 8)` | Integer addition |
| 61 | `0x3ee2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x3ee2c4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3ee2c4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3ee2c4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3ee2c4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3ee2c4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ee2c4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3ee2c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3ee2c4` | **CAST** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 70 | `0x3ee2c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 71 | `0x3ee2c8` | **INT_ADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x3c, 8)` | Integer addition |
| 72 | `0x3ee2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x3ee2c8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3ee2c8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3ee2c8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3ee2c8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3ee2c8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3ee2c8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3ee2c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3ee2c8` | **CAST** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x3ee2c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 82 | `0x3ee2cc` | **INT_ADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x40, 8)` | Integer addition |
| 83 | `0x3ee2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x3ee2cc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3ee2cc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3ee2cc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3ee2cc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3ee2cc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3ee2cc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3ee2cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3ee2cc` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x3ee2cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 93 | `0x3ee2d0` | **INT_ADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x44, 8)` | Integer addition |
| 94 | `0x3ee2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x3ee2d0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3ee2d0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3ee2d0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3ee2d0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ee2d0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3ee2d0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3ee2d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3ee2d0` | **CAST** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x3ee2d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 104 | `0x3ee2d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ec114, 8), (unique, 0x23700, 8)` | Direct function call |
| 105 | `0x3ee2d4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3ee2d4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ee2d4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3ee2d4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3ee2d4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3ee2d4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3ee2d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3ee2d8` | **INT_ADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x48, 8)` | Integer addition |
| 113 | `0x3ee2d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x3ee2d8` | **CAST** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 115 | `0x3ee2d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 116 | `0x3ee2e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x3ee2e0` | **CBRANCH** | `` | `(ram, 0x3ee318, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3ee2f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ec45c, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (regi...` | Direct function call |
| 119 | `0x3ee2f0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3ee2f0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3ee2f0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3ee2f0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3ee2f0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ee2f0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3ee2f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3ee2f4` | **INT_ADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x48, 8)` | Integer addition |
| 127 | `0x3ee2f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x3ee2f4` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 129 | `0x3ee2f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 130 | `0x3ee2fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x3ee2fc` | **CBRANCH** | `` | `(ram, 0x3ee318, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3ee304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 133 | `0x3ee304` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3ee304` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3ee304` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3ee304` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3ee304` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3ee304` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3ee304` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3ee304` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3ee308` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 142 | `0x3ee310` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 143 | `0x3ee310` | **CBRANCH** | `` | `(ram, 0x3ee2a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3ee318` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3ee318` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3ee318` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3ee318` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3ee318` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3ee318` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3ee318` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3ee318` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3ee318` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3ee318` | **COPY** | `(unique, 0x10000102, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 154 | `0x3ee31c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 155 | `0x3ee31c` | **CALLOTHER** | `(unique, 0x100001a4, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 156 | `0x3ee31c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3ee31c` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 158 | `0x3ee31c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 159 | `0x3ee31c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3ee31c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3ee31c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001a4, 1)` | Type cast without changing bit representation |
| 162 | `0x3ee320` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 163 | `0x3ee320` | **CBRANCH** | `` | `(ram, 0x3ee318, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3ee328` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 165 | `0x3ee328` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3ee328` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3ee328` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3ee328` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3ee328` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3ee328` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3ee328` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3ee32c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3ee32c` | **COPY** | `(unique, 0x10000106, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 174 | `0x3ee334` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 175 | `0x3ee334` | **CALLOTHER** | `(unique, 0x100001a5, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 176 | `0x3ee334` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3ee334` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 178 | `0x3ee334` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 179 | `0x3ee334` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3ee334` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3ee334` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001a5, 1)` | Type cast without changing bit representation |
| 182 | `0x3ee338` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 183 | `0x3ee338` | **CBRANCH** | `` | `(ram, 0x3ee32c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 184 | `0x3ee33c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 185 | `0x3ee33c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000106, 4), (unique, 0x10000102, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3ee33c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3ee33c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3ee33c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3ee33c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3ee33c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3ee33c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3ee33c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3ee340` | **CBRANCH** | `` | `(ram, 0x3ee328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x3ee344` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3ee344` | **COPY** | `(unique, 0x100000fa, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 196 | `0x3ee34c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 197 | `0x3ee34c` | **CALLOTHER** | `(unique, 0x100001a6, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 198 | `0x3ee34c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3ee34c` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 200 | `0x3ee34c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 201 | `0x3ee34c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3ee34c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3ee34c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001a6, 1)` | Type cast without changing bit representation |
| 204 | `0x3ee350` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 205 | `0x3ee350` | **CBRANCH** | `` | `(ram, 0x3ee344, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3ee358` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 207 | `0x3ee358` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3ee358` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3ee358` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3ee358` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3ee358` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3ee358` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3ee358` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3ee35c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3ee35c` | **COPY** | `(unique, 0x100000fe, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 216 | `0x3ee364` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 217 | `0x3ee364` | **CALLOTHER** | `(unique, 0x100001a7, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 218 | `0x3ee364` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 219 | `0x3ee364` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 220 | `0x3ee364` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 221 | `0x3ee364` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3ee364` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3ee364` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001a7, 1)` | Type cast without changing bit representation |
| 224 | `0x3ee368` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 225 | `0x3ee368` | **CBRANCH** | `` | `(ram, 0x3ee35c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 226 | `0x3ee36c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 227 | `0x3ee36c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000fe, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3ee36c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3ee36c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3ee36c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3ee36c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3ee36c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3ee36c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3ee36c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3ee370` | **CBRANCH** | `` | `(ram, 0x3ee358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3ee374` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3ee374` | **COPY** | `(unique, 0x100000f6, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 238 | `0x3ee378` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 239 | `0x3ee37c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 240 | `0x3ee37c` | **CALLOTHER** | `(unique, 0x100001a8, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 241 | `0x3ee37c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 242 | `0x3ee37c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 243 | `0x3ee37c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3ee37c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3ee37c` | **COPY** | `(unique, 0x1000011a, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 246 | `0x3ee37c` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 247 | `0x3ee37c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001a8, 1)` | Type cast without changing bit representation |
| 248 | `0x3ee380` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 249 | `0x3ee380` | **CBRANCH** | `` | `(ram, 0x3ee374, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 250 | `0x3ee384` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000f6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 251 | `0x3ee384` | **CBRANCH** | `` | `(ram, 0x3ee3b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 252 | `0x3ee388` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3ee388` | **COPY** | `(unique, 0x1000010a, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 254 | `0x3ee390` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 255 | `0x3ee390` | **CALLOTHER** | `(unique, 0x100001a9, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 256 | `0x3ee390` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 257 | `0x3ee390` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 258 | `0x3ee390` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 259 | `0x3ee390` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x3ee390` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3ee390` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001a9, 1)` | Type cast without changing bit representation |
| 262 | `0x3ee394` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 263 | `0x3ee394` | **CBRANCH** | `` | `(ram, 0x3ee388, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3ee39c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 265 | `0x3ee39c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3ee39c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3ee39c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3ee39c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3ee39c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3ee39c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3ee39c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3ee3a0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3ee3a0` | **COPY** | `(unique, 0x1000010e, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 274 | `0x3ee3a8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 275 | `0x3ee3a8` | **CALLOTHER** | `(unique, 0x100001aa, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 276 | `0x3ee3a8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 277 | `0x3ee3a8` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 278 | `0x3ee3a8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 279 | `0x3ee3a8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3ee3a8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3ee3a8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001aa, 1)` | Type cast without changing bit representation |
| 282 | `0x3ee3ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 283 | `0x3ee3ac` | **CBRANCH** | `` | `(ram, 0x3ee3a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 284 | `0x3ee3b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 285 | `0x3ee3b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000010e, 4), (unique, 0x1000010a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3ee3b0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3ee3b0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3ee3b0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3ee3b0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3ee3b0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3ee3b0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3ee3b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3ee3b4` | **CBRANCH** | `` | `(ram, 0x3ee39c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 294 | `0x3ee3b8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3ee3b8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3ee3b8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3ee3b8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3ee3b8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3ee3b8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3ee3b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3ee3c0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 302 | `0x3ee3c0` | **CALLOTHER** | `(unique, 0x100001ab, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 303 | `0x3ee3c0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 304 | `0x3ee3c0` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 305 | `0x3ee3c0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 306 | `0x3ee3c0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3ee3c0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3ee3c0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001ab, 1)` | Type cast without changing bit representation |
| 309 | `0x3ee3c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 310 | `0x3ee3c4` | **CBRANCH** | `` | `(ram, 0x3ee3b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 311 | `0x3ee3c8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3ee3d0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 313 | `0x3ee3d0` | **CALLOTHER** | `(unique, 0x100001ac, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 314 | `0x3ee3d0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 315 | `0x3ee3d0` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 316 | `0x3ee3d0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 317 | `0x3ee3d0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3ee3d0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3ee3d0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001ac, 1)` | Type cast without changing bit representation |
| 320 | `0x3ee3d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 321 | `0x3ee3d4` | **CBRANCH** | `` | `(ram, 0x3ee3c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 322 | `0x3ee3e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer subtraction |
| 323 | `0x3ee3e4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 324 | `0x3ee3e8` | **CBRANCH** | `` | `(ram, 0x3ee404, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 325 | `0x3ee3f4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x3ee3f4` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x3ee3f8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x3ee3f8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3ee3f8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3ee3f8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3ee3f8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3ee3f8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x3ee3f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3ee3fc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 335 | `0x3ee3fc` | **CALLOTHER** | `(unique, 0x100001ad, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 336 | `0x3ee3fc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 337 | `0x3ee3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 338 | `0x3ee3fc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 339 | `0x3ee3fc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3ee3fc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3ee3fc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3ee3fc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3ee3fc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3ee3fc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3ee3fc` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3ee3fc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3ee3fc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3ee3fc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3ee3fc` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3ee3fc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3ee3fc` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3ee3fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3ee3fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3ee3fc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001ad, 1)` | Type cast without changing bit representation |
| 355 | `0x3ee400` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 356 | `0x3ee400` | **CBRANCH** | `` | `(ram, 0x3ee3f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 357 | `0x3ee404` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3ee404` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3ee404` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3ee404` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x3ee404` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x3ee404` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3ee404` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3ee408` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 365 | `0x3ee408` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 366 | `0x3ee40c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 367 | `0x3ee40c` | **CALLOTHER** | `(unique, 0x100001ae, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 368 | `0x3ee40c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 369 | `0x3ee40c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 370 | `0x3ee40c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3ee40c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000116, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3ee40c` | **COPY** | `(unique, 0x10000112, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 373 | `0x3ee40c` | **COPY** | `(unique, 0x10000116, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 374 | `0x3ee40c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001ae, 1)` | Type cast without changing bit representation |
| 375 | `0x3ee410` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 376 | `0x3ee410` | **CBRANCH** | `` | `(ram, 0x3ee404, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 377 | `0x3ee414` | **CBRANCH** | `` | `(ram, 0x3ee428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 378 | `0x3ee418` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3ee420` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 380 | `0x3ee420` | **CALLOTHER** | `(unique, 0x100001af, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 381 | `0x3ee420` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 382 | `0x3ee420` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 383 | `0x3ee420` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 384 | `0x3ee420` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x3ee420` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3ee420` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001af, 1)` | Type cast without changing bit representation |
| 387 | `0x3ee424` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 388 | `0x3ee424` | **CBRANCH** | `` | `(ram, 0x3ee418, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 389 | `0x3ee428` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x3ee42c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 391 | `0x3ee42c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x3ee42c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3ee42c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3ee42c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3ee42c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3ee42c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3ee42c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3ee440` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 399 | `0x3ee440` | **CBRANCH** | `` | `(ram, 0x3ee44c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 400 | `0x3ee448` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 401 | `0x3ee448` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3ee448` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3ee448` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x3ee448` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3ee448` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3ee448` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3ee448` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3ee44c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 409 | `0x3ee44c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x3ee44c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x3ee44c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x3ee44c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x3ee44c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x3ee44c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x3ee44c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3ee450` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 417 | `0x3ee450` | **CBRANCH** | `` | `(ram, 0x3ee464, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 418 | `0x3ee454` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 419 | `0x3ee454` | **CALLOTHER** | `(unique, 0x100001b0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 420 | `0x3ee454` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 421 | `0x3ee454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 422 | `0x3ee454` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 423 | `0x3ee454` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3ee454` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3ee454` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3ee454` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3ee454` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3ee454` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x3ee454` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3ee454` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x3ee454` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3ee454` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3ee454` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3ee454` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x3ee454` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x3ee454` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3ee454` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x3ee454` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001b0, 1)` | Type cast without changing bit representation |
| 439 | `0x3ee458` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 440 | `0x3ee458` | **CBRANCH** | `` | `(ram, 0x3ee44c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 441 | `0x3ee45c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 442 | `0x3ee45c` | **CBRANCH** | `` | `(ram, 0x3ee28c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 443 | `0x3ee464` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 444 | `0x3ee468` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 445 | `0x3ee468` | **CBRANCH** | `` | `(ram, 0x3ee28c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 446 | `0x3ee48c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 447 | `0x3ee48c` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 448 | `0x3ee48c` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 449 | `0x3ee48c` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 450 | `0x3ee48c` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 451 | `0x3ee48c` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 452 | `0x3ee48c` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 453 | `0x3ee48c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 454 | `0x3ee49c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 455 | `0x3ee49c` | **CBRANCH** | `` | `(ram, 0x3ee4a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 456 | `0x3ee4a4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 457 | `0x3ee4a4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3ee4a4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3ee4a4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3ee4a4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3ee4a4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3ee4a4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3ee4a4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3ee4ac` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 465 | `0x3ee4ac` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x3ee4ac` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x3ee4ac` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x3ee4ac` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x3ee4ac` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x3ee4ac` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3ee4ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x3ee4b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 473 | `0x3ee4b0` | **CBRANCH** | `` | `(ram, 0x3ee4c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 474 | `0x3ee4b4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 475 | `0x3ee4b4` | **CALLOTHER** | `(unique, 0x10000123, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 476 | `0x3ee4b4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 477 | `0x3ee4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa005, 4)` | Store value to memory address |
| 478 | `0x3ee4b4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 479 | `0x3ee4b4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x3ee4b4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3ee4b4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3ee4b4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3ee4b4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x3ee4b4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3ee4b4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3ee4b4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3ee4b4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3ee4b4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3ee4b4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3ee4b4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3ee4b4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3ee4b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3ee4b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3ee4b4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000123, 1)` | Type cast without changing bit representation |
| 495 | `0x3ee4b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 496 | `0x3ee4b8` | **CBRANCH** | `` | `(ram, 0x3ee4ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 497 | `0x3ee4bc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x3ee4bc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x3ee4bc` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3ee4bc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x3ee4bc` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x3ee4bc` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x3ee4bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x3ee4c0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 505 | `0x3ee4c0` | **CBRANCH** | `` | `(ram, 0x3ee4d4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 506 | `0x3ee4c8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 507 | `0x3ee4d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 508 | `0x3ee4d0` | **CBRANCH** | `` | `(ram, 0x3ee4e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 509 | `0x3ee4d4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x3ee4d4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x3ee4d4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3ee4d4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x3ee4d4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x3ee4d4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x3ee4d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x3ee4dc` | **CALL** | `` | `(ram, 0x3ee554, 8), (register, 0x40a8, 4), (register, 0x4008, 8)` | Direct function call |
| 517 | `0x3ee4dc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x3ee4dc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x3ee4dc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x3ee4dc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x3ee4dc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x3ee4dc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x3ee4dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x3ee4e0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3ee4e0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3ee4e0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x3ee4e0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x3ee4e0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x3ee4e0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3ee4e0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x3ee500` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 532 | `0x3ee500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 533 | `0x3ee500` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3ee500` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 535 | `0x3ee500` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3ee500` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 537 | `0x3ee500` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3ee500` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 539 | `0x3ee500` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3ee500` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 541 | `0x3ee500` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3ee500` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 543 | `0x3ee500` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3ee500` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 545 | `0x3ee500` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x3ee500` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 547 | `0x3ee510` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 548 | `0x3ee510` | **CBRANCH** | `` | `(ram, 0x3ee51c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 549 | `0x3ee518` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 550 | `0x3ee518` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3ee518` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3ee518` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3ee518` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3ee518` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3ee518` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3ee518` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3ee520` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 558 | `0x3ee520` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x3ee520` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x3ee520` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x3ee520` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x3ee520` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x3ee520` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x3ee520` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x3ee524` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 566 | `0x3ee524` | **CBRANCH** | `` | `(ram, 0x3ee534, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 567 | `0x3ee528` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 568 | `0x3ee528` | **CALLOTHER** | `(unique, 0x10000122, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 569 | `0x3ee528` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 570 | `0x3ee528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 571 | `0x3ee528` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 572 | `0x3ee528` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x3ee528` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3ee528` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x3ee528` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3ee528` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x3ee528` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3ee528` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x3ee528` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x3ee528` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x3ee528` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x3ee528` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x3ee528` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3ee528` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x3ee528` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x3ee528` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x3ee528` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000122, 1)` | Type cast without changing bit representation |
| 588 | `0x3ee52c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 589 | `0x3ee52c` | **CBRANCH** | `` | `(ram, 0x3ee520, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 590 | `0x3ee534` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 591 | `0x3ee538` | **BRANCH** | `` | `(ram, 0x3ee4e0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| context | (register, 0x4000, 8) | ? | — | 48 | 2436 | 2388 |
| AVar6 | (register, 0x4000, 4) | ? | — | 140 | 1675 | 1535 |
| AVar6 | (register, 0x4000, 4) | ? | — | 151 | 1675 | 1524 |
| AVar6 | (register, 0x40c0, 4) | ? | — | 489 | 1675 | 1186 |
| AVar7 | (unique, 0x100000fa, 4) | ? | — | 1649 | 2444 | 795 |
| AVar7 | (unique, 0x100000fe, 4) | ? | — | 1649 | 2445 | 796 |
| AVar7 | (unique, 0x10000102, 4) | ? | — | 1642 | 2446 | 804 |
| AVar7 | (unique, 0x10000106, 4) | ? | — | 1642 | 2447 | 805 |
| AVar7 | (unique, 0x1000010a, 4) | ? | — | 1655 | 2448 | 793 |
| AVar7 | (unique, 0x1000010e, 4) | ? | — | 1655 | 2449 | 794 |
| AVar7 | (register, 0x4040, 4) | ? | — | 249 | 1642 | 1393 |
| AVar7 | (register, 0x4040, 4) | ? | — | 279 | 1649 | 1370 |
| AVar7 | (register, 0x4040, 4) | ? | — | 329 | 1655 | 1326 |
| value | (register, 0x4000, 8) | ? | — | 113 | 2470 | 2357 |
| n_00 | (register, 0x40a8, 4) | ? | — | 507 | 1669 | 1162 |
| pAVar8 | (register, 0x4040, 8) | ? | — | 102 | 2437 | 2335 |
| key | (unique, 0x48f00, 4) | ? | — | 142 | 1636 | 1494 |
| key | (unique, 0x48f00, 4) | ? | — | 153 | 1636 | 1483 |
| key | (register, 0x40c8, 4) | ? | — | 381 | 1636 | 1255 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 169 | 1582 | 1413 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 169 | 2438 | 2269 |
| lVar9 | (register, 0x40a8, 8) | ? | — | 100 | 1582 | 1482 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 412 | 2439 | 2027 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 640 | 961 | 321 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 633 | 961 | 328 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 638 | 961 | 323 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 602 | 955 | 353 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 595 | 955 | 360 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 600 | 955 | 355 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 241 | 959 | 718 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 234 | 959 | 725 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 239 | 959 | 720 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 577 | 950 | 373 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 570 | 950 | 380 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 575 | 950 | 375 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 271 | 953 | 682 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 264 | 953 | 689 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 269 | 953 | 684 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 557 | 945 | 388 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 550 | 945 | 395 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 555 | 945 | 390 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 301 | 948 | 647 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 294 | 948 | 654 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 299 | 948 | 649 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 321 | 943 | 622 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 314 | 943 | 629 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 319 | 943 | 624 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 537 | 936 | 399 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 530 | 936 | 406 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 535 | 936 | 401 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 354 | 942 | 588 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 347 | 942 | 595 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 352 | 942 | 590 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 375 | 940 | 565 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 368 | 940 | 572 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 373 | 940 | 567 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 418 | 932 | 514 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 411 | 932 | 521 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 416 | 932 | 516 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 440 | 935 | 495 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 433 | 935 | 502 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 438 | 935 | 497 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 463 | 929 | 466 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 456 | 929 | 473 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 461 | 929 | 468 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 492 | 925 | 433 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 485 | 925 | 440 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 490 | 925 | 435 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 481 | 2435 | 1954 |
| RVar5 | (unique, 0x7a800, 4) | ? | — | 425 | 2451 | 2026 |
| RVar5 | (unique, 0x100000f6, 4) | ? | — | 303 | 2443 | 2140 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 636 | 2454 | 1818 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 598 | 2455 | 1857 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 237 | 2472 | 2235 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 573 | 2473 | 1900 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 267 | 2474 | 2207 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 553 | 2475 | 1922 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 297 | 2476 | 2179 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 317 | 2477 | 2160 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 533 | 2478 | 1945 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 350 | 2479 | 2129 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 371 | 2480 | 2109 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 414 | 2481 | 2067 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 436 | 2482 | 2046 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 459 | 2483 | 2024 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 488 | 2484 | 1996 |
| n | (register, 0x4000, 4) | ? | — | 66 | 96 | 30 |
| buffers | (register, 0x4008, 8) | ? | — | 514 | 2438 | 1924 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| buffers | ALuint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar6 | (register, 0x40c0, 4) | 0x3ee318 | MULTIEQUAL@0x3ee318, INT_NOTEQUAL@0x3ee468, STORE@0x3ee454, INT_EQUAL@0x3ee45c |
| AVar7 | (register, 0x4040, 4) | 0x3ee33c | INT_EQUAL@0x3ee33c |
| AVar7 | (register, 0x4040, 4) | 0x3ee36c | INT_EQUAL@0x3ee36c |
| AVar7 | (register, 0x4040, 4) | 0x3ee3b0 | INT_EQUAL@0x3ee3b0 |
| key | (register, 0x40c8, 4) | 0x3ee318 | MULTIEQUAL@0x3ee318, INT_SUB@0x3ee3e0 |
| lVar9 | (register, 0x40a8, 8) | 0x3ee2a8 | SUBPIECE@0x3ee2b8, PTRADD@0x3ee304, INT_ADD@0x3ee308 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee528 | INT_EQUAL@0x3ee52c |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee4b4 | INT_EQUAL@0x3ee4b8 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee31c | INT_NOTEQUAL@0x3ee320 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee334 | INT_NOTEQUAL@0x3ee338 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee34c | INT_NOTEQUAL@0x3ee350 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee364 | INT_NOTEQUAL@0x3ee368 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee37c | INT_NOTEQUAL@0x3ee380 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee390 | INT_NOTEQUAL@0x3ee394 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee3a8 | INT_NOTEQUAL@0x3ee3ac |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee3c0 | INT_NOTEQUAL@0x3ee3c4 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee3d0 | INT_NOTEQUAL@0x3ee3d4 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee3fc | INT_NOTEQUAL@0x3ee400 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee40c | INT_NOTEQUAL@0x3ee410 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee420 | INT_NOTEQUAL@0x3ee424 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee454 | INT_NOTEQUAL@0x3ee458 |

### SSA Def-Use Graph

Nodes: 88 | Edges: 213

## Decompiler AST

Nodes: 1266 | Edges: 1265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ee240 | — |
| block_1 | BlockNode | B1 | 0x3ee470 | — |
| block_2 | BlockNode | B2 | 0x3ee270 | — |
| block_3 | BlockNode | B3 | 0x3ee28c | — |
| block_4 | BlockNode | B4 | 0x3ee504 | — |
| block_5 | BlockNode | B5 | 0x3ee514 | — |
| block_6 | BlockNode | B6 | 0x3ee520 | — |
| block_7 | BlockNode | B7 | 0x3ee534 | — |
| block_8 | BlockNode | B8 | 0x3ee528 | — |
| block_9 | BlockNode | B9 | 0x3ee528 | — |
| block_10 | BlockNode | B10 | 0x3ee528 | — |
| block_11 | BlockNode | B11 | 0x3ee290 | — |
| block_12 | BlockNode | B12 | 0x3ee298 | — |
| block_13 | BlockNode | B13 | 0x3ee2a8 | — |
| block_14 | BlockNode | B14 | 0x3ee490 | — |
| block_15 | BlockNode | B15 | 0x3ee4a0 | — |
| block_16 | BlockNode | B16 | 0x3ee4ac | — |
| block_17 | BlockNode | B17 | 0x3ee4c8 | — |
| block_18 | BlockNode | B18 | 0x3ee4b4 | — |
| block_19 | BlockNode | B19 | 0x3ee4b4 | — |
| block_20 | BlockNode | B20 | 0x3ee4b4 | — |
| block_21 | BlockNode | B21 | 0x3ee2bc | — |
| block_22 | BlockNode | B22 | 0x3ee2e4 | — |
| block_23 | BlockNode | B23 | 0x3ee318 | — |
| block_24 | BlockNode | B24 | 0x3ee31c | — |
| block_25 | BlockNode | B25 | 0x3ee31c | — |
| block_26 | BlockNode | B26 | 0x3ee33c | — |
| block_27 | BlockNode | B27 | 0x3ee328 | — |
| block_28 | BlockNode | B28 | 0x3ee32c | — |
| block_29 | BlockNode | B29 | 0x3ee334 | — |
| block_30 | BlockNode | B30 | 0x3ee334 | — |
| block_31 | BlockNode | B31 | 0x3ee344 | — |
| block_32 | BlockNode | B32 | 0x3ee34c | — |
| block_33 | BlockNode | B33 | 0x3ee34c | — |
| block_34 | BlockNode | B34 | 0x3ee36c | — |
| block_35 | BlockNode | B35 | 0x3ee358 | — |
| block_36 | BlockNode | B36 | 0x3ee35c | — |
| block_37 | BlockNode | B37 | 0x3ee364 | — |
| block_38 | BlockNode | B38 | 0x3ee364 | — |
| block_39 | BlockNode | B39 | 0x3ee374 | — |
| block_40 | BlockNode | B40 | 0x3ee37c | — |
| block_41 | BlockNode | B41 | 0x3ee37c | — |
| block_42 | BlockNode | B42 | 0x3ee384 | — |
| block_43 | BlockNode | B43 | 0x3ee388 | — |
| block_44 | BlockNode | B44 | 0x3ee390 | — |
| block_45 | BlockNode | B45 | 0x3ee390 | — |
| block_46 | BlockNode | B46 | 0x3ee3b0 | — |
| block_47 | BlockNode | B47 | 0x3ee39c | — |
| block_48 | BlockNode | B48 | 0x3ee3a0 | — |
| block_49 | BlockNode | B49 | 0x3ee3a8 | — |
| block_50 | BlockNode | B50 | 0x3ee3a8 | — |
| block_51 | BlockNode | B51 | 0x3ee3b8 | — |
| block_52 | BlockNode | B52 | 0x3ee3c0 | — |
| block_53 | BlockNode | B53 | 0x3ee3c0 | — |
| block_54 | BlockNode | B54 | 0x3ee3c8 | — |
| block_55 | BlockNode | B55 | 0x3ee3d0 | — |
| block_56 | BlockNode | B56 | 0x3ee3d0 | — |
| block_57 | BlockNode | B57 | 0x3ee3d8 | — |
| block_58 | BlockNode | B58 | 0x3ee3ec | — |
| block_59 | BlockNode | B59 | 0x3ee3f8 | — |
| block_60 | BlockNode | B60 | 0x3ee3fc | — |
| block_61 | BlockNode | B61 | 0x3ee3fc | — |
| block_62 | BlockNode | B62 | 0x3ee404 | — |
| block_63 | BlockNode | B63 | 0x3ee40c | — |
| block_64 | BlockNode | B64 | 0x3ee40c | — |
| block_65 | BlockNode | B65 | 0x3ee414 | — |
| block_66 | BlockNode | B66 | 0x3ee418 | — |
| block_67 | BlockNode | B67 | 0x3ee420 | — |
| block_68 | BlockNode | B68 | 0x3ee420 | — |
| block_69 | BlockNode | B69 | 0x3ee428 | — |
| block_70 | BlockNode | B70 | 0x3ee444 | — |
| block_71 | BlockNode | B71 | 0x3ee44c | — |
| block_72 | BlockNode | B72 | 0x3ee464 | — |
| block_73 | BlockNode | B73 | 0x3ee454 | — |
| block_74 | BlockNode | B74 | 0x3ee454 | — |
| block_75 | BlockNode | B75 | 0x3ee454 | — |
| block_76 | BlockNode | B76 | 0x3ee45c | — |
| block_77 | BlockNode | B77 | 0x3ee4bc | — |
| block_78 | BlockNode | B78 | 0x3ee4d4 | — |
| block_79 | BlockNode | B79 | 0x3ee300 | — |
| block_80 | BlockNode | B80 | 0x3ee4e0 | — |
| stmt_0 | StmtNode | call | 0x3ee268 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ee268 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x30, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ee268 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ee268 | 3 |
| expr_7 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ee268 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ee268 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ee268 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ee268 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ee26c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3ee26c | 9 |
| expr_19 | ExprNode | None (ram, 0x3ee470, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ee278 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ee27c | 11 |
| expr_23 | ExprNode | (register, 0x40e0, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ee28c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ee28c | 13 |
| expr_27 | ExprNode | None (ram, 0x3ee504, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ee28c | 14 |
| expr_29 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ee28c | 15 |
| expr_31 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ee28c | 16 |
| expr_33 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ee28c | 17 |
| expr_35 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ee28c | 18 |
| expr_37 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ee28c | 19 |
| expr_39 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ee28c | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ee294 | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3ee294 | 22 |
| expr_45 | ExprNode | None (ram, 0x3ee4e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ee29c | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3ee2a0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ee2a0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ee2a4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ee2a8 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ee2a8 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ee2a8 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ee2a8 | 30 |
| expr_61 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ee2a8 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ee2a8 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ee2a8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ee2a8 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | call | 0x3ee2b0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ee2b0 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x71, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ee2b0 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x71, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ee2b0 | 38 |
| expr_77 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x71, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ee2b0 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x71, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ee2b0 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x71, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ee2b0 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x71, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ee2b0 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x71, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ee2b8 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3ee2b8 | 44 |
| expr_89 | ExprNode | None (ram, 0x3ee490, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ee2b8 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ee2bc | 46 |
| expr_93 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x48, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ee2bc | 47 |
| expr_95 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ee2bc | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ee2c0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x34, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3ee2c0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ee2c0 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x7e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ee2c0 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x7e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ee2c0 | 53 |
| expr_107 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x7e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ee2c0 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x7e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ee2c0 | 55 |
| expr_111 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x7e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ee2c0 | 56 |
| expr_113 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x7e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ee2c0 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ee2c0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ee2c0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ee2c4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x38, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3ee2c4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ee2c4 | 62 |
| expr_125 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x81, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ee2c4 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x81, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ee2c4 | 64 |
| expr_129 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x81, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ee2c4 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x81, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ee2c4 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x81, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ee2c4 | 67 |
| expr_135 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x81, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ee2c4 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x81, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ee2c4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ee2c4 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ee2c8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x3c, 8) | — | — |
| stmt_144 | StmtNode | store | 0x3ee2c8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ee2c8 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x84, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ee2c8 | 74 |
| expr_149 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x84, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ee2c8 | 75 |
| expr_151 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x84, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ee2c8 | 76 |
| expr_153 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x84, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ee2c8 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x84, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ee2c8 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x84, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ee2c8 | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x84, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ee2c8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ee2c8 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ee2cc | 82 |
| expr_165 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x40, 8) | — | — |
| stmt_166 | StmtNode | store | 0x3ee2cc | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ee2cc | 84 |
| expr_169 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x87, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ee2cc | 85 |
| expr_171 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x87, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ee2cc | 86 |
| expr_173 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x87, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ee2cc | 87 |
| expr_175 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x87, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ee2cc | 88 |
| expr_177 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x87, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ee2cc | 89 |
| expr_179 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x87, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ee2cc | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x87, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ee2cc | 91 |
| expr_183 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ee2cc | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ee2d0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x44, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3ee2d0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ee2d0 | 95 |
| expr_191 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x8a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ee2d0 | 96 |
| expr_193 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x8a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ee2d0 | 97 |
| expr_195 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x8a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ee2d0 | 98 |
| expr_197 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x8a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ee2d0 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x8a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ee2d0 | 100 |
| expr_201 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x8a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ee2d0 | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ee2d0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ee2d0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_208 | StmtNode | call | 0x3ee2d4 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x3ec114, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ee2d4 | 105 |
| expr_211 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x8c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ee2d4 | 106 |
| expr_213 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x8c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ee2d4 | 107 |
| expr_215 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x8c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ee2d4 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x8c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ee2d4 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x8c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ee2d4 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x8c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ee2d4 | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ee2d8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x48, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3ee2d8 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ee2d8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ee2d8 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ee2e0 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x3ee2e0 | 117 |
| expr_235 | ExprNode | None (ram, 0x3ee318, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | call | 0x3ee2f0 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (ram, 0x3ec45c, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_238 | StmtNode | assignment | 0x3ee2f0 | 119 |
| expr_239 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x97, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ee2f0 | 120 |
| expr_241 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x97, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ee2f0 | 121 |
| expr_243 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x97, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ee2f0 | 122 |
| expr_245 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x97, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ee2f0 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x97, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ee2f0 | 124 |
| expr_249 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x97, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ee2f0 | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x97, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ee2f4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x48, 8) | — | — |
| stmt_254 | StmtNode | load | 0x3ee2f4 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ee2f4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ee2f4 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ee2fc | 130 |
| expr_261 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x3ee2fc | 131 |
| expr_263 | ExprNode | None (ram, 0x3ee318, 1), (unique, 0x31300, 1) | — | — |
| stmt_264 | StmtNode | store | 0x3ee304 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ee304 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xa5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ee304 | 134 |
| expr_269 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xa5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ee304 | 135 |
| expr_271 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xa5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ee304 | 136 |
| expr_273 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xa5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ee304 | 137 |
| expr_275 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xa5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ee304 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xa5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ee304 | 139 |
| expr_279 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa5, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ee304 | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x4... | — | — |
| stmt_282 | StmtNode | assignment | 0x3ee308 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ee310 | 142 |
| expr_285 | ExprNode | (unique, 0x2400, 1) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x3ee310 | 143 |
| expr_287 | ExprNode | None (ram, 0x3ee2a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ee318 | 144 |
| expr_289 | ExprNode | (register, 0x40c8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, ... | — | — |
| stmt_290 | StmtNode | assignment | 0x3ee318 | 145 |
| expr_291 | ExprNode | (register, 0x40c0, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_292 | StmtNode | assignment | 0x3ee318 | 146 |
| expr_293 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ee318 | 147 |
| expr_295 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ee318 | 148 |
| expr_297 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ee318 | 149 |
| expr_299 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ee318 | 150 |
| expr_301 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ee318 | 151 |
| expr_303 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ee318 | 152 |
| expr_305 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ee318 | 153 |
| expr_307 | ExprNode | (unique, 0x10000102, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ee31c | 154 |
| expr_309 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | call | 0x3ee31c | 155 |
| expr_311 | ExprNode | (unique, 0x100001a4, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x3ee31c | 156 |
| expr_313 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ee31c | 157 |
| expr_315 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | call | 0x3ee31c | 158 |
| expr_317 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ee31c | 159 |
| expr_319 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ee31c | 160 |
| expr_321 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ee31c | 161 |
| expr_323 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001a4, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ee320 | 162 |
| expr_325 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x3ee320 | 163 |
| expr_327 | ExprNode | None (ram, 0x3ee318, 1), (unique, 0x31300, 1) | — | — |
| stmt_328 | StmtNode | call | 0x3ee328 | 164 |
| expr_329 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ee328 | 165 |
| expr_331 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x230, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ee328 | 166 |
| expr_333 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x230, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ee328 | 167 |
| expr_335 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x230, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ee328 | 168 |
| expr_337 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x230, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ee328 | 169 |
| expr_339 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x230, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ee328 | 170 |
| expr_341 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x230, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ee328 | 171 |
| expr_343 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x230, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ee32c | 172 |
| expr_345 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ee32c | 173 |
| expr_347 | ExprNode | (unique, 0x10000106, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ee334 | 174 |
| expr_349 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_350 | StmtNode | call | 0x3ee334 | 175 |
| expr_351 | ExprNode | (unique, 0x100001a5, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x3ee334 | 176 |
| expr_353 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ee334 | 177 |
| expr_355 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | call | 0x3ee334 | 178 |
| expr_357 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ee334 | 179 |
| expr_359 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ee334 | 180 |
| expr_361 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ee334 | 181 |
| expr_363 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001a5, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ee338 | 182 |
| expr_365 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x3ee338 | 183 |
| expr_367 | ExprNode | None (ram, 0x3ee32c, 1), (unique, 0x31300, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ee33c | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ee33c | 185 |
| expr_371 | ExprNode | (register, 0x4040, 4) (unique, 0x10000106, 4), (unique, 0x10000102, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ee33c | 186 |
| expr_373 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ee33c | 187 |
| expr_375 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ee33c | 188 |
| expr_377 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ee33c | 189 |
| expr_379 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ee33c | 190 |
| expr_381 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ee33c | 191 |
| expr_383 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ee33c | 192 |
| expr_385 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x3ee340 | 193 |
| expr_387 | ExprNode | None (ram, 0x3ee328, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ee344 | 194 |
| expr_389 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ee344 | 195 |
| expr_391 | ExprNode | (unique, 0x100000fa, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ee34c | 196 |
| expr_393 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | call | 0x3ee34c | 197 |
| expr_395 | ExprNode | (unique, 0x100001a6, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x3ee34c | 198 |
| expr_397 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ee34c | 199 |
| expr_399 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | call | 0x3ee34c | 200 |
| expr_401 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3ee34c | 201 |
| expr_403 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ee34c | 202 |
| expr_405 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ee34c | 203 |
| expr_407 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001a6, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ee350 | 204 |
| expr_409 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x3ee350 | 205 |
| expr_411 | ExprNode | None (ram, 0x3ee344, 1), (unique, 0x31300, 1) | — | — |
| stmt_412 | StmtNode | call | 0x3ee358 | 206 |
| expr_413 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ee358 | 207 |
| expr_415 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x21c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3ee358 | 208 |
| expr_417 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x21c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ee268 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3ee268 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x30, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x30, 4) | inferred |
| 2 | 0x3ee268 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x30, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x30, 4) | inferred |
| 3 | 0x3ee268 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x30, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x30, 4) | inferred |
| 4 | 0x3ee268 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x30, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x30, 4) | inferred |
| 5 | 0x3ee268 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x30, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x30, 4) | inferred |
| 6 | 0x3ee268 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x30, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x30, 4) | inferred |
| 7 | 0x3ee268 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x30, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x30, 4) | inferred |
| 8 | 0x3ee26c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3ee26c | if ((unique, 0x31600, 1)) goto (ram, 0x3ee470, 1) |  | (ram, 0x3ee470, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3ee278 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 11 | 0x3ee27c | (register, 0x40e0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40e0, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x3ee28c | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3ee28c | if ((unique, 0x30c00, 1)) goto (ram, 0x3ee504, 1) |  | (ram, 0x3ee504, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x3ee28c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 15 | 0x3ee28c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 16 | 0x3ee28c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 17 | 0x3ee28c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 18 | 0x3ee28c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 19 | 0x3ee28c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 20 | 0x3ee28c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 21 | 0x3ee294 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 22 | 0x3ee294 | if ((unique, 0x2400, 1)) goto (ram, 0x3ee4e0, 1) |  | (ram, 0x3ee4e0, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x3ee29c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x3ee2a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x3ee2a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 26 | 0x3ee2a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 27 | 0x3ee2a8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x3ee2a8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 29 | 0x3ee2a8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 30 | 0x3ee2a8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 31 | 0x3ee2a8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 32 | 0x3ee2a8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 33 | 0x3ee2a8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 34 | 0x3ee2a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x3ee2b0 | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 36 | 0x3ee2b0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x71, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x71, 4) | inferred |
| 37 | 0x3ee2b0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x71, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x71, 4) | inferred |
| 38 | 0x3ee2b0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x71, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x71, 4) | inferred |
| 39 | 0x3ee2b0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x71, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x71, 4) | inferred |
| 40 | 0x3ee2b0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x71, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x71, 4) | inferred |
| 41 | 0x3ee2b0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x71, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x71, 4) | inferred |
| 42 | 0x3ee2b0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x71, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x71, 4) | inferred |
| 43 | 0x3ee2b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3ee2b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ee490, 1) |  | (ram, 0x3ee490, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x3ee2b8 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 46 | 0x3ee2bc | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (const, 0x48, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x48, 8) | exact |
| 47 | 0x3ee2bc | (unique, 0x10000124, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x3ee2bc | (unique, 0x23700, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012c, 8) | inferred |
| 49 | 0x3ee2c0 | (unique, 0x1000013c, 8) = (unique, 0x10000134, 8) + (const, 0x34, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x34, 8) | exact |
| 50 | 0x3ee2c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 51 | 0x3ee2c0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x7e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x7e, 4) | inferred |
| 52 | 0x3ee2c0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x7e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x7e, 4) | inferred |
| 53 | 0x3ee2c0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x7e, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x7e, 4) | inferred |
| 54 | 0x3ee2c0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x7e, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x7e, 4) | inferred |
| 55 | 0x3ee2c0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x7e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x7e, 4) | inferred |
| 56 | 0x3ee2c0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x7e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x7e, 4) | inferred |
| 57 | 0x3ee2c0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7e, 4) | inferred |
| 58 | 0x3ee2c0 | (unique, 0x10000134, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x3ee2c0 | (unique, 0xc000, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013c, 8) | inferred |
| 60 | 0x3ee2c4 | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (const, 0x38, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x38, 8) | exact |
| 61 | 0x3ee2c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 62 | 0x3ee2c4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x81, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x81, 4) | inferred |
| 63 | 0x3ee2c4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x81, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x81, 4) | inferred |
| 64 | 0x3ee2c4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x81, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x81, 4) | inferred |
| 65 | 0x3ee2c4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x81, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x81, 4) | inferred |
| 66 | 0x3ee2c4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x81, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x81, 4) | inferred |
| 67 | 0x3ee2c4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x81, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x81, 4) | inferred |
| 68 | 0x3ee2c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x81, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x81, 4) | inferred |
| 69 | 0x3ee2c4 | (unique, 0x10000144, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8) | inferred |
| 70 | 0x3ee2c4 | (unique, 0xc000, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8) | inferred |
| 71 | 0x3ee2c8 | (unique, 0x1000015c, 8) = (unique, 0x10000154, 8) + (const, 0x3c, 8) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x3c, 8) | exact |
| 72 | 0x3ee2c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 73 | 0x3ee2c8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x84, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x84, 4) | inferred |
| 74 | 0x3ee2c8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x84, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x84, 4) | inferred |
| 75 | 0x3ee2c8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x84, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x84, 4) | inferred |
| 76 | 0x3ee2c8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x84, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x84, 4) | inferred |
| 77 | 0x3ee2c8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x84, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x84, 4) | inferred |
| 78 | 0x3ee2c8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x84, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x84, 4) | inferred |
| 79 | 0x3ee2c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x84, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x84, 4) | inferred |
| 80 | 0x3ee2c8 | (unique, 0x10000154, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x3ee2c8 | (unique, 0xc000, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8) | inferred |
| 82 | 0x3ee2cc | (unique, 0x1000016c, 8) = (unique, 0x10000164, 8) + (const, 0x40, 8) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x40, 8) | exact |
| 83 | 0x3ee2cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 84 | 0x3ee2cc | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x87, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x87, 4) | inferred |
| 85 | 0x3ee2cc | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x87, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x87, 4) | inferred |
| 86 | 0x3ee2cc | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x87, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x87, 4) | inferred |
| 87 | 0x3ee2cc | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x87, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x87, 4) | inferred |
| 88 | 0x3ee2cc | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x87, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x87, 4) | inferred |
| 89 | 0x3ee2cc | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x87, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x87, 4) | inferred |
| 90 | 0x3ee2cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x87, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x87, 4) | inferred |
| 91 | 0x3ee2cc | (unique, 0x10000164, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x3ee2cc | (unique, 0xc000, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016c, 8) | inferred |
| 93 | 0x3ee2d0 | (unique, 0x1000017c, 8) = (unique, 0x10000174, 8) + (const, 0x44, 8) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x44, 8) | exact |
| 94 | 0x3ee2d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 95 | 0x3ee2d0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x8a, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x8a, 4) | inferred |
| 96 | 0x3ee2d0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x8a, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x8a, 4) | inferred |
| 97 | 0x3ee2d0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x8a, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x8a, 4) | inferred |
| 98 | 0x3ee2d0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x8a, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x8a, 4) | inferred |
| 99 | 0x3ee2d0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x8a, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x8a, 4) | inferred |
| 100 | 0x3ee2d0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x8a, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x8a, 4) | inferred |
| 101 | 0x3ee2d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8a, 4) | inferred |
| 102 | 0x3ee2d0 | (unique, 0x10000174, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x3ee2d0 | (unique, 0xc000, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017c, 8) | inferred |
| 104 | 0x3ee2d4 | (register, 0x4000, 4) = (ram, 0x3ec114, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3ec114, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x3ee2d4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x8c, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x8c, 4) | inferred |
| 106 | 0x3ee2d4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x8c, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x8c, 4) | inferred |
| 107 | 0x3ee2d4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x8c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x8c, 4) | inferred |
| 108 | 0x3ee2d4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x8c, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x8c, 4) | inferred |
| 109 | 0x3ee2d4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x8c, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x8c, 4) | inferred |
| 110 | 0x3ee2d4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x8c, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x8c, 4) | inferred |
| 111 | 0x3ee2d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8c, 4) | inferred |
| 112 | 0x3ee2d8 | (unique, 0x1000018c, 8) = (unique, 0x10000184, 8) + (const, 0x48, 8) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x48, 8) | exact |
| 113 | 0x3ee2d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x3ee2d8 | (unique, 0x10000184, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x3ee2d8 | (unique, 0xc000, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018c, 8) | inferred |
| 116 | 0x3ee2e0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 117 | 0x3ee2e0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee318, 1) |  | (ram, 0x3ee318, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x3ee2f0 | (register, 0x4000, 4) = (ram, 0x3ec45c, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3ec45c, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (re... | inferred |
| 119 | 0x3ee2f0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x97, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x97, 4) | inferred |
| 120 | 0x3ee2f0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x97, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x97, 4) | inferred |
| 121 | 0x3ee2f0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x97, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x97, 4) | inferred |
| 122 | 0x3ee2f0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x97, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x97, 4) | inferred |
| 123 | 0x3ee2f0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x97, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x97, 4) | inferred |
| 124 | 0x3ee2f0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x97, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x97, 4) | inferred |
| 125 | 0x3ee2f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x97, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x97, 4) | inferred |
| 126 | 0x3ee2f4 | (unique, 0x1000019c, 8) = (unique, 0x10000194, 8) + (const, 0x48, 8) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x48, 8) | exact |
| 127 | 0x3ee2f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x3ee2f4 | (unique, 0x10000194, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x3ee2f4 | (unique, 0xc000, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019c, 8) | inferred |
| 130 | 0x3ee2fc | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 131 | 0x3ee2fc | if ((unique, 0x31300, 1)) goto (ram, 0x3ee318, 1) |  | (ram, 0x3ee318, 1), (unique, 0x31300, 1) | inferred |
| 132 | 0x3ee304 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 133 | 0x3ee304 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xa5, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xa5, 4) | inferred |
| 134 | 0x3ee304 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xa5, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xa5, 4) | inferred |
| 135 | 0x3ee304 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xa5, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xa5, 4) | inferred |
| 136 | 0x3ee304 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xa5, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xa5, 4) | inferred |
| 137 | 0x3ee304 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xa5, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xa5, 4) | inferred |
| 138 | 0x3ee304 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xa5, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xa5, 4) | inferred |
| 139 | 0x3ee304 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa5, 4) | inferred |
| 140 | 0x3ee304 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 141 | 0x3ee308 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 142 | 0x3ee310 | (unique, 0x2400, 1) = int_slessequal((register, 0x40e0, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 143 | 0x3ee310 | if ((unique, 0x2400, 1)) goto (ram, 0x3ee2a8, 1) |  | (ram, 0x3ee2a8, 1), (unique, 0x2400, 1) | inferred |
| 144 | 0x3ee318 | (register, 0x40c8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4) | inferred |
| 145 | 0x3ee318 | (register, 0x40c0, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c0, 4) | inferred |
| 146 | 0x3ee318 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 147 | 0x3ee318 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 148 | 0x3ee318 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 149 | 0x3ee318 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 150 | 0x3ee318 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 151 | 0x3ee318 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 152 | 0x3ee318 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 153 | 0x3ee318 | (unique, 0x10000102, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x10000102, 4) | (ram, 0x9b460c, 4) | inferred |
| 154 | 0x3ee31c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 155 | 0x3ee31c | (unique, 0x100001a4, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x100001a4, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 156 | 0x3ee31c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 157 | 0x3ee31c | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 158 | 0x3ee31c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 159 | 0x3ee31c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 160 | 0x3ee31c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 161 | 0x3ee31c | (unique, 0x72200, 1) = cast((unique, 0x100001a4, 1)) | (unique, 0x72200, 1) | (unique, 0x100001a4, 1) | inferred |
| 162 | 0x3ee320 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 163 | 0x3ee320 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee318, 1) |  | (ram, 0x3ee318, 1), (unique, 0x31300, 1) | inferred |
| 164 | 0x3ee328 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 165 | 0x3ee328 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x230, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x230, 4) | inferred |
| 166 | 0x3ee328 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x230, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x230, 4) | inferred |
| 167 | 0x3ee328 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x230, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x230, 4) | inferred |
| 168 | 0x3ee328 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x230, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x230, 4) | inferred |
| 169 | 0x3ee328 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x230, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x230, 4) | inferred |
| 170 | 0x3ee328 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x230, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x230, 4) | inferred |
| 171 | 0x3ee328 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x230, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x230, 4) | inferred |
| 172 | 0x3ee32c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 173 | 0x3ee32c | (unique, 0x10000106, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x10000106, 4) | (ram, 0x9b460c, 4) | inferred |
| 174 | 0x3ee334 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 175 | 0x3ee334 | (unique, 0x100001a5, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x100001a5, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 176 | 0x3ee334 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 177 | 0x3ee334 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 178 | 0x3ee334 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 179 | 0x3ee334 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 180 | 0x3ee334 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 181 | 0x3ee334 | (unique, 0x72200, 1) = cast((unique, 0x100001a5, 1)) | (unique, 0x72200, 1) | (unique, 0x100001a5, 1) | inferred |
| 182 | 0x3ee338 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 183 | 0x3ee338 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee32c, 1) |  | (ram, 0x3ee32c, 1), (unique, 0x31300, 1) | inferred |
| 184 | 0x3ee33c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 185 | 0x3ee33c | (register, 0x4040, 4) = phi((unique, 0x10000106, 4), (unique, 0x10000102, 4)) | (register, 0x4040, 4) | (unique, 0x10000106, 4), (unique, 0x10000102, 4) | inferred |
| 186 | 0x3ee33c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 187 | 0x3ee33c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 188 | 0x3ee33c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 189 | 0x3ee33c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 190 | 0x3ee33c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 191 | 0x3ee33c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 192 | 0x3ee33c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 193 | 0x3ee340 | if ((register, 0x108, 1)) goto (ram, 0x3ee328, 1) |  | (ram, 0x3ee328, 1), (register, 0x108, 1) | inferred |
| 194 | 0x3ee344 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 195 | 0x3ee344 | (unique, 0x100000fa, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000fa, 4) | (ram, 0x9b4608, 4) | inferred |
| 196 | 0x3ee34c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 197 | 0x3ee34c | (unique, 0x100001a6, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x100001a6, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 198 | 0x3ee34c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 199 | 0x3ee34c | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 200 | 0x3ee34c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 201 | 0x3ee34c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 202 | 0x3ee34c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 203 | 0x3ee34c | (unique, 0x72200, 1) = cast((unique, 0x100001a6, 1)) | (unique, 0x72200, 1) | (unique, 0x100001a6, 1) | inferred |
| 204 | 0x3ee350 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 205 | 0x3ee350 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee344, 1) |  | (ram, 0x3ee344, 1), (unique, 0x31300, 1) | inferred |
| 206 | 0x3ee358 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 207 | 0x3ee358 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x21c, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x21c, 4) | inferred |
| 208 | 0x3ee358 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x21c, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x21c, 4) | inferred |
| 209 | 0x3ee358 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x21c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x21c, 4) | inferred |
| 210 | 0x3ee358 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x21c, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x21c, 4) | inferred |
| 211 | 0x3ee358 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x21c, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x21c, 4) | inferred |
| 212 | 0x3ee358 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x21c, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x21c, 4) | inferred |
| 213 | 0x3ee358 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x21c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x21c, 4) | inferred |
| 214 | 0x3ee35c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 215 | 0x3ee35c | (unique, 0x100000fe, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000fe, 4) | (ram, 0x9b4608, 4) | inferred |
| 216 | 0x3ee364 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 217 | 0x3ee364 | (unique, 0x100001a7, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x100001a7, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 218 | 0x3ee364 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 219 | 0x3ee364 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 220 | 0x3ee364 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 221 | 0x3ee364 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 222 | 0x3ee364 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 223 | 0x3ee364 | (unique, 0x72200, 1) = cast((unique, 0x100001a7, 1)) | (unique, 0x72200, 1) | (unique, 0x100001a7, 1) | inferred |
| 224 | 0x3ee368 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 225 | 0x3ee368 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee35c, 1) |  | (ram, 0x3ee35c, 1), (unique, 0x31300, 1) | inferred |
| 226 | 0x3ee36c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 227 | 0x3ee36c | (register, 0x4040, 4) = phi((unique, 0x100000fe, 4), (unique, 0x100000fa, 4)) | (register, 0x4040, 4) | (unique, 0x100000fe, 4), (unique, 0x100000fa, 4) | inferred |
| 228 | 0x3ee36c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 229 | 0x3ee36c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 230 | 0x3ee36c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 231 | 0x3ee36c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 232 | 0x3ee36c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 233 | 0x3ee36c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 234 | 0x3ee36c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 235 | 0x3ee370 | if ((register, 0x108, 1)) goto (ram, 0x3ee358, 1) |  | (ram, 0x3ee358, 1), (register, 0x108, 1) | inferred |
| 236 | 0x3ee374 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 237 | 0x3ee374 | (unique, 0x100000f6, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000f6, 4) | (ram, 0x9b4600, 4) | inferred |
| 238 | 0x3ee378 | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 239 | 0x3ee37c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 240 | 0x3ee37c | (unique, 0x100001a8, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x100001a8, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 241 | 0x3ee37c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 242 | 0x3ee37c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 243 | 0x3ee37c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 244 | 0x3ee37c | (ram, 0x9b4600, 4) = phi((unique, 0x1000011a, 4), (unique, 0x1000011e, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000011a, 4), (unique, 0x1000011e, 4) | inferred |
| 245 | 0x3ee37c | (unique, 0x1000011a, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x1000011a, 4) | (ram, 0x9b4600, 4) | inferred |
| 246 | 0x3ee37c | (unique, 0x1000011e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000011e, 4) | (unique, 0x22f00, 4) | inferred |
| 247 | 0x3ee37c | (unique, 0x72200, 1) = cast((unique, 0x100001a8, 1)) | (unique, 0x72200, 1) | (unique, 0x100001a8, 1) | inferred |
| 248 | 0x3ee380 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 249 | 0x3ee380 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee374, 1) |  | (ram, 0x3ee374, 1), (unique, 0x31300, 1) | inferred |
| 250 | 0x3ee384 | (unique, 0x31300, 1) = int_equal((unique, 0x100000f6, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100000f6, 4), (const, 0x0, 4) | inferred |
| 251 | 0x3ee384 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee3b8, 1) |  | (ram, 0x3ee3b8, 1), (unique, 0x31300, 1) | inferred |
| 252 | 0x3ee388 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 253 | 0x3ee388 | (unique, 0x1000010a, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x1000010a, 4) | (ram, 0x9b4610, 4) | inferred |
| 254 | 0x3ee390 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 255 | 0x3ee390 | (unique, 0x100001a9, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x100001a9, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 256 | 0x3ee390 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 257 | 0x3ee390 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 258 | 0x3ee390 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 259 | 0x3ee390 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 260 | 0x3ee390 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 261 | 0x3ee390 | (unique, 0x72200, 1) = cast((unique, 0x100001a9, 1)) | (unique, 0x72200, 1) | (unique, 0x100001a9, 1) | inferred |
| 262 | 0x3ee394 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 263 | 0x3ee394 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee388, 1) |  | (ram, 0x3ee388, 1), (unique, 0x31300, 1) | inferred |
| 264 | 0x3ee39c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 265 | 0x3ee39c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x208, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x208, 4) | inferred |
| 266 | 0x3ee39c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x208, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x208, 4) | inferred |
| 267 | 0x3ee39c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x208, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x208, 4) | inferred |
| 268 | 0x3ee39c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x208, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x208, 4) | inferred |
| 269 | 0x3ee39c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x208, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x208, 4) | inferred |
| 270 | 0x3ee39c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x208, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x208, 4) | inferred |
| 271 | 0x3ee39c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x208, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x208, 4) | inferred |
| 272 | 0x3ee3a0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 273 | 0x3ee3a0 | (unique, 0x1000010e, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x1000010e, 4) | (ram, 0x9b4610, 4) | inferred |
| 274 | 0x3ee3a8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 275 | 0x3ee3a8 | (unique, 0x100001aa, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x100001aa, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 276 | 0x3ee3a8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 277 | 0x3ee3a8 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 278 | 0x3ee3a8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 279 | 0x3ee3a8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 280 | 0x3ee3a8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 281 | 0x3ee3a8 | (unique, 0x72200, 1) = cast((unique, 0x100001aa, 1)) | (unique, 0x72200, 1) | (unique, 0x100001aa, 1) | inferred |
| 282 | 0x3ee3ac | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 283 | 0x3ee3ac | if ((unique, 0x31300, 1)) goto (ram, 0x3ee3a0, 1) |  | (ram, 0x3ee3a0, 1), (unique, 0x31300, 1) | inferred |
| 284 | 0x3ee3b0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 285 | 0x3ee3b0 | (register, 0x4040, 4) = phi((unique, 0x1000010e, 4), (unique, 0x1000010a, 4)) | (register, 0x4040, 4) | (unique, 0x1000010e, 4), (unique, 0x1000010a, 4) | inferred |
| 286 | 0x3ee3b0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 287 | 0x3ee3b0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 288 | 0x3ee3b0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 289 | 0x3ee3b0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 290 | 0x3ee3b0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 291 | 0x3ee3b0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 292 | 0x3ee3b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 293 | 0x3ee3b4 | if ((register, 0x108, 1)) goto (ram, 0x3ee39c, 1) |  | (ram, 0x3ee39c, 1), (register, 0x108, 1) | inferred |
| 294 | 0x3ee3b8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 295 | 0x3ee3b8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 296 | 0x3ee3b8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 297 | 0x3ee3b8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 298 | 0x3ee3b8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 299 | 0x3ee3b8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 300 | 0x3ee3b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 301 | 0x3ee3c0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 302 | 0x3ee3c0 | (unique, 0x100001ab, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x100001ab, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 303 | 0x3ee3c0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 304 | 0x3ee3c0 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 305 | 0x3ee3c0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 306 | 0x3ee3c0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 307 | 0x3ee3c0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 308 | 0x3ee3c0 | (unique, 0x72200, 1) = cast((unique, 0x100001ab, 1)) | (unique, 0x72200, 1) | (unique, 0x100001ab, 1) | inferred |
| 309 | 0x3ee3c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 310 | 0x3ee3c4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee3b8, 1) |  | (ram, 0x3ee3b8, 1), (unique, 0x31300, 1) | inferred |
| 311 | 0x3ee3c8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 312 | 0x3ee3d0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 313 | 0x3ee3d0 | (unique, 0x100001ac, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x100001ac, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 314 | 0x3ee3d0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 315 | 0x3ee3d0 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 316 | 0x3ee3d0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 317 | 0x3ee3d0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 318 | 0x3ee3d0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 319 | 0x3ee3d0 | (unique, 0x72200, 1) = cast((unique, 0x100001ac, 1)) | (unique, 0x72200, 1) | (unique, 0x100001ac, 1) | inferred |
| 320 | 0x3ee3d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 321 | 0x3ee3d4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee3c8, 1) |  | (ram, 0x3ee3c8, 1), (unique, 0x31300, 1) | inferred |
| 322 | 0x3ee3e0 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 323 | 0x3ee3e4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | inferred |
| 324 | 0x3ee3e8 | if ((register, 0x105, 1)) goto (ram, 0x3ee404, 1) |  | (ram, 0x3ee404, 1), (register, 0x105, 1) | inferred |
| 325 | 0x3ee3f4 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 326 | 0x3ee3f4 | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 327 | 0x3ee3f8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 328 | 0x3ee3f8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 329 | 0x3ee3f8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 330 | 0x3ee3f8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 331 | 0x3ee3f8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 332 | 0x3ee3f8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 333 | 0x3ee3f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 334 | 0x3ee3fc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 335 | 0x3ee3fc | (unique, 0x100001ad, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x100001ad, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 336 | 0x3ee3fc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 337 | 0x3ee3fc | *((unique, 0x22800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | exact |
| 338 | 0x3ee3fc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 339 | 0x3ee3fc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 340 | 0x3ee3fc | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x19f, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x19f, 4) | inferred |
| 341 | 0x3ee3fc | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 342 | 0x3ee3fc | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x19f, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x19f, 4) | inferred |
| 343 | 0x3ee3fc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 344 | 0x3ee3fc | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x19f, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x19f, 4) | inferred |
| 345 | 0x3ee3fc | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 346 | 0x3ee3fc | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x19f, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x19f, 4) | inferred |
| 347 | 0x3ee3fc | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 348 | 0x3ee3fc | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x19f, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x19f, 4) | inferred |
| 349 | 0x3ee3fc | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 350 | 0x3ee3fc | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x19f, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x19f, 4) | inferred |
| 351 | 0x3ee3fc | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 352 | 0x3ee3fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x19f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x19f, 4) | inferred |
| 353 | 0x3ee3fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 354 | 0x3ee3fc | (unique, 0x72200, 1) = cast((unique, 0x100001ad, 1)) | (unique, 0x72200, 1) | (unique, 0x100001ad, 1) | inferred |
| 355 | 0x3ee400 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 356 | 0x3ee400 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee3f8, 1) |  | (ram, 0x3ee3f8, 1), (unique, 0x31300, 1) | inferred |
| 357 | 0x3ee404 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 358 | 0x3ee404 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 359 | 0x3ee404 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 360 | 0x3ee404 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 361 | 0x3ee404 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 362 | 0x3ee404 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 363 | 0x3ee404 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 364 | 0x3ee408 | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 365 | 0x3ee408 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 366 | 0x3ee40c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 367 | 0x3ee40c | (unique, 0x100001ae, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x100001ae, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 368 | 0x3ee40c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 369 | 0x3ee40c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 370 | 0x3ee40c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 371 | 0x3ee40c | (ram, 0x9b4600, 4) = phi((unique, 0x10000112, 4), (unique, 0x10000116, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000112, 4), (unique, 0x10000116, 4) | inferred |
| 372 | 0x3ee40c | (unique, 0x10000112, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000112, 4) | (ram, 0x9b4600, 4) | inferred |
| 373 | 0x3ee40c | (unique, 0x10000116, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000116, 4) | (unique, 0x7a800, 4) | inferred |
| 374 | 0x3ee40c | (unique, 0x72200, 1) = cast((unique, 0x100001ae, 1)) | (unique, 0x72200, 1) | (unique, 0x100001ae, 1) | inferred |
| 375 | 0x3ee410 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 376 | 0x3ee410 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee404, 1) |  | (ram, 0x3ee404, 1), (unique, 0x31300, 1) | inferred |
| 377 | 0x3ee414 | if ((register, 0x108, 1)) goto (ram, 0x3ee428, 1) |  | (ram, 0x3ee428, 1), (register, 0x108, 1) | inferred |
| 378 | 0x3ee418 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 379 | 0x3ee420 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 380 | 0x3ee420 | (unique, 0x100001af, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x100001af, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 381 | 0x3ee420 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 382 | 0x3ee420 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 383 | 0x3ee420 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 384 | 0x3ee420 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 385 | 0x3ee420 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 386 | 0x3ee420 | (unique, 0x72200, 1) = cast((unique, 0x100001af, 1)) | (unique, 0x72200, 1) | (unique, 0x100001af, 1) | inferred |
| 387 | 0x3ee424 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 388 | 0x3ee424 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee418, 1) |  | (ram, 0x3ee418, 1), (unique, 0x31300, 1) | inferred |
| 389 | 0x3ee428 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 390 | 0x3ee42c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 391 | 0x3ee42c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1d3, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1d3, 4) | inferred |
| 392 | 0x3ee42c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1d3, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1d3, 4) | inferred |
| 393 | 0x3ee42c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1d3, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1d3, 4) | inferred |
| 394 | 0x3ee42c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1d3, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1d3, 4) | inferred |
| 395 | 0x3ee42c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1d3, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1d3, 4) | inferred |
| 396 | 0x3ee42c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1d3, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1d3, 4) | inferred |
| 397 | 0x3ee42c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d3, 4) | inferred |
| 398 | 0x3ee440 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 399 | 0x3ee440 | if ((unique, 0x31500, 1)) goto (ram, 0x3ee44c, 1) |  | (ram, 0x3ee44c, 1), (unique, 0x31500, 1) | inferred |
| 400 | 0x3ee448 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 401 | 0x3ee448 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1e0, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1e0, 4) | inferred |
| 402 | 0x3ee448 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1e0, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1e0, 4) | inferred |
| 403 | 0x3ee448 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1e0, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1e0, 4) | inferred |
| 404 | 0x3ee448 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1e0, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1e0, 4) | inferred |
| 405 | 0x3ee448 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1e0, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1e0, 4) | inferred |
| 406 | 0x3ee448 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1e0, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1e0, 4) | inferred |
| 407 | 0x3ee448 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e0, 4) | inferred |
| 408 | 0x3ee44c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 409 | 0x3ee44c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 410 | 0x3ee44c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 411 | 0x3ee44c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 412 | 0x3ee44c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 413 | 0x3ee44c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 414 | 0x3ee44c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 415 | 0x3ee44c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 416 | 0x3ee450 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 417 | 0x3ee450 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee464, 1) |  | (ram, 0x3ee464, 1), (unique, 0x31300, 1) | inferred |
| 418 | 0x3ee454 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 419 | 0x3ee454 | (unique, 0x100001b0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001b0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 420 | 0x3ee454 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 421 | 0x3ee454 | *((unique, 0x23700, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x40c0, 4) | exact |
| 422 | 0x3ee454 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 423 | 0x3ee454 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 424 | 0x3ee454 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1e9, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1e9, 4) | inferred |
| 425 | 0x3ee454 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 426 | 0x3ee454 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1e9, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1e9, 4) | inferred |
| 427 | 0x3ee454 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 428 | 0x3ee454 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1e9, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1e9, 4) | inferred |
| 429 | 0x3ee454 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 430 | 0x3ee454 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1e9, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1e9, 4) | inferred |
| 431 | 0x3ee454 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 432 | 0x3ee454 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1e9, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1e9, 4) | inferred |
| 433 | 0x3ee454 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 434 | 0x3ee454 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1e9, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1e9, 4) | inferred |
| 435 | 0x3ee454 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 436 | 0x3ee454 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e9, 4) | inferred |
| 437 | 0x3ee454 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 438 | 0x3ee454 | (unique, 0x72200, 1) = cast((unique, 0x100001b0, 1)) | (unique, 0x72200, 1) | (unique, 0x100001b0, 1) | inferred |
| 439 | 0x3ee458 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 440 | 0x3ee458 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee44c, 1) |  | (ram, 0x3ee44c, 1), (unique, 0x31300, 1) | inferred |
| 441 | 0x3ee45c | (unique, 0x31500, 1) = int_equal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 442 | 0x3ee45c | if ((unique, 0x31500, 1)) goto (ram, 0x3ee28c, 1) |  | (ram, 0x3ee28c, 1), (unique, 0x31500, 1) | inferred |
| 443 | 0x3ee464 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 444 | 0x3ee468 | (unique, 0x31500, 1) = int_notequal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 445 | 0x3ee468 | if ((unique, 0x31500, 1)) goto (ram, 0x3ee28c, 1) |  | (ram, 0x3ee28c, 1), (unique, 0x31500, 1) | inferred |
| 446 | 0x3ee48c | return  |  | (const, 0x0, 8) | inferred |
| 447 | 0x3ee48c | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 448 | 0x3ee48c | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 449 | 0x3ee48c | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 450 | 0x3ee48c | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 451 | 0x3ee48c | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 452 | 0x3ee48c | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |
| 453 | 0x3ee48c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 454 | 0x3ee49c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 455 | 0x3ee49c | if ((unique, 0x31500, 1)) goto (ram, 0x3ee4a8, 1) |  | (ram, 0x3ee4a8, 1), (unique, 0x31500, 1) | inferred |
| 456 | 0x3ee4a4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 457 | 0x3ee4a4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x24d, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x24d, 4) | inferred |
| 458 | 0x3ee4a4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x24d, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x24d, 4) | inferred |
| 459 | 0x3ee4a4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x24d, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x24d, 4) | inferred |
| 460 | 0x3ee4a4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x24d, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x24d, 4) | inferred |
| 461 | 0x3ee4a4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x24d, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x24d, 4) | inferred |
| 462 | 0x3ee4a4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x24d, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x24d, 4) | inferred |
| 463 | 0x3ee4a4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x24d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x24d, 4) | inferred |
| 464 | 0x3ee4ac | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 465 | 0x3ee4ac | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 466 | 0x3ee4ac | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 467 | 0x3ee4ac | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 468 | 0x3ee4ac | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 469 | 0x3ee4ac | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 470 | 0x3ee4ac | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 471 | 0x3ee4ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 472 | 0x3ee4b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 473 | 0x3ee4b0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee4c8, 1) |  | (ram, 0x3ee4c8, 1), (unique, 0x31300, 1) | inferred |
| 474 | 0x3ee4b4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 475 | 0x3ee4b4 | (unique, 0x10000123, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000123, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 476 | 0x3ee4b4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 477 | 0x3ee4b4 | *((unique, 0x23700, 8)) = (const, 0xa005, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa005, 4) | exact |
| 478 | 0x3ee4b4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 479 | 0x3ee4b4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 480 | 0x3ee4b4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x257, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x257, 4) | inferred |
| 481 | 0x3ee4b4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 482 | 0x3ee4b4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x257, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x257, 4) | inferred |
| 483 | 0x3ee4b4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 484 | 0x3ee4b4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x257, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x257, 4) | inferred |
| 485 | 0x3ee4b4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 486 | 0x3ee4b4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x257, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x257, 4) | inferred |
| 487 | 0x3ee4b4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 488 | 0x3ee4b4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x257, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x257, 4) | inferred |
| 489 | 0x3ee4b4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 490 | 0x3ee4b4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x257, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x257, 4) | inferred |
| 491 | 0x3ee4b4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 492 | 0x3ee4b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x257, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x257, 4) | inferred |
| 493 | 0x3ee4b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 494 | 0x3ee4b4 | (unique, 0x72200, 1) = cast((unique, 0x10000123, 1)) | (unique, 0x72200, 1) | (unique, 0x10000123, 1) | inferred |
| 495 | 0x3ee4b8 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 496 | 0x3ee4b8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee4ac, 1) |  | (ram, 0x3ee4ac, 1), (unique, 0x31300, 1) | inferred |
| 497 | 0x3ee4bc | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 498 | 0x3ee4bc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 499 | 0x3ee4bc | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 81 | **Edges:** 132

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee240\n0x3ee26c"]
    BB1["Block 1\n0x3ee470\n0x3ee48c"]
    BB2["Block 2\n0x3ee270\n0x3ee288"]
    BB3["Block 3\n0x3ee28c\n0x3ee28c"]
    BB4["Block 4\n0x3ee504\n0x3ee510"]
    BB5["Block 5\n0x3ee514\n0x3ee518"]
    BB6["Block 6\n0x3ee520\n0x3ee524"]
    BB7["Block 7\n0x3ee534\n0x3ee538"]
    BB8["Block 8\n0x3ee528\n0x3ee528"]
    BB9["Block 9\n0x3ee528\n0x3ee528"]
    BB10["Block 10\n0x3ee528\n0x3ee52c"]
    BB11["Block 11\n0x3ee290\n0x3ee294"]
    BB12["Block 12\n0x3ee298\n0x3ee2a4"]
    BB13["Block 13\n0x3ee2a8\n0x3ee2b8"]
    BB14["Block 14\n0x3ee490\n0x3ee49c"]
    BB15["Block 15\n0x3ee4a0\n0x3ee4a4"]
    BB16["Block 16\n0x3ee4ac\n0x3ee4b0"]
    BB17["Block 17\n0x3ee4c8\n0x3ee4d0"]
    BB18["Block 18\n0x3ee4b4\n0x3ee4b4"]
    BB19["Block 19\n0x3ee4b4\n0x3ee4b4"]
    BB20["Block 20\n0x3ee4b4\n0x3ee4b8"]
    BB21["Block 21\n0x3ee2bc\n0x3ee2e0"]
    BB22["Block 22\n0x3ee2e4\n0x3ee2fc"]
    BB23["Block 23\n0x3ee318\n0x3ee31c"]
    BB24["Block 24\n0x3ee31c\n0x3ee31c"]
    BB25["Block 25\n0x3ee31c\n0x3ee320"]
    BB26["Block 26\n0x3ee33c\n0x3ee340"]
    BB27["Block 27\n0x3ee328\n0x3ee328"]
    BB28["Block 28\n0x3ee32c\n0x3ee334"]
    BB29["Block 29\n0x3ee334\n0x3ee334"]
    BB30["Block 30\n0x3ee334\n0x3ee338"]
    BB31["Block 31\n0x3ee344\n0x3ee34c"]
    BB32["Block 32\n0x3ee34c\n0x3ee34c"]
    BB33["Block 33\n0x3ee34c\n0x3ee350"]
    BB34["Block 34\n0x3ee36c\n0x3ee370"]
    BB35["Block 35\n0x3ee358\n0x3ee358"]
    BB36["Block 36\n0x3ee35c\n0x3ee364"]
    BB37["Block 37\n0x3ee364\n0x3ee364"]
    BB38["Block 38\n0x3ee364\n0x3ee368"]
    BB39["Block 39\n0x3ee374\n0x3ee37c"]
    BB40["Block 40\n0x3ee37c\n0x3ee37c"]
    BB41["Block 41\n0x3ee37c\n0x3ee380"]
    BB42["Block 42\n0x3ee384\n0x3ee384"]
    BB43["Block 43\n0x3ee388\n0x3ee390"]
    BB44["Block 44\n0x3ee390\n0x3ee390"]
    BB45["Block 45\n0x3ee390\n0x3ee394"]
    BB46["Block 46\n0x3ee3b0\n0x3ee3b4"]
    BB47["Block 47\n0x3ee39c\n0x3ee39c"]
    BB48["Block 48\n0x3ee3a0\n0x3ee3a8"]
    BB49["Block 49\n0x3ee3a8\n0x3ee3a8"]
    BB50["Block 50\n0x3ee3a8\n0x3ee3ac"]
    BB51["Block 51\n0x3ee3b8\n0x3ee3c0"]
    BB52["Block 52\n0x3ee3c0\n0x3ee3c0"]
    BB53["Block 53\n0x3ee3c0\n0x3ee3c4"]
    BB54["Block 54\n0x3ee3c8\n0x3ee3d0"]
    BB55["Block 55\n0x3ee3d0\n0x3ee3d0"]
    BB56["Block 56\n0x3ee3d0\n0x3ee3d4"]
    BB57["Block 57\n0x3ee3d8\n0x3ee3e8"]
    BB58["Block 58\n0x3ee3ec\n0x3ee3f4"]
    BB59["Block 59\n0x3ee3f8\n0x3ee3fc"]
    BB60["Block 60\n0x3ee3fc\n0x3ee3fc"]
    BB61["Block 61\n0x3ee3fc\n0x3ee400"]
    BB62["Block 62\n0x3ee404\n0x3ee40c"]
    BB63["Block 63\n0x3ee40c\n0x3ee40c"]
    BB64["Block 64\n0x3ee40c\n0x3ee410"]
    BB65["Block 65\n0x3ee414\n0x3ee414"]
    BB66["Block 66\n0x3ee418\n0x3ee420"]
    BB67["Block 67\n0x3ee420\n0x3ee420"]
    BB68["Block 68\n0x3ee420\n0x3ee424"]
    BB69["Block 69\n0x3ee428\n0x3ee440"]
    BB70["Block 70\n0x3ee444\n0x3ee448"]
    BB71["Block 71\n0x3ee44c\n0x3ee450"]
    BB72["Block 72\n0x3ee464\n0x3ee468"]
    BB73["Block 73\n0x3ee454\n0x3ee454"]
    BB74["Block 74\n0x3ee454\n0x3ee454"]
    BB75["Block 75\n0x3ee454\n0x3ee458"]
    BB76["Block 76\n0x3ee45c\n0x3ee45c"]
    BB77["Block 77\n0x3ee4bc\n0x3ee4c0"]
    BB78["Block 78\n0x3ee4d4\n0x3ee4dc"]
    BB79["Block 79\n0x3ee300\n0x3ee310"]
    BB80["Block 80\n0x3ee4e0\n0x3ee500"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB80
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB6
    BB10 -->|"branch true"| BB80
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB80
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB78
    BB17 -->|"branch true"| BB80
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB16
    BB20 -->|"branch true"| BB77
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB79
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB26
    BB30 -->|"branch true"| BB28
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB31
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB34
    BB38 -->|"branch true"| BB36
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB39
    BB42 -->|"branch false"| BB51
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB43
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB46
    BB50 -->|"branch true"| BB48
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB51
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB54
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB59
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB62
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB66
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB75
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB3
    BB72 -->|"branch true"| BB77
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB71
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB3
    BB77 -->|"branch false"| BB80
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"branch false"| BB13
    BB79 -->|"branch true"| BB80
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ee240 | 0x3ee26c | 0 | 2 |
| 1 | 0x3ee470 | 0x3ee48c | 1 | 0 |
| 2 | 0x3ee270 | 0x3ee288 | 1 | 1 |
| 3 | 0x3ee28c | 0x3ee28c | 3 | 2 |
| 4 | 0x3ee504 | 0x3ee510 | 1 | 2 |
| 5 | 0x3ee514 | 0x3ee518 | 1 | 1 |
| 6 | 0x3ee520 | 0x3ee524 | 3 | 2 |
| 7 | 0x3ee534 | 0x3ee538 | 1 | 1 |
| 8 | 0x3ee528 | 0x3ee528 | 1 | 2 |
| 9 | 0x3ee528 | 0x3ee528 | 1 | 1 |
| 10 | 0x3ee528 | 0x3ee52c | 2 | 2 |
| 11 | 0x3ee290 | 0x3ee294 | 1 | 2 |
| 12 | 0x3ee298 | 0x3ee2a4 | 1 | 1 |
| 13 | 0x3ee2a8 | 0x3ee2b8 | 2 | 2 |
| 14 | 0x3ee490 | 0x3ee49c | 1 | 2 |
| 15 | 0x3ee4a0 | 0x3ee4a4 | 1 | 1 |
| 16 | 0x3ee4ac | 0x3ee4b0 | 3 | 2 |
| 17 | 0x3ee4c8 | 0x3ee4d0 | 1 | 2 |
| 18 | 0x3ee4b4 | 0x3ee4b4 | 1 | 2 |
| 19 | 0x3ee4b4 | 0x3ee4b4 | 1 | 1 |
| 20 | 0x3ee4b4 | 0x3ee4b8 | 2 | 2 |
| 21 | 0x3ee2bc | 0x3ee2e0 | 1 | 2 |
| 22 | 0x3ee2e4 | 0x3ee2fc | 1 | 2 |
| 23 | 0x3ee318 | 0x3ee31c | 3 | 2 |
| 24 | 0x3ee31c | 0x3ee31c | 1 | 1 |
| 25 | 0x3ee31c | 0x3ee320 | 2 | 2 |
| 26 | 0x3ee33c | 0x3ee340 | 2 | 2 |
| 27 | 0x3ee328 | 0x3ee328 | 1 | 1 |
| 28 | 0x3ee32c | 0x3ee334 | 2 | 2 |
| 29 | 0x3ee334 | 0x3ee334 | 1 | 1 |
| 30 | 0x3ee334 | 0x3ee338 | 2 | 2 |
| 31 | 0x3ee344 | 0x3ee34c | 2 | 2 |
| 32 | 0x3ee34c | 0x3ee34c | 1 | 1 |
| 33 | 0x3ee34c | 0x3ee350 | 2 | 2 |
| 34 | 0x3ee36c | 0x3ee370 | 2 | 2 |
| 35 | 0x3ee358 | 0x3ee358 | 1 | 1 |
| 36 | 0x3ee35c | 0x3ee364 | 2 | 2 |
| 37 | 0x3ee364 | 0x3ee364 | 1 | 1 |
| 38 | 0x3ee364 | 0x3ee368 | 2 | 2 |
| 39 | 0x3ee374 | 0x3ee37c | 2 | 2 |
| 40 | 0x3ee37c | 0x3ee37c | 1 | 1 |
| 41 | 0x3ee37c | 0x3ee380 | 2 | 2 |
| 42 | 0x3ee384 | 0x3ee384 | 1 | 2 |
| 43 | 0x3ee388 | 0x3ee390 | 2 | 2 |
| 44 | 0x3ee390 | 0x3ee390 | 1 | 1 |
| 45 | 0x3ee390 | 0x3ee394 | 2 | 2 |
| 46 | 0x3ee3b0 | 0x3ee3b4 | 2 | 2 |
| 47 | 0x3ee39c | 0x3ee39c | 1 | 1 |
| 48 | 0x3ee3a0 | 0x3ee3a8 | 2 | 2 |
| 49 | 0x3ee3a8 | 0x3ee3a8 | 1 | 1 |
| 50 | 0x3ee3a8 | 0x3ee3ac | 2 | 2 |
| 51 | 0x3ee3b8 | 0x3ee3c0 | 3 | 2 |
| 52 | 0x3ee3c0 | 0x3ee3c0 | 1 | 1 |
| 53 | 0x3ee3c0 | 0x3ee3c4 | 2 | 2 |
| 54 | 0x3ee3c8 | 0x3ee3d0 | 2 | 2 |
| 55 | 0x3ee3d0 | 0x3ee3d0 | 1 | 1 |
| 56 | 0x3ee3d0 | 0x3ee3d4 | 2 | 2 |
| 57 | 0x3ee3d8 | 0x3ee3e8 | 1 | 2 |
| 58 | 0x3ee3ec | 0x3ee3f4 | 1 | 1 |
| 59 | 0x3ee3f8 | 0x3ee3fc | 2 | 2 |
| 60 | 0x3ee3fc | 0x3ee3fc | 1 | 1 |
| 61 | 0x3ee3fc | 0x3ee400 | 2 | 2 |
| 62 | 0x3ee404 | 0x3ee40c | 3 | 2 |
| 63 | 0x3ee40c | 0x3ee40c | 1 | 1 |
| 64 | 0x3ee40c | 0x3ee410 | 2 | 2 |
| 65 | 0x3ee414 | 0x3ee414 | 1 | 2 |
| 66 | 0x3ee418 | 0x3ee420 | 2 | 2 |
| 67 | 0x3ee420 | 0x3ee420 | 1 | 1 |
| 68 | 0x3ee420 | 0x3ee424 | 2 | 2 |
| 69 | 0x3ee428 | 0x3ee440 | 2 | 2 |
| 70 | 0x3ee444 | 0x3ee448 | 1 | 1 |
| 71 | 0x3ee44c | 0x3ee450 | 3 | 2 |
| 72 | 0x3ee464 | 0x3ee468 | 1 | 2 |
| 73 | 0x3ee454 | 0x3ee454 | 1 | 2 |
| 74 | 0x3ee454 | 0x3ee454 | 1 | 1 |
| 75 | 0x3ee454 | 0x3ee458 | 2 | 2 |
| 76 | 0x3ee45c | 0x3ee45c | 1 | 2 |
| 77 | 0x3ee4bc | 0x3ee4c0 | 3 | 2 |
| 78 | 0x3ee4d4 | 0x3ee4dc | 2 | 1 |
| 79 | 0x3ee300 | 0x3ee310 | 1 | 2 |
| 80 | 0x3ee4e0 | 0x3ee500 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee240\n0x3ee26f"]
    BB1["Block 1\n0x3ee270\n0x3ee28b"]
    BB2["Block 2\n0x3ee28c\n0x3ee28f"]
    BB3["Block 3\n0x3ee290\n0x3ee297"]
    BB4["Block 4\n0x3ee298\n0x3ee2a7"]
    BB5["Block 5\n0x3ee2a8\n0x3ee2bb"]
    BB6["Block 6\n0x3ee2bc\n0x3ee2e3"]
    BB7["Block 7\n0x3ee2e4\n0x3ee2ff"]
    BB8["Block 8\n0x3ee300\n0x3ee313"]
    BB9["Block 9\n0x3ee314\n0x3ee317"]
    BB10["Block 10\n0x3ee318\n0x3ee323"]
    BB11["Block 11\n0x3ee324\n0x3ee327"]
    BB12["Block 12\n0x3ee328\n0x3ee32b"]
    BB13["Block 13\n0x3ee32c\n0x3ee33b"]
    BB14["Block 14\n0x3ee33c\n0x3ee343"]
    BB15["Block 15\n0x3ee344\n0x3ee353"]
    BB16["Block 16\n0x3ee354\n0x3ee357"]
    BB17["Block 17\n0x3ee358\n0x3ee35b"]
    BB18["Block 18\n0x3ee35c\n0x3ee36b"]
    BB19["Block 19\n0x3ee36c\n0x3ee373"]
    BB20["Block 20\n0x3ee374\n0x3ee383"]
    BB21["Block 21\n0x3ee384\n0x3ee387"]
    BB22["Block 22\n0x3ee388\n0x3ee397"]
    BB23["Block 23\n0x3ee398\n0x3ee39b"]
    BB24["Block 24\n0x3ee39c\n0x3ee39f"]
    BB25["Block 25\n0x3ee3a0\n0x3ee3af"]
    BB26["Block 26\n0x3ee3b0\n0x3ee3b7"]
    BB27["Block 27\n0x3ee3b8\n0x3ee3c7"]
    BB28["Block 28\n0x3ee3c8\n0x3ee3d7"]
    BB29["Block 29\n0x3ee3d8\n0x3ee3eb"]
    BB30["Block 30\n0x3ee3ec\n0x3ee3f7"]
    BB31["Block 31\n0x3ee3f8\n0x3ee403"]
    BB32["Block 32\n0x3ee404\n0x3ee413"]
    BB33["Block 33\n0x3ee414\n0x3ee417"]
    BB34["Block 34\n0x3ee418\n0x3ee427"]
    BB35["Block 35\n0x3ee428\n0x3ee443"]
    BB36["Block 36\n0x3ee444\n0x3ee44b"]
    BB37["Block 37\n0x3ee44c\n0x3ee453"]
    BB38["Block 38\n0x3ee454\n0x3ee45b"]
    BB39["Block 39\n0x3ee45c\n0x3ee45f"]
    BB40["Block 40\n0x3ee460\n0x3ee463"]
    BB41["Block 41\n0x3ee464\n0x3ee46b"]
    BB42["Block 42\n0x3ee46c\n0x3ee46f"]
    BB43["Block 43\n0x3ee470\n0x3ee48f"]
    BB44["Block 44\n0x3ee490\n0x3ee49f"]
    BB45["Block 45\n0x3ee4a0\n0x3ee4a7"]
    BB46["Block 46\n0x3ee4a8\n0x3ee4ab"]
    BB47["Block 47\n0x3ee4ac\n0x3ee4b3"]
    BB48["Block 48\n0x3ee4b4\n0x3ee4bb"]
    BB49["Block 49\n0x3ee4bc\n0x3ee4c3"]
    BB50["Block 50\n0x3ee4c4\n0x3ee4c7"]
    BB51["Block 51\n0x3ee4c8\n0x3ee4d3"]
    BB52["Block 52\n0x3ee4d4\n0x3ee4df"]
    BB53["Block 53\n0x3ee4e0\n0x3ee503"]
    BB54["Block 54\n0x3ee504\n0x3ee513"]
    BB55["Block 55\n0x3ee514\n0x3ee51b"]
    BB56["Block 56\n0x3ee51c\n0x3ee51f"]
    BB57["Block 57\n0x3ee520\n0x3ee527"]
    BB58["Block 58\n0x3ee528\n0x3ee52f"]
    BB59["Block 59\n0x3ee530\n0x3ee533"]
    BB60["Block 60\n0x3ee534\n0x3ee53b"]
    BB0 -->|"CONDITIONAL JUMP"| BB43
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB54
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB53
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB44
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB53
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB17
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB24
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB37
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB2
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB49
    BB41 -->|"CONDITIONAL JUMP"| BB2
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB49
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB47
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB53
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB57
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB53
    BB60 -->|"UNCONDITIONAL JUMP"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ee240 | 0x3ee26f | 12 |
| 1 | 0x3ee270 | 0x3ee28b | 7 |
| 2 | 0x3ee28c | 0x3ee28f | 1 |
| 3 | 0x3ee290 | 0x3ee297 | 2 |
| 4 | 0x3ee298 | 0x3ee2a7 | 4 |
| 5 | 0x3ee2a8 | 0x3ee2bb | 5 |
| 6 | 0x3ee2bc | 0x3ee2e3 | 10 |
| 7 | 0x3ee2e4 | 0x3ee2ff | 7 |
| 8 | 0x3ee300 | 0x3ee313 | 5 |
| 9 | 0x3ee314 | 0x3ee317 | 1 |
| 10 | 0x3ee318 | 0x3ee323 | 3 |
| 11 | 0x3ee324 | 0x3ee327 | 1 |
| 12 | 0x3ee328 | 0x3ee32b | 1 |
| 13 | 0x3ee32c | 0x3ee33b | 4 |
| 14 | 0x3ee33c | 0x3ee343 | 2 |
| 15 | 0x3ee344 | 0x3ee353 | 4 |
| 16 | 0x3ee354 | 0x3ee357 | 1 |
| 17 | 0x3ee358 | 0x3ee35b | 1 |
| 18 | 0x3ee35c | 0x3ee36b | 4 |
| 19 | 0x3ee36c | 0x3ee373 | 2 |
| 20 | 0x3ee374 | 0x3ee383 | 4 |
| 21 | 0x3ee384 | 0x3ee387 | 1 |
| 22 | 0x3ee388 | 0x3ee397 | 4 |
| 23 | 0x3ee398 | 0x3ee39b | 1 |
| 24 | 0x3ee39c | 0x3ee39f | 1 |
| 25 | 0x3ee3a0 | 0x3ee3af | 4 |
| 26 | 0x3ee3b0 | 0x3ee3b7 | 2 |
| 27 | 0x3ee3b8 | 0x3ee3c7 | 4 |
| 28 | 0x3ee3c8 | 0x3ee3d7 | 4 |
| 29 | 0x3ee3d8 | 0x3ee3eb | 5 |
| 30 | 0x3ee3ec | 0x3ee3f7 | 3 |
| 31 | 0x3ee3f8 | 0x3ee403 | 3 |
| 32 | 0x3ee404 | 0x3ee413 | 4 |
| 33 | 0x3ee414 | 0x3ee417 | 1 |
| 34 | 0x3ee418 | 0x3ee427 | 4 |
| 35 | 0x3ee428 | 0x3ee443 | 7 |
| 36 | 0x3ee444 | 0x3ee44b | 2 |
| 37 | 0x3ee44c | 0x3ee453 | 2 |
| 38 | 0x3ee454 | 0x3ee45b | 2 |
| 39 | 0x3ee45c | 0x3ee45f | 1 |
| 40 | 0x3ee460 | 0x3ee463 | 1 |
| 41 | 0x3ee464 | 0x3ee46b | 2 |
| 42 | 0x3ee46c | 0x3ee46f | 1 |
| 43 | 0x3ee470 | 0x3ee48f | 8 |
| 44 | 0x3ee490 | 0x3ee49f | 4 |
| 45 | 0x3ee4a0 | 0x3ee4a7 | 2 |
| 46 | 0x3ee4a8 | 0x3ee4ab | 1 |
| 47 | 0x3ee4ac | 0x3ee4b3 | 2 |
| 48 | 0x3ee4b4 | 0x3ee4bb | 2 |
| 49 | 0x3ee4bc | 0x3ee4c3 | 2 |
| 50 | 0x3ee4c4 | 0x3ee4c7 | 1 |
| 51 | 0x3ee4c8 | 0x3ee4d3 | 3 |
| 52 | 0x3ee4d4 | 0x3ee4df | 3 |
| 53 | 0x3ee4e0 | 0x3ee503 | 9 |
| 54 | 0x3ee504 | 0x3ee513 | 4 |
| 55 | 0x3ee514 | 0x3ee51b | 2 |
| 56 | 0x3ee51c | 0x3ee51f | 1 |
| 57 | 0x3ee520 | 0x3ee527 | 2 |
| 58 | 0x3ee528 | 0x3ee52f | 2 |
| 59 | 0x3ee530 | 0x3ee533 | 1 |
| 60 | 0x3ee534 | 0x3ee53b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 4 | 5 |
| 6 | 7 |
| 3 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 16 | 17 |
| 13 | 21 |
| 21 | 22 |
| 26 | 27 |
| 34 | 35 |
| 41 | 42 |
| 46 | 47 |
| 56 | 57 |
| 57 | 58 |
| 64 | 65 |
| 69 | 70 |
| 71 | 72 |
| 75 | 76 |
| 22 | 79 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | n | typedef ALsizei int |
| parameter | buffers | ALuint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3296f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3ec114, 8) |
| call_arg | callee: (ram, 0x3ec45c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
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

## Call Graph

```mermaid
flowchart LR
    alGenBuffers["alGenBuffers"]
    alGenBuffers_caller["alGenBuffers"]
    alGenBuffers_caller --> alGenBuffers
    GetContextRef_callee["GetContextRef"]
    alGenBuffers -->|"call"| GetContextRef_callee
    calloc_callee["calloc"]
    alGenBuffers -->|"call"| calloc_callee
    NewThunkEntry_callee["NewThunkEntry"]
    alGenBuffers -->|"call"| NewThunkEntry_callee
    InsertUIntMapEntry_callee["InsertUIntMapEntry"]
    alGenBuffers -->|"call"| InsertUIntMapEntry_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGenBuffers -->|"call"| sched_yield_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGenBuffers -->|"call"| sched_yield_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGenBuffers -->|"call"| sched_yield_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    free_callee["free"]
    alGenBuffers -->|"call"| free_callee
    raise_callee["raise"]
    alGenBuffers -->|"call"| raise_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    raise_callee["raise"]
    alGenBuffers -->|"call"| raise_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    alDeleteBuffers_callee["alDeleteBuffers"]
    alGenBuffers -->|"call"| alDeleteBuffers_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGenBuffers -->|"call"| ALCcontext_DecRef_callee
    raise_callee["raise"]
    alGenBuffers -->|"call"| raise_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
    None_callee[""]
    alGenBuffers -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGenBuffers` | `—` | `0x327070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3ee268` | No | No |  |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x3ee2b0` | No | Yes | calloc |
| `NewThunkEntry` | `—` | `0x3ec114` | `0x3ee2d4` | No | No |  |
| `InsertUIntMapEntry` | `—` | `0x3ec45c` | `0x3ee2f0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee31c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee31c` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ee328` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee334` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee334` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee34c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee34c` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ee358` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee364` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee364` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee37c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee37c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee390` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee390` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ee39c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee3a8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee3a8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee3c0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee3c0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee3d0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee3d0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee3fc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee3fc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee40c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee40c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee420` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee420` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ee42c` | No | Yes | free |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ee448` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee454` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee454` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ee464` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ee4a4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee4b4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee4b4` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ee4c8` | No | No |  |
| `alDeleteBuffers` | `—` | `0x3ee554` | `0x3ee4dc` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3ee500` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ee518` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee528` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee528` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ee534` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9448e8` | — | — | DATA | No | Yes |
| `0x32707c` | alGenBuffers | — | COMPUTED_CALL | Yes | Yes |
| `0x923168` | — | — | DATA | No | Yes |
| `0x86c200` | — | — | INDIRECTION | No | Yes |
| `0x89d3c0` | — | — | DATA | No | Yes |
