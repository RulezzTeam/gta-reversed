# Function: `alGenEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405318` |
| **Signature** | `ALvoid alGenEffects(ALsizei n, ALuint * effects)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 216 |
| **Body Range** | `0x405318` .. `0x405677` |

## Function Metadata

**Comment:**

alEffect.c:43
DWARF DIE: 219259
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x405318
 * Signature: ALvoid alGenEffects(ALsizei n, ALuint * effects)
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
 * CALLEE: alDeleteEffects @ 0x4056e4 | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: void * | void
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:43
   DWARF DIE: 219259
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alGenEffects(ALsizei n,ALuint *effects)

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
LAB_0040539c:
  do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALCdevice * device@[???]
                       Unresolved local var: ALenum err@[???] */
    if (n < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      goto LAB_0040565c;
    }
    if (n < 1) goto LAB_0040561c;
    lVar9 = 0;
    pAVar8 = context->Device;
    while( true ) {
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: ALeffect * effect@[???] */
      value = calloc(1,0xe0);
      n_00 = (int)lVar9;
      if (value == (void *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        goto LAB_004055e8;
      }
      *(code **)((long)value + 0x98) = alEffect_null_SetParami;
      *(code **)((long)value + 0xa0) = alEffect_null_SetParamiv;
      *(code **)((long)value + 0xa8) = alEffect_null_SetParamf;
      *(code **)((long)value + 0xb0) = alEffect_null_SetParamfv;
      *(code **)((long)value + 0xc0) = alEffect_null_GetParamiv;
      *(code **)((long)value + 0xb8) = alEffect_null_GetParami;
      *(code **)((long)value + 0xd0) = alEffect_null_GetParamfv;
      *(code **)((long)value + 200) = alEffect_null_GetParamf;
      AVar6 = NewThunkEntry((ALuint *)((long)value + 0xd8));
      key = *(ALuint *)((long)value + 0xd8);
      if (AVar6 != 0) break;
      AVar6 = InsertUIntMapEntry(&pAVar8->EffectMap,key,value);
      key = *(ALuint *)((long)value + 0xd8);
      if (AVar6 != 0) break;
      effects[lVar9] = key;
      lVar9 = lVar9 + 1;
      if (n <= lVar9) goto LAB_0040561c;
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
        if (AVar6 != 0) goto LAB_004055f8;
        goto LAB_0040539c;
      }
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar4) {
        *pAVar2 = AVar6;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  } while (AVar6 == 0);
  goto LAB_004055f8;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar4) {
      *pAVar2 = 0xa003;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_0040565c:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar2 != 0) {
      ClearExclusiveLocal();
      break;
    }
  }
  goto LAB_0040561c;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar4) {
      *pAVar2 = 0xa005;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_004055e8:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar2 != 0) {
      ClearExclusiveLocal();
      if (n_00 < 1) goto LAB_0040561c;
      goto LAB_00405610;
    }
  }
LAB_004055f8:
  if (0 < n_00) {
LAB_00405610:
    alDeleteEffects(n_00,effects);
  }
LAB_0040561c:
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x405340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x405340` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x405340` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x405340` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x405340` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x405340` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x405340` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x405340` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x405344` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x405344` | **CBRANCH** | `` | `(ram, 0x4055ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x405378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x40537c` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x40539c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x40539c` | **CBRANCH** | `` | `(ram, 0x405640, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x40539c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x40539c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x40539c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x40539c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x40539c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x40539c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x40539c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4053a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 22 | `0x4053a4` | **CBRANCH** | `` | `(ram, 0x40561c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4053ac` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x4053b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x4053b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4053b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4053b8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4053b8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4053b8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4053b8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4053b8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4053b8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4053b8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4053b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4053c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0xe0, 8)` | Direct function call |
| 36 | `0x4053c0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4053c0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4053c0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4053c0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4053c0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4053c0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4053c0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4053c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x4053c8` | **CBRANCH** | `` | `(ram, 0x4055cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4053c8` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x4053d4` | **INT_ADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x98, 8)` | Integer addition |
| 47 | `0x4053d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000fb, 8)` | Store value to memory address |
| 48 | `0x4053d4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4053d4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4053d4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4053d4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4053d4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4053d4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4053d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4053d4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0x419050, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4053d4` | **CAST** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x4053d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 58 | `0x4053e0` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0xa0, 8)` | Integer addition |
| 59 | `0x4053e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000103, 8)` | Store value to memory address |
| 60 | `0x4053e0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4053e0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4053e0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4053e0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4053e0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4053e0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4053e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4053e0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(const, 0x0, 8), (const, 0x4190a4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4053e0` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x4053e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 70 | `0x4053ec` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0xa8, 8)` | Integer addition |
| 71 | `0x4053ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000010b, 8)` | Store value to memory address |
| 72 | `0x4053ec` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4053ec` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4053ec` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4053ec` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4053ec` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4053ec` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4053ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4053ec` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0x4190f8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4053ec` | **CAST** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x4053ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 82 | `0x4053f8` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0xb0, 8)` | Integer addition |
| 83 | `0x4053f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000113, 8)` | Store value to memory address |
| 84 | `0x4053f8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4053f8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4053f8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4053f8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4053f8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4053f8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4053f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4053f8` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0x41914c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4053f8` | **CAST** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x4053f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 94 | `0x405400` | **INT_ADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0xd8, 8)` | Integer addition |
| 95 | `0x405400` | **CAST** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 96 | `0x405400` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 97 | `0x405404` | **INT_ADD** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001e4, 8), (const, 0xb8, 8)` | Integer addition |
| 98 | `0x405404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x10000123, 8)` | Store value to memory address |
| 99 | `0x405404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000011b, 8)` | Store value to memory address |
| 100 | `0x405404` | **INT_ADD** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0xc0, 8)` | Integer addition |
| 101 | `0x405404` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x405404` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x405404` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x405404` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x405404` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x405404` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x405404` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x405404` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x405404` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x405404` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x405404` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x405404` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x405404` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x405404` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x405404` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0x4191a0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x405404` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0x4191f4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x405404` | **CAST** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 118 | `0x405404` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 119 | `0x405404` | **CAST** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 120 | `0x405404` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 121 | `0x40540c` | **INT_ADD** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0xc8, 8)` | Integer addition |
| 122 | `0x40540c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x10000133, 8)` | Store value to memory address |
| 123 | `0x40540c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000012b, 8)` | Store value to memory address |
| 124 | `0x40540c` | **INT_ADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0xd0, 8)` | Integer addition |
| 125 | `0x40540c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x40540c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x40540c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x40540c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x40540c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x40540c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x40540c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x40540c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x40540c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x40540c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x40540c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x40540c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x40540c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x40540c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x40540c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0x419248, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x40540c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0x41929c, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x40540c` | **CAST** | `(unique, 0x10000204, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x40540c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 143 | `0x40540c` | **CAST** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 144 | `0x40540c` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 145 | `0x405410` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ec114, 8), (unique, 0x23700, 8)` | Direct function call |
| 146 | `0x405410` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x405410` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x405410` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x405410` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x405410` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x405410` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x405410` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x405414` | **INT_ADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0xd8, 8)` | Integer addition |
| 154 | `0x405414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x405414` | **CAST** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 156 | `0x405414` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 157 | `0x40541c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 158 | `0x40541c` | **CBRANCH** | `` | `(ram, 0x405454, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 159 | `0x40542c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ec45c, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (regi...` | Direct function call |
| 160 | `0x40542c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x40542c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x40542c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x40542c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x40542c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x40542c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x40542c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x405430` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0xd8, 8)` | Integer addition |
| 168 | `0x405430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x405430` | **CAST** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 170 | `0x405430` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 171 | `0x405438` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 172 | `0x405438` | **CBRANCH** | `` | `(ram, 0x405454, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 173 | `0x405440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 174 | `0x405440` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x405440` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x405440` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x405440` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x405440` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x405440` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x405440` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x405440` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x405444` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 183 | `0x40544c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 184 | `0x40544c` | **CBRANCH** | `` | `(ram, 0x4053b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 185 | `0x405454` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x405454` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x405454` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x405454` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x405454` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x405454` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x405454` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x405454` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x405454` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x405454` | **COPY** | `(unique, 0x10000172, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 195 | `0x405458` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 196 | `0x405458` | **CALLOTHER** | `(unique, 0x10000244, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 197 | `0x405458` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 198 | `0x405458` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 199 | `0x405458` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 200 | `0x405458` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x405458` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x405458` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000244, 1)` | Type cast without changing bit representation |
| 203 | `0x40545c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 204 | `0x40545c` | **CBRANCH** | `` | `(ram, 0x405454, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 205 | `0x405464` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 206 | `0x405464` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x405464` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x405464` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x405464` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x405464` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x405464` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x405464` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x405468` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x405468` | **COPY** | `(unique, 0x10000176, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 215 | `0x405470` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 216 | `0x405470` | **CALLOTHER** | `(unique, 0x10000245, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 217 | `0x405470` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 218 | `0x405470` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 219 | `0x405470` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 220 | `0x405470` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x405470` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x405470` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000245, 1)` | Type cast without changing bit representation |
| 223 | `0x405474` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 224 | `0x405474` | **CBRANCH** | `` | `(ram, 0x405468, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 225 | `0x405478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 226 | `0x405478` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000176, 4), (unique, 0x10000172, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x405478` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x405478` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x405478` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x405478` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x405478` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x405478` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x405478` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x40547c` | **CBRANCH** | `` | `(ram, 0x405464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x405480` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x405480` | **COPY** | `(unique, 0x1000016a, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 237 | `0x405488` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 238 | `0x405488` | **CALLOTHER** | `(unique, 0x10000246, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 239 | `0x405488` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 240 | `0x405488` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 241 | `0x405488` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 242 | `0x405488` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x405488` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x405488` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000246, 1)` | Type cast without changing bit representation |
| 245 | `0x40548c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 246 | `0x40548c` | **CBRANCH** | `` | `(ram, 0x405480, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 247 | `0x405494` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 248 | `0x405494` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x405494` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x405494` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x405494` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x405494` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x405494` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x405494` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x405498` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x405498` | **COPY** | `(unique, 0x1000016e, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 257 | `0x4054a0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 258 | `0x4054a0` | **CALLOTHER** | `(unique, 0x10000247, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 259 | `0x4054a0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 260 | `0x4054a0` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 261 | `0x4054a0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 262 | `0x4054a0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4054a0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4054a0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000247, 1)` | Type cast without changing bit representation |
| 265 | `0x4054a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 266 | `0x4054a4` | **CBRANCH** | `` | `(ram, 0x405498, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 267 | `0x4054a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 268 | `0x4054a8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000016e, 4), (unique, 0x1000016a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4054a8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x4054a8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x4054a8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x4054a8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x4054a8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x4054a8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x4054a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4054ac` | **CBRANCH** | `` | `(ram, 0x405494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x4054b0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4054b0` | **COPY** | `(unique, 0x10000166, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 279 | `0x4054b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 280 | `0x4054b8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 281 | `0x4054b8` | **CALLOTHER** | `(unique, 0x10000248, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 282 | `0x4054b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 283 | `0x4054b8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 284 | `0x4054b8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x4054b8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000018e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4054b8` | **COPY** | `(unique, 0x1000018a, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 287 | `0x4054b8` | **COPY** | `(unique, 0x1000018e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 288 | `0x4054b8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000248, 1)` | Type cast without changing bit representation |
| 289 | `0x4054bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 290 | `0x4054bc` | **CBRANCH** | `` | `(ram, 0x4054b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 291 | `0x4054c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000166, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 292 | `0x4054c0` | **CBRANCH** | `` | `(ram, 0x4054f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 293 | `0x4054c4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4054c4` | **COPY** | `(unique, 0x1000017a, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 295 | `0x4054cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 296 | `0x4054cc` | **CALLOTHER** | `(unique, 0x10000249, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 297 | `0x4054cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 298 | `0x4054cc` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 299 | `0x4054cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 300 | `0x4054cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x4054cc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x4054cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000249, 1)` | Type cast without changing bit representation |
| 303 | `0x4054d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 304 | `0x4054d0` | **CBRANCH** | `` | `(ram, 0x4054c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 305 | `0x4054d8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 306 | `0x4054d8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4054d8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4054d8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4054d8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4054d8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4054d8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4054d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4054dc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4054dc` | **COPY** | `(unique, 0x1000017e, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 315 | `0x4054e4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 316 | `0x4054e4` | **CALLOTHER** | `(unique, 0x1000024a, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 317 | `0x4054e4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 318 | `0x4054e4` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 319 | `0x4054e4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 320 | `0x4054e4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x4054e4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x4054e4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000024a, 1)` | Type cast without changing bit representation |
| 323 | `0x4054e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 324 | `0x4054e8` | **CBRANCH** | `` | `(ram, 0x4054dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 325 | `0x4054ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 326 | `0x4054ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000017e, 4), (unique, 0x1000017a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4054ec` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4054ec` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4054ec` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4054ec` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4054ec` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4054ec` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4054ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4054f0` | **CBRANCH** | `` | `(ram, 0x4054d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x4054f4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4054f4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4054f4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4054f4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x4054f4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4054f4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4054f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4054fc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 343 | `0x4054fc` | **CALLOTHER** | `(unique, 0x1000024b, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 344 | `0x4054fc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 345 | `0x4054fc` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 346 | `0x4054fc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 347 | `0x4054fc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4054fc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4054fc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000024b, 1)` | Type cast without changing bit representation |
| 350 | `0x405500` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 351 | `0x405500` | **CBRANCH** | `` | `(ram, 0x4054f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 352 | `0x405504` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x40550c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 354 | `0x40550c` | **CALLOTHER** | `(unique, 0x1000024c, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 355 | `0x40550c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 356 | `0x40550c` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 357 | `0x40550c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 358 | `0x40550c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x40550c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x40550c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000024c, 1)` | Type cast without changing bit representation |
| 361 | `0x405510` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 362 | `0x405510` | **CBRANCH** | `` | `(ram, 0x405504, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 363 | `0x40551c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer subtraction |
| 364 | `0x405520` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 365 | `0x405524` | **CBRANCH** | `` | `(ram, 0x405540, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 366 | `0x405530` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 367 | `0x405530` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x405534` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x405534` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x405534` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x405534` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x405534` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x405534` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x405534` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x405538` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 376 | `0x405538` | **CALLOTHER** | `(unique, 0x1000024d, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 377 | `0x405538` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 378 | `0x405538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 379 | `0x405538` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 380 | `0x405538` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x405538` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x405538` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x405538` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x405538` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x405538` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x405538` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x405538` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x405538` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x405538` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x405538` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x405538` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x405538` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x405538` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x405538` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x405538` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000024d, 1)` | Type cast without changing bit representation |
| 396 | `0x40553c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 397 | `0x40553c` | **CBRANCH** | `` | `(ram, 0x405534, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 398 | `0x405540` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x405540` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x405540` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x405540` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x405540` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x405540` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x405540` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x405544` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 406 | `0x405544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 407 | `0x405548` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 408 | `0x405548` | **CALLOTHER** | `(unique, 0x1000024e, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 409 | `0x405548` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 410 | `0x405548` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 411 | `0x405548` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x405548` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000182, 4), (unique, 0x10000186, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x405548` | **COPY** | `(unique, 0x10000182, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 414 | `0x405548` | **COPY** | `(unique, 0x10000186, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 415 | `0x405548` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000024e, 1)` | Type cast without changing bit representation |
| 416 | `0x40554c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 417 | `0x40554c` | **CBRANCH** | `` | `(ram, 0x405540, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 418 | `0x405550` | **CBRANCH** | `` | `(ram, 0x405564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 419 | `0x405554` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x40555c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 421 | `0x40555c` | **CALLOTHER** | `(unique, 0x1000024f, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 422 | `0x40555c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 423 | `0x40555c` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 424 | `0x40555c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 425 | `0x40555c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x40555c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x40555c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000024f, 1)` | Type cast without changing bit representation |
| 428 | `0x405560` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 429 | `0x405560` | **CBRANCH** | `` | `(ram, 0x405554, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 430 | `0x405564` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x405568` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 432 | `0x405568` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x405568` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x405568` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x405568` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x405568` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x405568` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x405568` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x405578` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 440 | `0x405578` | **CBRANCH** | `` | `(ram, 0x405584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 441 | `0x405580` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 442 | `0x405580` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x405580` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x405580` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x405580` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x405580` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x405580` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x405580` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x405588` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 450 | `0x405588` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x405588` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x405588` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x405588` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x405588` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x405588` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x405588` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x40558c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 458 | `0x40558c` | **CBRANCH** | `` | `(ram, 0x4055a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 459 | `0x405590` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 460 | `0x405590` | **CALLOTHER** | `(unique, 0x10000250, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 461 | `0x405590` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 462 | `0x405590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 463 | `0x405590` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 464 | `0x405590` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x405590` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x405590` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x405590` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x405590` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x405590` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x405590` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x405590` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x405590` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x405590` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x405590` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x405590` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x405590` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x405590` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x405590` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x405590` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000250, 1)` | Type cast without changing bit representation |
| 480 | `0x405594` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 481 | `0x405594` | **CBRANCH** | `` | `(ram, 0x405588, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 482 | `0x405598` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 483 | `0x405598` | **CBRANCH** | `` | `(ram, 0x40539c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 484 | `0x4055a0` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 485 | `0x4055a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 486 | `0x4055a4` | **CBRANCH** | `` | `(ram, 0x40539c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 487 | `0x4055c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 488 | `0x4055c8` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 489 | `0x4055c8` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 490 | `0x4055c8` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 491 | `0x4055c8` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 492 | `0x4055c8` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 493 | `0x4055c8` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 494 | `0x4055c8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 495 | `0x4055d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 496 | `0x4055d8` | **CBRANCH** | `` | `(ram, 0x4055e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 497 | `0x4055e0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 498 | `0x4055e0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4055e0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4055e0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4055e0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4055e0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4055e0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4055e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4055e8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 506 | `0x4055e8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4055e8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4055e8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4055e8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4055e8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4055e8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4055e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4055ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 514 | `0x4055ec` | **CBRANCH** | `` | `(ram, 0x405604, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 515 | `0x4055f0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 516 | `0x4055f0` | **CALLOTHER** | `(unique, 0x10000193, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 517 | `0x4055f0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 518 | `0x4055f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa005, 4)` | Store value to memory address |
| 519 | `0x4055f0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 520 | `0x4055f0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4055f0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4055f0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4055f0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4055f0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4055f0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4055f0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4055f0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4055f0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4055f0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4055f0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4055f0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4055f0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x4055f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4055f0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x4055f0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000193, 1)` | Type cast without changing bit representation |
| 536 | `0x4055f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 537 | `0x4055f4` | **CBRANCH** | `` | `(ram, 0x4055e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 538 | `0x4055f8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x4055f8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x4055f8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x4055f8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x4055f8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x4055f8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x4055f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x4055fc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 546 | `0x4055fc` | **CBRANCH** | `` | `(ram, 0x405610, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 547 | `0x405604` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 548 | `0x40560c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 549 | `0x40560c` | **CBRANCH** | `` | `(ram, 0x40561c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 550 | `0x405610` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x405610` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x405610` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x405610` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x405610` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x405610` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x405610` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x405618` | **CALL** | `` | `(ram, 0x4056e4, 8), (register, 0x40b0, 4), (register, 0x4008, 8)` | Direct function call |
| 558 | `0x405618` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x405618` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x405618` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x405618` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x405618` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x405618` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x405618` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x40561c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x40561c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x40561c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x40561c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x40561c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x40561c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x40561c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x40563c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 573 | `0x40563c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 574 | `0x40563c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x40563c` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 576 | `0x40563c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x40563c` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 578 | `0x40563c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x40563c` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 580 | `0x40563c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x40563c` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 582 | `0x40563c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x40563c` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 584 | `0x40563c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x40563c` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 586 | `0x40563c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x40563c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 588 | `0x40564c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 589 | `0x40564c` | **CBRANCH** | `` | `(ram, 0x405658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 590 | `0x405654` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 591 | `0x405654` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x405654` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x405654` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x405654` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x405654` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x405654` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x405654` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x40565c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 599 | `0x40565c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x40565c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x40565c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x40565c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x40565c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x40565c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x40565c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x405660` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 607 | `0x405660` | **CBRANCH** | `` | `(ram, 0x405670, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 608 | `0x405664` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 609 | `0x405664` | **CALLOTHER** | `(unique, 0x10000192, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 610 | `0x405664` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 611 | `0x405664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 612 | `0x405664` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 613 | `0x405664` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x405664` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x405664` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x405664` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x405664` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x405664` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x405664` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x405664` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x405664` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x405664` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x405664` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x405664` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x405664` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x405664` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x405664` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x405664` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000192, 1)` | Type cast without changing bit representation |
| 629 | `0x405668` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 630 | `0x405668` | **CBRANCH** | `` | `(ram, 0x40565c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 631 | `0x405670` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 632 | `0x405674` | **BRANCH** | `` | `(ram, 0x40561c, 1)` | Unconditional jump to target address |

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
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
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
| pAVar2 | (unique, 0x23700, 8) | ? | — | 568 | 2934 | 2366 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 499 | 2938 | 2439 |
| AVar6 | (register, 0x4000, 4) | ? | — | 227 | 2034 | 1807 |
| AVar6 | (register, 0x4000, 4) | ? | — | 238 | 2034 | 1796 |
| AVar6 | (register, 0x40c0, 4) | ? | — | 576 | 2034 | 1458 |
| RVar5 | (unique, 0x7a800, 4) | ? | — | 512 | 2950 | 2438 |
| RVar5 | (unique, 0x10000166, 4) | ? | — | 390 | 2942 | 2552 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 723 | 2953 | 2230 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 685 | 2954 | 2269 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 324 | 2977 | 2653 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 660 | 2978 | 2318 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 354 | 2979 | 2625 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 640 | 2980 | 2340 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 384 | 2981 | 2597 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 404 | 2982 | 2578 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 620 | 2983 | 2363 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 437 | 2984 | 2547 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 458 | 2985 | 2527 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 501 | 2986 | 2485 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 523 | 2987 | 2464 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 546 | 2988 | 2442 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 575 | 2989 | 2414 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 727 | 1085 | 358 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 720 | 1085 | 365 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 725 | 1085 | 360 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 689 | 1079 | 390 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 682 | 1079 | 397 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 687 | 1079 | 392 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 328 | 1083 | 755 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 321 | 1083 | 762 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 326 | 1083 | 757 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 664 | 1074 | 410 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 657 | 1074 | 417 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 662 | 1074 | 412 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 358 | 1077 | 719 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 351 | 1077 | 726 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 356 | 1077 | 721 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 644 | 1069 | 425 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 637 | 1069 | 432 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 642 | 1069 | 427 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 388 | 1072 | 684 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 381 | 1072 | 691 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 386 | 1072 | 686 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 408 | 1067 | 659 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 401 | 1067 | 666 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 406 | 1067 | 661 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 624 | 1060 | 436 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 617 | 1060 | 443 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 622 | 1060 | 438 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 441 | 1066 | 625 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 434 | 1066 | 632 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 439 | 1066 | 627 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 462 | 1064 | 602 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 455 | 1064 | 609 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 460 | 1064 | 604 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 505 | 1056 | 551 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 498 | 1056 | 558 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 503 | 1056 | 553 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 527 | 1059 | 532 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 520 | 1059 | 539 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 525 | 1059 | 534 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 550 | 1053 | 503 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 543 | 1053 | 510 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 548 | 1053 | 505 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 579 | 1049 | 470 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 572 | 1049 | 477 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 577 | 1049 | 472 |
| pAVar8 | (register, 0x4040, 8) | ? | — | 150 | 2936 | 2786 |
| AVar7 | (unique, 0x1000016a, 4) | ? | — | 2008 | 2943 | 935 |
| AVar7 | (unique, 0x1000016e, 4) | ? | — | 2008 | 2944 | 936 |
| AVar7 | (unique, 0x10000172, 4) | ? | — | 2001 | 2945 | 944 |
| AVar7 | (unique, 0x10000176, 4) | ? | — | 2001 | 2946 | 945 |
| AVar7 | (unique, 0x1000017a, 4) | ? | — | 2014 | 2947 | 933 |
| AVar7 | (unique, 0x1000017e, 4) | ? | — | 2014 | 2948 | 934 |
| AVar7 | (register, 0x4040, 4) | ? | — | 336 | 2001 | 1665 |
| AVar7 | (register, 0x4040, 4) | ? | — | 366 | 2008 | 1642 |
| AVar7 | (register, 0x4040, 4) | ? | — | 416 | 2014 | 1598 |
| value | (register, 0x4000, 8) | ? | — | 163 | 2975 | 2812 |
| context | (register, 0x4000, 8) | ? | — | 48 | 2935 | 2887 |
| key | (unique, 0x48f00, 4) | ? | — | 229 | 1995 | 1766 |
| key | (unique, 0x48f00, 4) | ? | — | 240 | 1995 | 1755 |
| key | (register, 0x40c8, 4) | ? | — | 468 | 1995 | 1527 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 256 | 1733 | 1477 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 256 | 2937 | 2681 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 148 | 1733 | 1585 |
| n_00 | (register, 0x40b0, 4) | ? | — | 594 | 2028 | 1434 |
| n | (register, 0x4000, 4) | ? | — | 106 | 144 | 38 |
| effects | (register, 0x4008, 8) | ? | — | 601 | 2937 | 2336 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| effects | ALuint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar6 | (register, 0x40c0, 4) | 0x405454 | MULTIEQUAL@0x405454, INT_NOTEQUAL@0x4055a4, STORE@0x405590, INT_EQUAL@0x405598 |
| cVar3 | (unique, 0x71f00, 1) | 0x405664 | INT_EQUAL@0x405668 |
| cVar3 | (unique, 0x71f00, 1) | 0x4055f0 | INT_EQUAL@0x4055f4 |
| cVar3 | (unique, 0x71f00, 1) | 0x405458 | INT_NOTEQUAL@0x40545c |
| cVar3 | (unique, 0x71f00, 1) | 0x405470 | INT_NOTEQUAL@0x405474 |
| cVar3 | (unique, 0x71f00, 1) | 0x405488 | INT_NOTEQUAL@0x40548c |
| cVar3 | (unique, 0x71f00, 1) | 0x4054a0 | INT_NOTEQUAL@0x4054a4 |
| cVar3 | (unique, 0x71f00, 1) | 0x4054b8 | INT_NOTEQUAL@0x4054bc |
| cVar3 | (unique, 0x71f00, 1) | 0x4054cc | INT_NOTEQUAL@0x4054d0 |
| cVar3 | (unique, 0x71f00, 1) | 0x4054e4 | INT_NOTEQUAL@0x4054e8 |
| cVar3 | (unique, 0x71f00, 1) | 0x4054fc | INT_NOTEQUAL@0x405500 |
| cVar3 | (unique, 0x71f00, 1) | 0x40550c | INT_NOTEQUAL@0x405510 |
| cVar3 | (unique, 0x71f00, 1) | 0x405538 | INT_NOTEQUAL@0x40553c |
| cVar3 | (unique, 0x71f00, 1) | 0x405548 | INT_NOTEQUAL@0x40554c |
| cVar3 | (unique, 0x71f00, 1) | 0x40555c | INT_NOTEQUAL@0x405560 |
| cVar3 | (unique, 0x71f00, 1) | 0x405590 | INT_NOTEQUAL@0x405594 |
| AVar7 | (register, 0x4040, 4) | 0x405478 | INT_EQUAL@0x405478 |
| AVar7 | (register, 0x4040, 4) | 0x4054a8 | INT_EQUAL@0x4054a8 |
| AVar7 | (register, 0x4040, 4) | 0x4054ec | INT_EQUAL@0x4054ec |
| key | (register, 0x40c8, 4) | 0x405454 | MULTIEQUAL@0x405454, INT_SUB@0x40551c |
| lVar9 | (register, 0x40b0, 8) | 0x4053b8 | SUBPIECE@0x4053c8, PTRADD@0x405440, INT_ADD@0x405444 |

### SSA Def-Use Graph

Nodes: 88 | Edges: 216

## Decompiler AST

Nodes: 1348 | Edges: 1347

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x405318 | — |
| block_1 | BlockNode | B1 | 0x4055ac | — |
| block_2 | BlockNode | B2 | 0x405348 | — |
| block_3 | BlockNode | B3 | 0x40539c | — |
| block_4 | BlockNode | B4 | 0x405640 | — |
| block_5 | BlockNode | B5 | 0x405650 | — |
| block_6 | BlockNode | B6 | 0x40565c | — |
| block_7 | BlockNode | B7 | 0x405670 | — |
| block_8 | BlockNode | B8 | 0x405664 | — |
| block_9 | BlockNode | B9 | 0x405664 | — |
| block_10 | BlockNode | B10 | 0x405664 | — |
| block_11 | BlockNode | B11 | 0x4053a0 | — |
| block_12 | BlockNode | B12 | 0x4053a8 | — |
| block_13 | BlockNode | B13 | 0x4053b8 | — |
| block_14 | BlockNode | B14 | 0x4055cc | — |
| block_15 | BlockNode | B15 | 0x4055dc | — |
| block_16 | BlockNode | B16 | 0x4055e8 | — |
| block_17 | BlockNode | B17 | 0x405604 | — |
| block_18 | BlockNode | B18 | 0x4055f0 | — |
| block_19 | BlockNode | B19 | 0x4055f0 | — |
| block_20 | BlockNode | B20 | 0x4055f0 | — |
| block_21 | BlockNode | B21 | 0x4053cc | — |
| block_22 | BlockNode | B22 | 0x405420 | — |
| block_23 | BlockNode | B23 | 0x405454 | — |
| block_24 | BlockNode | B24 | 0x405458 | — |
| block_25 | BlockNode | B25 | 0x405458 | — |
| block_26 | BlockNode | B26 | 0x405478 | — |
| block_27 | BlockNode | B27 | 0x405464 | — |
| block_28 | BlockNode | B28 | 0x405468 | — |
| block_29 | BlockNode | B29 | 0x405470 | — |
| block_30 | BlockNode | B30 | 0x405470 | — |
| block_31 | BlockNode | B31 | 0x405480 | — |
| block_32 | BlockNode | B32 | 0x405488 | — |
| block_33 | BlockNode | B33 | 0x405488 | — |
| block_34 | BlockNode | B34 | 0x4054a8 | — |
| block_35 | BlockNode | B35 | 0x405494 | — |
| block_36 | BlockNode | B36 | 0x405498 | — |
| block_37 | BlockNode | B37 | 0x4054a0 | — |
| block_38 | BlockNode | B38 | 0x4054a0 | — |
| block_39 | BlockNode | B39 | 0x4054b0 | — |
| block_40 | BlockNode | B40 | 0x4054b8 | — |
| block_41 | BlockNode | B41 | 0x4054b8 | — |
| block_42 | BlockNode | B42 | 0x4054c0 | — |
| block_43 | BlockNode | B43 | 0x4054c4 | — |
| block_44 | BlockNode | B44 | 0x4054cc | — |
| block_45 | BlockNode | B45 | 0x4054cc | — |
| block_46 | BlockNode | B46 | 0x4054ec | — |
| block_47 | BlockNode | B47 | 0x4054d8 | — |
| block_48 | BlockNode | B48 | 0x4054dc | — |
| block_49 | BlockNode | B49 | 0x4054e4 | — |
| block_50 | BlockNode | B50 | 0x4054e4 | — |
| block_51 | BlockNode | B51 | 0x4054f4 | — |
| block_52 | BlockNode | B52 | 0x4054fc | — |
| block_53 | BlockNode | B53 | 0x4054fc | — |
| block_54 | BlockNode | B54 | 0x405504 | — |
| block_55 | BlockNode | B55 | 0x40550c | — |
| block_56 | BlockNode | B56 | 0x40550c | — |
| block_57 | BlockNode | B57 | 0x405514 | — |
| block_58 | BlockNode | B58 | 0x405528 | — |
| block_59 | BlockNode | B59 | 0x405534 | — |
| block_60 | BlockNode | B60 | 0x405538 | — |
| block_61 | BlockNode | B61 | 0x405538 | — |
| block_62 | BlockNode | B62 | 0x405540 | — |
| block_63 | BlockNode | B63 | 0x405548 | — |
| block_64 | BlockNode | B64 | 0x405548 | — |
| block_65 | BlockNode | B65 | 0x405550 | — |
| block_66 | BlockNode | B66 | 0x405554 | — |
| block_67 | BlockNode | B67 | 0x40555c | — |
| block_68 | BlockNode | B68 | 0x40555c | — |
| block_69 | BlockNode | B69 | 0x405564 | — |
| block_70 | BlockNode | B70 | 0x40557c | — |
| block_71 | BlockNode | B71 | 0x405588 | — |
| block_72 | BlockNode | B72 | 0x4055a0 | — |
| block_73 | BlockNode | B73 | 0x405590 | — |
| block_74 | BlockNode | B74 | 0x405590 | — |
| block_75 | BlockNode | B75 | 0x405590 | — |
| block_76 | BlockNode | B76 | 0x405598 | — |
| block_77 | BlockNode | B77 | 0x4055f8 | — |
| block_78 | BlockNode | B78 | 0x405610 | — |
| block_79 | BlockNode | B79 | 0x40543c | — |
| block_80 | BlockNode | B80 | 0x40561c | — |
| stmt_0 | StmtNode | call | 0x405340 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x405340 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x30, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x405340 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x405340 | 3 |
| expr_7 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x405340 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x405340 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x405340 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x405340 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x405344 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x405344 | 9 |
| expr_19 | ExprNode | None (ram, 0x4055ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x405378 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x40537c | 11 |
| expr_23 | ExprNode | (register, 0x40e0, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x40539c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x40539c | 13 |
| expr_27 | ExprNode | None (ram, 0x405640, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x40539c | 14 |
| expr_29 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40539c | 15 |
| expr_31 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x40539c | 16 |
| expr_33 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x40539c | 17 |
| expr_35 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x40539c | 18 |
| expr_37 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x40539c | 19 |
| expr_39 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40539c | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4053a4 | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4053a4 | 22 |
| expr_45 | ExprNode | None (ram, 0x40561c, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4053ac | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4053b0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4053b0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4053b4 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4053b8 | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4053b8 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4053b8 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4053b8 | 30 |
| expr_61 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4053b8 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4053b8 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4053b8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4053b8 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | call | 0x4053c0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0xe0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4053c0 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xa3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4053c0 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xa3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4053c0 | 38 |
| expr_77 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xa3, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4053c0 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xa3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4053c0 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xa3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4053c0 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xa3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4053c0 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4053c8 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4053c8 | 44 |
| expr_89 | ExprNode | None (ram, 0x4055cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4053c8 | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4053d4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x98, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4053d4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4053d4 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xb0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4053d4 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xb0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4053d4 | 50 |
| expr_101 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xb0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4053d4 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xb0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4053d4 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xb0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4053d4 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xb0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4053d4 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4053d4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0x419050, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4053d4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4053d4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4053e0 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0xa0, 8) | — | — |
| stmt_118 | StmtNode | store | 0x4053e0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000103, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4053e0 | 60 |
| expr_121 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xba, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4053e0 | 61 |
| expr_123 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xba, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4053e0 | 62 |
| expr_125 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xba, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4053e0 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xba, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4053e0 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xba, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4053e0 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xba, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4053e0 | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xba, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4053e0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000103, 8) (const, 0x0, 8), (const, 0x4190a4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4053e0 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4053e0 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4053ec | 70 |
| expr_141 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0xa8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x4053ec | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000010b, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4053ec | 72 |
| expr_145 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xc4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4053ec | 73 |
| expr_147 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xc4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4053ec | 74 |
| expr_149 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xc4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4053ec | 75 |
| expr_151 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xc4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4053ec | 76 |
| expr_153 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xc4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4053ec | 77 |
| expr_155 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xc4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4053ec | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4053ec | 79 |
| expr_159 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0x4190f8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4053ec | 80 |
| expr_161 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4053ec | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4053f8 | 82 |
| expr_165 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0xb0, 8) | — | — |
| stmt_166 | StmtNode | store | 0x4053f8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000113, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4053f8 | 84 |
| expr_169 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xce, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4053f8 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xce, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4053f8 | 86 |
| expr_173 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xce, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4053f8 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xce, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4053f8 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xce, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4053f8 | 89 |
| expr_179 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xce, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4053f8 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xce, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4053f8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000113, 8) (const, 0x0, 8), (const, 0x41914c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4053f8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4053f8 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x405400 | 94 |
| expr_189 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0xd8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x405400 | 95 |
| expr_191 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x405400 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x405404 | 97 |
| expr_195 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001e4, 8), (const, 0xb8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x405404 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x10000123, 8) | — | — |
| stmt_198 | StmtNode | store | 0x405404 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000011b, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x405404 | 100 |
| expr_201 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0xc0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x405404 | 101 |
| expr_203 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x335, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x405404 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x336, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x405404 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x335, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x405404 | 104 |
| expr_209 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x336, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x405404 | 105 |
| expr_211 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x335, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x405404 | 106 |
| expr_213 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x336, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x405404 | 107 |
| expr_215 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x335, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x405404 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x336, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x405404 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x335, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x405404 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x336, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x405404 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x335, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x405404 | 112 |
| expr_225 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x336, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x405404 | 113 |
| expr_227 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x335, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x405404 | 114 |
| expr_229 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x336, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x405404 | 115 |
| expr_231 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8), (const, 0x4191a0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x405404 | 116 |
| expr_233 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0x4191f4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x405404 | 117 |
| expr_235 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x405404 | 118 |
| expr_237 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x405404 | 119 |
| expr_239 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x405404 | 120 |
| expr_241 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x40540c | 121 |
| expr_243 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0xc8, 8) | — | — |
| stmt_244 | StmtNode | store | 0x40540c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x10000133, 8) | — | — |
| stmt_246 | StmtNode | store | 0x40540c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x40540c | 124 |
| expr_249 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0xd0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x40540c | 125 |
| expr_251 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x338, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x40540c | 126 |
| expr_253 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x339, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x40540c | 127 |
| expr_255 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x338, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x40540c | 128 |
| expr_257 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x339, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x40540c | 129 |
| expr_259 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x338, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x40540c | 130 |
| expr_261 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x339, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x40540c | 131 |
| expr_263 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x338, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x40540c | 132 |
| expr_265 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x339, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x40540c | 133 |
| expr_267 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x338, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x40540c | 134 |
| expr_269 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x339, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x40540c | 135 |
| expr_271 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x338, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x40540c | 136 |
| expr_273 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x339, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x40540c | 137 |
| expr_275 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x338, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x40540c | 138 |
| expr_277 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x339, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x40540c | 139 |
| expr_279 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0x419248, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x40540c | 140 |
| expr_281 | ExprNode | (unique, 0x10000133, 8) (const, 0x0, 8), (const, 0x41929c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x40540c | 141 |
| expr_283 | ExprNode | (unique, 0x10000204, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x40540c | 142 |
| expr_285 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x40540c | 143 |
| expr_287 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x40540c | 144 |
| expr_289 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_290 | StmtNode | call | 0x405410 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (ram, 0x3ec114, 8), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x405410 | 146 |
| expr_293 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xe3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x405410 | 147 |
| expr_295 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xe3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x405410 | 148 |
| expr_297 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xe3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x405410 | 149 |
| expr_299 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xe3, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x405410 | 150 |
| expr_301 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xe3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x405410 | 151 |
| expr_303 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xe3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x405410 | 152 |
| expr_305 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x405414 | 153 |
| expr_307 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0xd8, 8) | — | — |
| stmt_308 | StmtNode | load | 0x405414 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x405414 | 155 |
| expr_311 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x405414 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x40541c | 157 |
| expr_315 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x40541c | 158 |
| expr_317 | ExprNode | None (ram, 0x405454, 1), (unique, 0x31300, 1) | — | — |
| stmt_318 | StmtNode | call | 0x40542c | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (ram, 0x3ec45c, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_320 | StmtNode | assignment | 0x40542c | 160 |
| expr_321 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xee, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x40542c | 161 |
| expr_323 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xee, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x40542c | 162 |
| expr_325 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xee, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x40542c | 163 |
| expr_327 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xee, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x40542c | 164 |
| expr_329 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xee, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x40542c | 165 |
| expr_331 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xee, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x40542c | 166 |
| expr_333 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xee, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x405430 | 167 |
| expr_335 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0xd8, 8) | — | — |
| stmt_336 | StmtNode | load | 0x405430 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x405430 | 169 |
| expr_339 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x405430 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x405438 | 171 |
| expr_343 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x405438 | 172 |
| expr_345 | ExprNode | None (ram, 0x405454, 1), (unique, 0x31300, 1) | — | — |
| stmt_346 | StmtNode | store | 0x405440 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x405440 | 174 |
| expr_349 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xfc, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x405440 | 175 |
| expr_351 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xfc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x405440 | 176 |
| expr_353 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xfc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x405440 | 177 |
| expr_355 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xfc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x405440 | 178 |
| expr_357 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xfc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x405440 | 179 |
| expr_359 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xfc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x405440 | 180 |
| expr_361 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xfc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x405440 | 181 |
| expr_363 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x4... | — | — |
| stmt_364 | StmtNode | assignment | 0x405444 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x40544c | 183 |
| expr_367 | ExprNode | (unique, 0x2400, 1) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x40544c | 184 |
| expr_369 | ExprNode | None (ram, 0x4053b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x405454 | 185 |
| expr_371 | ExprNode | (register, 0x40c8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, ... | — | — |
| stmt_372 | StmtNode | assignment | 0x405454 | 186 |
| expr_373 | ExprNode | (register, 0x40c0, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_374 | StmtNode | assignment | 0x405454 | 187 |
| expr_375 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x405454 | 188 |
| expr_377 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x405454 | 189 |
| expr_379 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x405454 | 190 |
| expr_381 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x405454 | 191 |
| expr_383 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x405454 | 192 |
| expr_385 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x405454 | 193 |
| expr_387 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x405454 | 194 |
| expr_389 | ExprNode | (unique, 0x10000172, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x405458 | 195 |
| expr_391 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_392 | StmtNode | call | 0x405458 | 196 |
| expr_393 | ExprNode | (unique, 0x10000244, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x405458 | 197 |
| expr_395 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x405458 | 198 |
| expr_397 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | call | 0x405458 | 199 |
| expr_399 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x405458 | 200 |
| expr_401 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x405458 | 201 |
| expr_403 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x405458 | 202 |
| expr_405 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000244, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x40545c | 203 |
| expr_407 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x40545c | 204 |
| expr_409 | ExprNode | None (ram, 0x405454, 1), (unique, 0x31300, 1) | — | — |
| stmt_410 | StmtNode | call | 0x405464 | 205 |
| expr_411 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x405464 | 206 |
| expr_413 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x287, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x405464 | 207 |
| expr_415 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x287, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x405464 | 208 |
| expr_417 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x287, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x405340 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x405340 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x30, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x30, 4) | inferred |
| 2 | 0x405340 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x30, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x30, 4) | inferred |
| 3 | 0x405340 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x30, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x30, 4) | inferred |
| 4 | 0x405340 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x30, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x30, 4) | inferred |
| 5 | 0x405340 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x30, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x30, 4) | inferred |
| 6 | 0x405340 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x30, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x30, 4) | inferred |
| 7 | 0x405340 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x30, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x30, 4) | inferred |
| 8 | 0x405344 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x405344 | if ((unique, 0x31600, 1)) goto (ram, 0x4055ac, 1) |  | (ram, 0x4055ac, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x405378 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 11 | 0x40537c | (register, 0x40e0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40e0, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x40539c | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x40539c | if ((unique, 0x30c00, 1)) goto (ram, 0x405640, 1) |  | (ram, 0x405640, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x40539c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 15 | 0x40539c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 16 | 0x40539c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 17 | 0x40539c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 18 | 0x40539c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 19 | 0x40539c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 20 | 0x40539c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 21 | 0x4053a4 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 22 | 0x4053a4 | if ((unique, 0x2400, 1)) goto (ram, 0x40561c, 1) |  | (ram, 0x40561c, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x4053ac | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x4053b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x4053b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 26 | 0x4053b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 27 | 0x4053b8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x4053b8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 29 | 0x4053b8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 30 | 0x4053b8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 31 | 0x4053b8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 32 | 0x4053b8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 33 | 0x4053b8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 34 | 0x4053b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x4053c0 | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (const, 0xe0, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0xe0, 8) | inferred |
| 36 | 0x4053c0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xa3, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xa3, 4) | inferred |
| 37 | 0x4053c0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xa3, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xa3, 4) | inferred |
| 38 | 0x4053c0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xa3, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xa3, 4) | inferred |
| 39 | 0x4053c0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xa3, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xa3, 4) | inferred |
| 40 | 0x4053c0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xa3, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xa3, 4) | inferred |
| 41 | 0x4053c0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xa3, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xa3, 4) | inferred |
| 42 | 0x4053c0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa3, 4) | inferred |
| 43 | 0x4053c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4053c8 | if ((unique, 0x31600, 1)) goto (ram, 0x4055cc, 1) |  | (ram, 0x4055cc, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x4053c8 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 46 | 0x4053d4 | (unique, 0x1000019c, 8) = (unique, 0x10000194, 8) + (const, 0x98, 8) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x98, 8) | exact |
| 47 | 0x4053d4 | *((unique, 0xc200, 8)) = (unique, 0x100000fb, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000fb, 8) | exact |
| 48 | 0x4053d4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xb0, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xb0, 4) | inferred |
| 49 | 0x4053d4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xb0, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xb0, 4) | inferred |
| 50 | 0x4053d4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xb0, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xb0, 4) | inferred |
| 51 | 0x4053d4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xb0, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xb0, 4) | inferred |
| 52 | 0x4053d4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xb0, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xb0, 4) | inferred |
| 53 | 0x4053d4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xb0, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xb0, 4) | inferred |
| 54 | 0x4053d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb0, 4) | inferred |
| 55 | 0x4053d4 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0x419050, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0x419050, 8) | inferred |
| 56 | 0x4053d4 | (unique, 0x10000194, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x4053d4 | (unique, 0xc200, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019c, 8) | inferred |
| 58 | 0x4053e0 | (unique, 0x100001ac, 8) = (unique, 0x100001a4, 8) + (const, 0xa0, 8) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0xa0, 8) | exact |
| 59 | 0x4053e0 | *((unique, 0xc200, 8)) = (unique, 0x10000103, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000103, 8) | exact |
| 60 | 0x4053e0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xba, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xba, 4) | inferred |
| 61 | 0x4053e0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xba, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xba, 4) | inferred |
| 62 | 0x4053e0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xba, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xba, 4) | inferred |
| 63 | 0x4053e0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xba, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xba, 4) | inferred |
| 64 | 0x4053e0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xba, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xba, 4) | inferred |
| 65 | 0x4053e0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xba, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xba, 4) | inferred |
| 66 | 0x4053e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xba, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xba, 4) | inferred |
| 67 | 0x4053e0 | (unique, 0x10000103, 8) = ptrsub((const, 0x0, 8), (const, 0x4190a4, 8)) | (unique, 0x10000103, 8) | (const, 0x0, 8), (const, 0x4190a4, 8) | inferred |
| 68 | 0x4053e0 | (unique, 0x100001a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x4053e0 | (unique, 0xc200, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ac, 8) | inferred |
| 70 | 0x4053ec | (unique, 0x100001bc, 8) = (unique, 0x100001b4, 8) + (const, 0xa8, 8) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0xa8, 8) | exact |
| 71 | 0x4053ec | *((unique, 0xc200, 8)) = (unique, 0x1000010b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000010b, 8) | exact |
| 72 | 0x4053ec | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xc4, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xc4, 4) | inferred |
| 73 | 0x4053ec | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xc4, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xc4, 4) | inferred |
| 74 | 0x4053ec | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xc4, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xc4, 4) | inferred |
| 75 | 0x4053ec | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xc4, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xc4, 4) | inferred |
| 76 | 0x4053ec | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xc4, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xc4, 4) | inferred |
| 77 | 0x4053ec | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xc4, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xc4, 4) | inferred |
| 78 | 0x4053ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc4, 4) | inferred |
| 79 | 0x4053ec | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0x4190f8, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0x4190f8, 8) | inferred |
| 80 | 0x4053ec | (unique, 0x100001b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x4053ec | (unique, 0xc200, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bc, 8) | inferred |
| 82 | 0x4053f8 | (unique, 0x100001cc, 8) = (unique, 0x100001c4, 8) + (const, 0xb0, 8) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0xb0, 8) | exact |
| 83 | 0x4053f8 | *((unique, 0xc200, 8)) = (unique, 0x10000113, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000113, 8) | exact |
| 84 | 0x4053f8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xce, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xce, 4) | inferred |
| 85 | 0x4053f8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xce, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xce, 4) | inferred |
| 86 | 0x4053f8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xce, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xce, 4) | inferred |
| 87 | 0x4053f8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xce, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xce, 4) | inferred |
| 88 | 0x4053f8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xce, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xce, 4) | inferred |
| 89 | 0x4053f8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xce, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xce, 4) | inferred |
| 90 | 0x4053f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xce, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xce, 4) | inferred |
| 91 | 0x4053f8 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0x41914c, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0x41914c, 8) | inferred |
| 92 | 0x4053f8 | (unique, 0x100001c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x4053f8 | (unique, 0xc200, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cc, 8) | inferred |
| 94 | 0x405400 | (unique, 0x100001dc, 8) = (unique, 0x100001d4, 8) + (const, 0xd8, 8) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0xd8, 8) | exact |
| 95 | 0x405400 | (unique, 0x100001d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x405400 | (unique, 0x23700, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x23700, 8) | (unique, 0x100001dc, 8) | inferred |
| 97 | 0x405404 | (unique, 0x100001ec, 8) = (unique, 0x100001e4, 8) + (const, 0xb8, 8) | (unique, 0x100001ec, 8) | (unique, 0x100001e4, 8), (const, 0xb8, 8) | exact |
| 98 | 0x405404 | *((unique, 0x1000008d, 8)) = (unique, 0x10000123, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (unique, 0x10000123, 8) | exact |
| 99 | 0x405404 | *((unique, 0xcb00, 8)) = (unique, 0x1000011b, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000011b, 8) | exact |
| 100 | 0x405404 | (unique, 0x100001fc, 8) = (unique, 0x100001f4, 8) + (const, 0xc0, 8) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0xc0, 8) | exact |
| 101 | 0x405404 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x335, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x335, 4) | inferred |
| 102 | 0x405404 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x336, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x336, 4) | inferred |
| 103 | 0x405404 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x335, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x335, 4) | inferred |
| 104 | 0x405404 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x336, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x336, 4) | inferred |
| 105 | 0x405404 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x335, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x335, 4) | inferred |
| 106 | 0x405404 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x336, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x336, 4) | inferred |
| 107 | 0x405404 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x335, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x335, 4) | inferred |
| 108 | 0x405404 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x336, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x336, 4) | inferred |
| 109 | 0x405404 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x335, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x335, 4) | inferred |
| 110 | 0x405404 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x336, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x336, 4) | inferred |
| 111 | 0x405404 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x335, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x335, 4) | inferred |
| 112 | 0x405404 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x336, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x336, 4) | inferred |
| 113 | 0x405404 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x335, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x335, 4) | inferred |
| 114 | 0x405404 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x336, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x336, 4) | inferred |
| 115 | 0x405404 | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0x4191a0, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0x4191a0, 8) | inferred |
| 116 | 0x405404 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0x4191f4, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0x4191f4, 8) | inferred |
| 117 | 0x405404 | (unique, 0x100001e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8) | inferred |
| 118 | 0x405404 | (unique, 0xcb00, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ec, 8) | inferred |
| 119 | 0x405404 | (unique, 0x100001f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8) | inferred |
| 120 | 0x405404 | (unique, 0x1000008d, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0x1000008d, 8) | (unique, 0x100001fc, 8) | inferred |
| 121 | 0x40540c | (unique, 0x1000020c, 8) = (unique, 0x10000204, 8) + (const, 0xc8, 8) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0xc8, 8) | exact |
| 122 | 0x40540c | *((unique, 0x10000095, 8)) = (unique, 0x10000133, 8) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x10000133, 8) | exact |
| 123 | 0x40540c | *((unique, 0xcb00, 8)) = (unique, 0x1000012b, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000012b, 8) | exact |
| 124 | 0x40540c | (unique, 0x1000021c, 8) = (unique, 0x10000214, 8) + (const, 0xd0, 8) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0xd0, 8) | exact |
| 125 | 0x40540c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x338, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x338, 4) | inferred |
| 126 | 0x40540c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x339, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x339, 4) | inferred |
| 127 | 0x40540c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x338, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x338, 4) | inferred |
| 128 | 0x40540c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x339, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x339, 4) | inferred |
| 129 | 0x40540c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x338, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x338, 4) | inferred |
| 130 | 0x40540c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x339, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x339, 4) | inferred |
| 131 | 0x40540c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x338, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x338, 4) | inferred |
| 132 | 0x40540c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x339, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x339, 4) | inferred |
| 133 | 0x40540c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x338, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x338, 4) | inferred |
| 134 | 0x40540c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x339, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x339, 4) | inferred |
| 135 | 0x40540c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x338, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x338, 4) | inferred |
| 136 | 0x40540c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x339, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x339, 4) | inferred |
| 137 | 0x40540c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x338, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x338, 4) | inferred |
| 138 | 0x40540c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x339, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x339, 4) | inferred |
| 139 | 0x40540c | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0x419248, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0x419248, 8) | inferred |
| 140 | 0x40540c | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0x41929c, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0x41929c, 8) | inferred |
| 141 | 0x40540c | (unique, 0x10000204, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000204, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x40540c | (unique, 0xcb00, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000020c, 8) | inferred |
| 143 | 0x40540c | (unique, 0x10000214, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x40540c | (unique, 0x10000095, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000021c, 8) | inferred |
| 145 | 0x405410 | (register, 0x4000, 4) = (ram, 0x3ec114, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3ec114, 8), (unique, 0x23700, 8) | inferred |
| 146 | 0x405410 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xe3, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xe3, 4) | inferred |
| 147 | 0x405410 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xe3, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xe3, 4) | inferred |
| 148 | 0x405410 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xe3, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xe3, 4) | inferred |
| 149 | 0x405410 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xe3, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xe3, 4) | inferred |
| 150 | 0x405410 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xe3, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xe3, 4) | inferred |
| 151 | 0x405410 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xe3, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xe3, 4) | inferred |
| 152 | 0x405410 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe3, 4) | inferred |
| 153 | 0x405414 | (unique, 0x1000022c, 8) = (unique, 0x10000224, 8) + (const, 0xd8, 8) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0xd8, 8) | exact |
| 154 | 0x405414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x405414 | (unique, 0x10000224, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x405414 | (unique, 0xc000, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022c, 8) | inferred |
| 157 | 0x40541c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 158 | 0x40541c | if ((unique, 0x31300, 1)) goto (ram, 0x405454, 1) |  | (ram, 0x405454, 1), (unique, 0x31300, 1) | inferred |
| 159 | 0x40542c | (register, 0x4000, 4) = (ram, 0x3ec45c, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3ec45c, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (re... | inferred |
| 160 | 0x40542c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xee, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xee, 4) | inferred |
| 161 | 0x40542c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xee, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xee, 4) | inferred |
| 162 | 0x40542c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xee, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xee, 4) | inferred |
| 163 | 0x40542c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xee, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xee, 4) | inferred |
| 164 | 0x40542c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xee, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xee, 4) | inferred |
| 165 | 0x40542c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xee, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xee, 4) | inferred |
| 166 | 0x40542c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xee, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xee, 4) | inferred |
| 167 | 0x405430 | (unique, 0x1000023c, 8) = (unique, 0x10000234, 8) + (const, 0xd8, 8) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0xd8, 8) | exact |
| 168 | 0x405430 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x405430 | (unique, 0x10000234, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8) | inferred |
| 170 | 0x405430 | (unique, 0xc000, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023c, 8) | inferred |
| 171 | 0x405438 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 172 | 0x405438 | if ((unique, 0x31300, 1)) goto (ram, 0x405454, 1) |  | (ram, 0x405454, 1), (unique, 0x31300, 1) | inferred |
| 173 | 0x405440 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 174 | 0x405440 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xfc, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xfc, 4) | inferred |
| 175 | 0x405440 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xfc, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xfc, 4) | inferred |
| 176 | 0x405440 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xfc, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xfc, 4) | inferred |
| 177 | 0x405440 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xfc, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xfc, 4) | inferred |
| 178 | 0x405440 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xfc, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xfc, 4) | inferred |
| 179 | 0x405440 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xfc, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xfc, 4) | inferred |
| 180 | 0x405440 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xfc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xfc, 4) | inferred |
| 181 | 0x405440 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 182 | 0x405444 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 183 | 0x40544c | (unique, 0x2400, 1) = int_slessequal((register, 0x40e0, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 184 | 0x40544c | if ((unique, 0x2400, 1)) goto (ram, 0x4053b8, 1) |  | (ram, 0x4053b8, 1), (unique, 0x2400, 1) | inferred |
| 185 | 0x405454 | (register, 0x40c8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40c8, 4) | inferred |
| 186 | 0x405454 | (register, 0x40c0, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c0, 4) | inferred |
| 187 | 0x405454 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 188 | 0x405454 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 189 | 0x405454 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 190 | 0x405454 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 191 | 0x405454 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 192 | 0x405454 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 193 | 0x405454 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 194 | 0x405454 | (unique, 0x10000172, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x10000172, 4) | (ram, 0x9b460c, 4) | inferred |
| 195 | 0x405458 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 196 | 0x405458 | (unique, 0x10000244, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000244, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 197 | 0x405458 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 198 | 0x405458 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 199 | 0x405458 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 200 | 0x405458 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 201 | 0x405458 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 202 | 0x405458 | (unique, 0x72200, 1) = cast((unique, 0x10000244, 1)) | (unique, 0x72200, 1) | (unique, 0x10000244, 1) | inferred |
| 203 | 0x40545c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 204 | 0x40545c | if ((unique, 0x31300, 1)) goto (ram, 0x405454, 1) |  | (ram, 0x405454, 1), (unique, 0x31300, 1) | inferred |
| 205 | 0x405464 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 206 | 0x405464 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x287, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x287, 4) | inferred |
| 207 | 0x405464 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x287, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x287, 4) | inferred |
| 208 | 0x405464 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x287, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x287, 4) | inferred |
| 209 | 0x405464 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x287, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x287, 4) | inferred |
| 210 | 0x405464 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x287, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x287, 4) | inferred |
| 211 | 0x405464 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x287, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x287, 4) | inferred |
| 212 | 0x405464 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x287, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x287, 4) | inferred |
| 213 | 0x405468 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 214 | 0x405468 | (unique, 0x10000176, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x10000176, 4) | (ram, 0x9b460c, 4) | inferred |
| 215 | 0x405470 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 216 | 0x405470 | (unique, 0x10000245, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000245, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 217 | 0x405470 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 218 | 0x405470 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 219 | 0x405470 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 220 | 0x405470 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 221 | 0x405470 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 222 | 0x405470 | (unique, 0x72200, 1) = cast((unique, 0x10000245, 1)) | (unique, 0x72200, 1) | (unique, 0x10000245, 1) | inferred |
| 223 | 0x405474 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 224 | 0x405474 | if ((unique, 0x31300, 1)) goto (ram, 0x405468, 1) |  | (ram, 0x405468, 1), (unique, 0x31300, 1) | inferred |
| 225 | 0x405478 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 226 | 0x405478 | (register, 0x4040, 4) = phi((unique, 0x10000176, 4), (unique, 0x10000172, 4)) | (register, 0x4040, 4) | (unique, 0x10000176, 4), (unique, 0x10000172, 4) | inferred |
| 227 | 0x405478 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 228 | 0x405478 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 229 | 0x405478 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 230 | 0x405478 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 231 | 0x405478 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 232 | 0x405478 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 233 | 0x405478 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 234 | 0x40547c | if ((register, 0x108, 1)) goto (ram, 0x405464, 1) |  | (ram, 0x405464, 1), (register, 0x108, 1) | inferred |
| 235 | 0x405480 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 236 | 0x405480 | (unique, 0x1000016a, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x1000016a, 4) | (ram, 0x9b4608, 4) | inferred |
| 237 | 0x405488 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 238 | 0x405488 | (unique, 0x10000246, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000246, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 239 | 0x405488 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 240 | 0x405488 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 241 | 0x405488 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 242 | 0x405488 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 243 | 0x405488 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 244 | 0x405488 | (unique, 0x72200, 1) = cast((unique, 0x10000246, 1)) | (unique, 0x72200, 1) | (unique, 0x10000246, 1) | inferred |
| 245 | 0x40548c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 246 | 0x40548c | if ((unique, 0x31300, 1)) goto (ram, 0x405480, 1) |  | (ram, 0x405480, 1), (unique, 0x31300, 1) | inferred |
| 247 | 0x405494 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 248 | 0x405494 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x273, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x273, 4) | inferred |
| 249 | 0x405494 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x273, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x273, 4) | inferred |
| 250 | 0x405494 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x273, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x273, 4) | inferred |
| 251 | 0x405494 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x273, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x273, 4) | inferred |
| 252 | 0x405494 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x273, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x273, 4) | inferred |
| 253 | 0x405494 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x273, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x273, 4) | inferred |
| 254 | 0x405494 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x273, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x273, 4) | inferred |
| 255 | 0x405498 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 256 | 0x405498 | (unique, 0x1000016e, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x1000016e, 4) | (ram, 0x9b4608, 4) | inferred |
| 257 | 0x4054a0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 258 | 0x4054a0 | (unique, 0x10000247, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000247, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 259 | 0x4054a0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 260 | 0x4054a0 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 261 | 0x4054a0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 262 | 0x4054a0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 263 | 0x4054a0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 264 | 0x4054a0 | (unique, 0x72200, 1) = cast((unique, 0x10000247, 1)) | (unique, 0x72200, 1) | (unique, 0x10000247, 1) | inferred |
| 265 | 0x4054a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 266 | 0x4054a4 | if ((unique, 0x31300, 1)) goto (ram, 0x405498, 1) |  | (ram, 0x405498, 1), (unique, 0x31300, 1) | inferred |
| 267 | 0x4054a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 268 | 0x4054a8 | (register, 0x4040, 4) = phi((unique, 0x1000016e, 4), (unique, 0x1000016a, 4)) | (register, 0x4040, 4) | (unique, 0x1000016e, 4), (unique, 0x1000016a, 4) | inferred |
| 269 | 0x4054a8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 270 | 0x4054a8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 271 | 0x4054a8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 272 | 0x4054a8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 273 | 0x4054a8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 274 | 0x4054a8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 275 | 0x4054a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 276 | 0x4054ac | if ((register, 0x108, 1)) goto (ram, 0x405494, 1) |  | (ram, 0x405494, 1), (register, 0x108, 1) | inferred |
| 277 | 0x4054b0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 278 | 0x4054b0 | (unique, 0x10000166, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000166, 4) | (ram, 0x9b4600, 4) | inferred |
| 279 | 0x4054b4 | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 280 | 0x4054b8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 281 | 0x4054b8 | (unique, 0x10000248, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x10000248, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 282 | 0x4054b8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 283 | 0x4054b8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 284 | 0x4054b8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 285 | 0x4054b8 | (ram, 0x9b4600, 4) = phi((unique, 0x1000018a, 4), (unique, 0x1000018e, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000018a, 4), (unique, 0x1000018e, 4) | inferred |
| 286 | 0x4054b8 | (unique, 0x1000018a, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x1000018a, 4) | (ram, 0x9b4600, 4) | inferred |
| 287 | 0x4054b8 | (unique, 0x1000018e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000018e, 4) | (unique, 0x22f00, 4) | inferred |
| 288 | 0x4054b8 | (unique, 0x72200, 1) = cast((unique, 0x10000248, 1)) | (unique, 0x72200, 1) | (unique, 0x10000248, 1) | inferred |
| 289 | 0x4054bc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 290 | 0x4054bc | if ((unique, 0x31300, 1)) goto (ram, 0x4054b0, 1) |  | (ram, 0x4054b0, 1), (unique, 0x31300, 1) | inferred |
| 291 | 0x4054c0 | (unique, 0x31300, 1) = int_equal((unique, 0x10000166, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x10000166, 4), (const, 0x0, 4) | inferred |
| 292 | 0x4054c0 | if ((unique, 0x31300, 1)) goto (ram, 0x4054f4, 1) |  | (ram, 0x4054f4, 1), (unique, 0x31300, 1) | inferred |
| 293 | 0x4054c4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 294 | 0x4054c4 | (unique, 0x1000017a, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x1000017a, 4) | (ram, 0x9b4610, 4) | inferred |
| 295 | 0x4054cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 296 | 0x4054cc | (unique, 0x10000249, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000249, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 297 | 0x4054cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 298 | 0x4054cc | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 299 | 0x4054cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 300 | 0x4054cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 301 | 0x4054cc | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 302 | 0x4054cc | (unique, 0x72200, 1) = cast((unique, 0x10000249, 1)) | (unique, 0x72200, 1) | (unique, 0x10000249, 1) | inferred |
| 303 | 0x4054d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 304 | 0x4054d0 | if ((unique, 0x31300, 1)) goto (ram, 0x4054c4, 1) |  | (ram, 0x4054c4, 1), (unique, 0x31300, 1) | inferred |
| 305 | 0x4054d8 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 306 | 0x4054d8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x25f, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x25f, 4) | inferred |
| 307 | 0x4054d8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x25f, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x25f, 4) | inferred |
| 308 | 0x4054d8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x25f, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x25f, 4) | inferred |
| 309 | 0x4054d8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x25f, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x25f, 4) | inferred |
| 310 | 0x4054d8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x25f, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x25f, 4) | inferred |
| 311 | 0x4054d8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x25f, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x25f, 4) | inferred |
| 312 | 0x4054d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x25f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x25f, 4) | inferred |
| 313 | 0x4054dc | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 314 | 0x4054dc | (unique, 0x1000017e, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x1000017e, 4) | (ram, 0x9b4610, 4) | inferred |
| 315 | 0x4054e4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 316 | 0x4054e4 | (unique, 0x1000024a, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000024a, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 317 | 0x4054e4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 318 | 0x4054e4 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 319 | 0x4054e4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 320 | 0x4054e4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 321 | 0x4054e4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 322 | 0x4054e4 | (unique, 0x72200, 1) = cast((unique, 0x1000024a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000024a, 1) | inferred |
| 323 | 0x4054e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 324 | 0x4054e8 | if ((unique, 0x31300, 1)) goto (ram, 0x4054dc, 1) |  | (ram, 0x4054dc, 1), (unique, 0x31300, 1) | inferred |
| 325 | 0x4054ec | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 326 | 0x4054ec | (register, 0x4040, 4) = phi((unique, 0x1000017e, 4), (unique, 0x1000017a, 4)) | (register, 0x4040, 4) | (unique, 0x1000017e, 4), (unique, 0x1000017a, 4) | inferred |
| 327 | 0x4054ec | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 328 | 0x4054ec | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 329 | 0x4054ec | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 330 | 0x4054ec | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 331 | 0x4054ec | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 332 | 0x4054ec | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 333 | 0x4054ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 334 | 0x4054f0 | if ((register, 0x108, 1)) goto (ram, 0x4054d8, 1) |  | (ram, 0x4054d8, 1), (register, 0x108, 1) | inferred |
| 335 | 0x4054f4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 336 | 0x4054f4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 337 | 0x4054f4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 338 | 0x4054f4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 339 | 0x4054f4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 340 | 0x4054f4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 341 | 0x4054f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 342 | 0x4054fc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 343 | 0x4054fc | (unique, 0x1000024b, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000024b, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 344 | 0x4054fc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 345 | 0x4054fc | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 346 | 0x4054fc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 347 | 0x4054fc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 348 | 0x4054fc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 349 | 0x4054fc | (unique, 0x72200, 1) = cast((unique, 0x1000024b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000024b, 1) | inferred |
| 350 | 0x405500 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 351 | 0x405500 | if ((unique, 0x31300, 1)) goto (ram, 0x4054f4, 1) |  | (ram, 0x4054f4, 1), (unique, 0x31300, 1) | inferred |
| 352 | 0x405504 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 353 | 0x40550c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 354 | 0x40550c | (unique, 0x1000024c, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x1000024c, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 355 | 0x40550c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 356 | 0x40550c | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 357 | 0x40550c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 358 | 0x40550c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 359 | 0x40550c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 360 | 0x40550c | (unique, 0x72200, 1) = cast((unique, 0x1000024c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000024c, 1) | inferred |
| 361 | 0x405510 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 362 | 0x405510 | if ((unique, 0x31300, 1)) goto (ram, 0x405504, 1) |  | (ram, 0x405504, 1), (unique, 0x31300, 1) | inferred |
| 363 | 0x40551c | (unique, 0x78c00, 4) = (register, 0x40c8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 364 | 0x405520 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | inferred |
| 365 | 0x405524 | if ((register, 0x105, 1)) goto (ram, 0x405540, 1) |  | (ram, 0x405540, 1), (register, 0x105, 1) | inferred |
| 366 | 0x405530 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 367 | 0x405530 | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 368 | 0x405534 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 369 | 0x405534 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 370 | 0x405534 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 371 | 0x405534 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 372 | 0x405534 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 373 | 0x405534 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 374 | 0x405534 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 375 | 0x405538 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 376 | 0x405538 | (unique, 0x1000024d, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x1000024d, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 377 | 0x405538 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 378 | 0x405538 | *((unique, 0x22800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | exact |
| 379 | 0x405538 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 380 | 0x405538 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 381 | 0x405538 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1f6, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1f6, 4) | inferred |
| 382 | 0x405538 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 383 | 0x405538 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1f6, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1f6, 4) | inferred |
| 384 | 0x405538 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 385 | 0x405538 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1f6, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1f6, 4) | inferred |
| 386 | 0x405538 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 387 | 0x405538 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1f6, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1f6, 4) | inferred |
| 388 | 0x405538 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 389 | 0x405538 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1f6, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1f6, 4) | inferred |
| 390 | 0x405538 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 391 | 0x405538 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1f6, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1f6, 4) | inferred |
| 392 | 0x405538 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 393 | 0x405538 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1f6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1f6, 4) | inferred |
| 394 | 0x405538 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 395 | 0x405538 | (unique, 0x72200, 1) = cast((unique, 0x1000024d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000024d, 1) | inferred |
| 396 | 0x40553c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 397 | 0x40553c | if ((unique, 0x31300, 1)) goto (ram, 0x405534, 1) |  | (ram, 0x405534, 1), (unique, 0x31300, 1) | inferred |
| 398 | 0x405540 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 399 | 0x405540 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 400 | 0x405540 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 401 | 0x405540 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 402 | 0x405540 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 403 | 0x405540 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 404 | 0x405540 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 405 | 0x405544 | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 406 | 0x405544 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 407 | 0x405548 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 408 | 0x405548 | (unique, 0x1000024e, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x1000024e, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 409 | 0x405548 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 410 | 0x405548 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 411 | 0x405548 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 412 | 0x405548 | (ram, 0x9b4600, 4) = phi((unique, 0x10000182, 4), (unique, 0x10000186, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000182, 4), (unique, 0x10000186, 4) | inferred |
| 413 | 0x405548 | (unique, 0x10000182, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000182, 4) | (ram, 0x9b4600, 4) | inferred |
| 414 | 0x405548 | (unique, 0x10000186, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000186, 4) | (unique, 0x7a800, 4) | inferred |
| 415 | 0x405548 | (unique, 0x72200, 1) = cast((unique, 0x1000024e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000024e, 1) | inferred |
| 416 | 0x40554c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 417 | 0x40554c | if ((unique, 0x31300, 1)) goto (ram, 0x405540, 1) |  | (ram, 0x405540, 1), (unique, 0x31300, 1) | inferred |
| 418 | 0x405550 | if ((register, 0x108, 1)) goto (ram, 0x405564, 1) |  | (ram, 0x405564, 1), (register, 0x108, 1) | inferred |
| 419 | 0x405554 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 420 | 0x40555c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 421 | 0x40555c | (unique, 0x1000024f, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000024f, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 422 | 0x40555c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 423 | 0x40555c | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 424 | 0x40555c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 425 | 0x40555c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 426 | 0x40555c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 427 | 0x40555c | (unique, 0x72200, 1) = cast((unique, 0x1000024f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000024f, 1) | inferred |
| 428 | 0x405560 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 429 | 0x405560 | if ((unique, 0x31300, 1)) goto (ram, 0x405554, 1) |  | (ram, 0x405554, 1), (unique, 0x31300, 1) | inferred |
| 430 | 0x405564 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 431 | 0x405568 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 432 | 0x405568 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x22a, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x22a, 4) | inferred |
| 433 | 0x405568 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x22a, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x22a, 4) | inferred |
| 434 | 0x405568 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x22a, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x22a, 4) | inferred |
| 435 | 0x405568 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x22a, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x22a, 4) | inferred |
| 436 | 0x405568 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x22a, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x22a, 4) | inferred |
| 437 | 0x405568 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x22a, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x22a, 4) | inferred |
| 438 | 0x405568 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x22a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x22a, 4) | inferred |
| 439 | 0x405578 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 440 | 0x405578 | if ((unique, 0x31500, 1)) goto (ram, 0x405584, 1) |  | (ram, 0x405584, 1), (unique, 0x31500, 1) | inferred |
| 441 | 0x405580 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 442 | 0x405580 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x235, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x235, 4) | inferred |
| 443 | 0x405580 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x235, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x235, 4) | inferred |
| 444 | 0x405580 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x235, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x235, 4) | inferred |
| 445 | 0x405580 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x235, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x235, 4) | inferred |
| 446 | 0x405580 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x235, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x235, 4) | inferred |
| 447 | 0x405580 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x235, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x235, 4) | inferred |
| 448 | 0x405580 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x235, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x235, 4) | inferred |
| 449 | 0x405588 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 450 | 0x405588 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 451 | 0x405588 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 452 | 0x405588 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 453 | 0x405588 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 454 | 0x405588 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 455 | 0x405588 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 456 | 0x405588 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 457 | 0x40558c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 458 | 0x40558c | if ((unique, 0x31300, 1)) goto (ram, 0x4055a0, 1) |  | (ram, 0x4055a0, 1), (unique, 0x31300, 1) | inferred |
| 459 | 0x405590 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 460 | 0x405590 | (unique, 0x10000250, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000250, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 461 | 0x405590 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 462 | 0x405590 | *((unique, 0x23700, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x40c0, 4) | exact |
| 463 | 0x405590 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 464 | 0x405590 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 465 | 0x405590 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x240, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x240, 4) | inferred |
| 466 | 0x405590 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 467 | 0x405590 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x240, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x240, 4) | inferred |
| 468 | 0x405590 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 469 | 0x405590 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x240, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x240, 4) | inferred |
| 470 | 0x405590 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 471 | 0x405590 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x240, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x240, 4) | inferred |
| 472 | 0x405590 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 473 | 0x405590 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x240, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x240, 4) | inferred |
| 474 | 0x405590 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 475 | 0x405590 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x240, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x240, 4) | inferred |
| 476 | 0x405590 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 477 | 0x405590 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x240, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x240, 4) | inferred |
| 478 | 0x405590 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 479 | 0x405590 | (unique, 0x72200, 1) = cast((unique, 0x10000250, 1)) | (unique, 0x72200, 1) | (unique, 0x10000250, 1) | inferred |
| 480 | 0x405594 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 481 | 0x405594 | if ((unique, 0x31300, 1)) goto (ram, 0x405588, 1) |  | (ram, 0x405588, 1), (unique, 0x31300, 1) | inferred |
| 482 | 0x405598 | (unique, 0x31500, 1) = int_equal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 483 | 0x405598 | if ((unique, 0x31500, 1)) goto (ram, 0x40539c, 1) |  | (ram, 0x40539c, 1), (unique, 0x31500, 1) | inferred |
| 484 | 0x4055a0 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 485 | 0x4055a4 | (unique, 0x31500, 1) = int_notequal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 486 | 0x4055a4 | if ((unique, 0x31500, 1)) goto (ram, 0x40539c, 1) |  | (ram, 0x40539c, 1), (unique, 0x31500, 1) | inferred |
| 487 | 0x4055c8 | return  |  | (const, 0x0, 8) | inferred |
| 488 | 0x4055c8 | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 489 | 0x4055c8 | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 490 | 0x4055c8 | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 491 | 0x4055c8 | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 492 | 0x4055c8 | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 493 | 0x4055c8 | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |
| 494 | 0x4055c8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 495 | 0x4055d8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 496 | 0x4055d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4055e4, 1) |  | (ram, 0x4055e4, 1), (unique, 0x31500, 1) | inferred |
| 497 | 0x4055e0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 498 | 0x4055e0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2a4, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2a4, 4) | inferred |
| 499 | 0x4055e0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2a4, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2a4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x405318\n0x405344"]
    BB1["Block 1\n0x4055ac\n0x4055c8"]
    BB2["Block 2\n0x405348\n0x405398"]
    BB3["Block 3\n0x40539c\n0x40539c"]
    BB4["Block 4\n0x405640\n0x40564c"]
    BB5["Block 5\n0x405650\n0x405654"]
    BB6["Block 6\n0x40565c\n0x405660"]
    BB7["Block 7\n0x405670\n0x405674"]
    BB8["Block 8\n0x405664\n0x405664"]
    BB9["Block 9\n0x405664\n0x405664"]
    BB10["Block 10\n0x405664\n0x405668"]
    BB11["Block 11\n0x4053a0\n0x4053a4"]
    BB12["Block 12\n0x4053a8\n0x4053b4"]
    BB13["Block 13\n0x4053b8\n0x4053c8"]
    BB14["Block 14\n0x4055cc\n0x4055d8"]
    BB15["Block 15\n0x4055dc\n0x4055e0"]
    BB16["Block 16\n0x4055e8\n0x4055ec"]
    BB17["Block 17\n0x405604\n0x40560c"]
    BB18["Block 18\n0x4055f0\n0x4055f0"]
    BB19["Block 19\n0x4055f0\n0x4055f0"]
    BB20["Block 20\n0x4055f0\n0x4055f4"]
    BB21["Block 21\n0x4053cc\n0x40541c"]
    BB22["Block 22\n0x405420\n0x405438"]
    BB23["Block 23\n0x405454\n0x405458"]
    BB24["Block 24\n0x405458\n0x405458"]
    BB25["Block 25\n0x405458\n0x40545c"]
    BB26["Block 26\n0x405478\n0x40547c"]
    BB27["Block 27\n0x405464\n0x405464"]
    BB28["Block 28\n0x405468\n0x405470"]
    BB29["Block 29\n0x405470\n0x405470"]
    BB30["Block 30\n0x405470\n0x405474"]
    BB31["Block 31\n0x405480\n0x405488"]
    BB32["Block 32\n0x405488\n0x405488"]
    BB33["Block 33\n0x405488\n0x40548c"]
    BB34["Block 34\n0x4054a8\n0x4054ac"]
    BB35["Block 35\n0x405494\n0x405494"]
    BB36["Block 36\n0x405498\n0x4054a0"]
    BB37["Block 37\n0x4054a0\n0x4054a0"]
    BB38["Block 38\n0x4054a0\n0x4054a4"]
    BB39["Block 39\n0x4054b0\n0x4054b8"]
    BB40["Block 40\n0x4054b8\n0x4054b8"]
    BB41["Block 41\n0x4054b8\n0x4054bc"]
    BB42["Block 42\n0x4054c0\n0x4054c0"]
    BB43["Block 43\n0x4054c4\n0x4054cc"]
    BB44["Block 44\n0x4054cc\n0x4054cc"]
    BB45["Block 45\n0x4054cc\n0x4054d0"]
    BB46["Block 46\n0x4054ec\n0x4054f0"]
    BB47["Block 47\n0x4054d8\n0x4054d8"]
    BB48["Block 48\n0x4054dc\n0x4054e4"]
    BB49["Block 49\n0x4054e4\n0x4054e4"]
    BB50["Block 50\n0x4054e4\n0x4054e8"]
    BB51["Block 51\n0x4054f4\n0x4054fc"]
    BB52["Block 52\n0x4054fc\n0x4054fc"]
    BB53["Block 53\n0x4054fc\n0x405500"]
    BB54["Block 54\n0x405504\n0x40550c"]
    BB55["Block 55\n0x40550c\n0x40550c"]
    BB56["Block 56\n0x40550c\n0x405510"]
    BB57["Block 57\n0x405514\n0x405524"]
    BB58["Block 58\n0x405528\n0x405530"]
    BB59["Block 59\n0x405534\n0x405538"]
    BB60["Block 60\n0x405538\n0x405538"]
    BB61["Block 61\n0x405538\n0x40553c"]
    BB62["Block 62\n0x405540\n0x405548"]
    BB63["Block 63\n0x405548\n0x405548"]
    BB64["Block 64\n0x405548\n0x40554c"]
    BB65["Block 65\n0x405550\n0x405550"]
    BB66["Block 66\n0x405554\n0x40555c"]
    BB67["Block 67\n0x40555c\n0x40555c"]
    BB68["Block 68\n0x40555c\n0x405560"]
    BB69["Block 69\n0x405564\n0x405578"]
    BB70["Block 70\n0x40557c\n0x405580"]
    BB71["Block 71\n0x405588\n0x40558c"]
    BB72["Block 72\n0x4055a0\n0x4055a4"]
    BB73["Block 73\n0x405590\n0x405590"]
    BB74["Block 74\n0x405590\n0x405590"]
    BB75["Block 75\n0x405590\n0x405594"]
    BB76["Block 76\n0x405598\n0x405598"]
    BB77["Block 77\n0x4055f8\n0x4055fc"]
    BB78["Block 78\n0x405610\n0x405618"]
    BB79["Block 79\n0x40543c\n0x40544c"]
    BB80["Block 80\n0x40561c\n0x40563c"]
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
| 0 | 0x405318 | 0x405344 | 0 | 2 |
| 1 | 0x4055ac | 0x4055c8 | 1 | 0 |
| 2 | 0x405348 | 0x405398 | 1 | 1 |
| 3 | 0x40539c | 0x40539c | 3 | 2 |
| 4 | 0x405640 | 0x40564c | 1 | 2 |
| 5 | 0x405650 | 0x405654 | 1 | 1 |
| 6 | 0x40565c | 0x405660 | 3 | 2 |
| 7 | 0x405670 | 0x405674 | 1 | 1 |
| 8 | 0x405664 | 0x405664 | 1 | 2 |
| 9 | 0x405664 | 0x405664 | 1 | 1 |
| 10 | 0x405664 | 0x405668 | 2 | 2 |
| 11 | 0x4053a0 | 0x4053a4 | 1 | 2 |
| 12 | 0x4053a8 | 0x4053b4 | 1 | 1 |
| 13 | 0x4053b8 | 0x4053c8 | 2 | 2 |
| 14 | 0x4055cc | 0x4055d8 | 1 | 2 |
| 15 | 0x4055dc | 0x4055e0 | 1 | 1 |
| 16 | 0x4055e8 | 0x4055ec | 3 | 2 |
| 17 | 0x405604 | 0x40560c | 1 | 2 |
| 18 | 0x4055f0 | 0x4055f0 | 1 | 2 |
| 19 | 0x4055f0 | 0x4055f0 | 1 | 1 |
| 20 | 0x4055f0 | 0x4055f4 | 2 | 2 |
| 21 | 0x4053cc | 0x40541c | 1 | 2 |
| 22 | 0x405420 | 0x405438 | 1 | 2 |
| 23 | 0x405454 | 0x405458 | 3 | 2 |
| 24 | 0x405458 | 0x405458 | 1 | 1 |
| 25 | 0x405458 | 0x40545c | 2 | 2 |
| 26 | 0x405478 | 0x40547c | 2 | 2 |
| 27 | 0x405464 | 0x405464 | 1 | 1 |
| 28 | 0x405468 | 0x405470 | 2 | 2 |
| 29 | 0x405470 | 0x405470 | 1 | 1 |
| 30 | 0x405470 | 0x405474 | 2 | 2 |
| 31 | 0x405480 | 0x405488 | 2 | 2 |
| 32 | 0x405488 | 0x405488 | 1 | 1 |
| 33 | 0x405488 | 0x40548c | 2 | 2 |
| 34 | 0x4054a8 | 0x4054ac | 2 | 2 |
| 35 | 0x405494 | 0x405494 | 1 | 1 |
| 36 | 0x405498 | 0x4054a0 | 2 | 2 |
| 37 | 0x4054a0 | 0x4054a0 | 1 | 1 |
| 38 | 0x4054a0 | 0x4054a4 | 2 | 2 |
| 39 | 0x4054b0 | 0x4054b8 | 2 | 2 |
| 40 | 0x4054b8 | 0x4054b8 | 1 | 1 |
| 41 | 0x4054b8 | 0x4054bc | 2 | 2 |
| 42 | 0x4054c0 | 0x4054c0 | 1 | 2 |
| 43 | 0x4054c4 | 0x4054cc | 2 | 2 |
| 44 | 0x4054cc | 0x4054cc | 1 | 1 |
| 45 | 0x4054cc | 0x4054d0 | 2 | 2 |
| 46 | 0x4054ec | 0x4054f0 | 2 | 2 |
| 47 | 0x4054d8 | 0x4054d8 | 1 | 1 |
| 48 | 0x4054dc | 0x4054e4 | 2 | 2 |
| 49 | 0x4054e4 | 0x4054e4 | 1 | 1 |
| 50 | 0x4054e4 | 0x4054e8 | 2 | 2 |
| 51 | 0x4054f4 | 0x4054fc | 3 | 2 |
| 52 | 0x4054fc | 0x4054fc | 1 | 1 |
| 53 | 0x4054fc | 0x405500 | 2 | 2 |
| 54 | 0x405504 | 0x40550c | 2 | 2 |
| 55 | 0x40550c | 0x40550c | 1 | 1 |
| 56 | 0x40550c | 0x405510 | 2 | 2 |
| 57 | 0x405514 | 0x405524 | 1 | 2 |
| 58 | 0x405528 | 0x405530 | 1 | 1 |
| 59 | 0x405534 | 0x405538 | 2 | 2 |
| 60 | 0x405538 | 0x405538 | 1 | 1 |
| 61 | 0x405538 | 0x40553c | 2 | 2 |
| 62 | 0x405540 | 0x405548 | 3 | 2 |
| 63 | 0x405548 | 0x405548 | 1 | 1 |
| 64 | 0x405548 | 0x40554c | 2 | 2 |
| 65 | 0x405550 | 0x405550 | 1 | 2 |
| 66 | 0x405554 | 0x40555c | 2 | 2 |
| 67 | 0x40555c | 0x40555c | 1 | 1 |
| 68 | 0x40555c | 0x405560 | 2 | 2 |
| 69 | 0x405564 | 0x405578 | 2 | 2 |
| 70 | 0x40557c | 0x405580 | 1 | 1 |
| 71 | 0x405588 | 0x40558c | 3 | 2 |
| 72 | 0x4055a0 | 0x4055a4 | 1 | 2 |
| 73 | 0x405590 | 0x405590 | 1 | 2 |
| 74 | 0x405590 | 0x405590 | 1 | 1 |
| 75 | 0x405590 | 0x405594 | 2 | 2 |
| 76 | 0x405598 | 0x405598 | 1 | 2 |
| 77 | 0x4055f8 | 0x4055fc | 3 | 2 |
| 78 | 0x405610 | 0x405618 | 2 | 1 |
| 79 | 0x40543c | 0x40544c | 1 | 2 |
| 80 | 0x40561c | 0x40563c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x405318\n0x405347"]
    BB1["Block 1\n0x405348\n0x40539b"]
    BB2["Block 2\n0x40539c\n0x40539f"]
    BB3["Block 3\n0x4053a0\n0x4053a7"]
    BB4["Block 4\n0x4053a8\n0x4053b7"]
    BB5["Block 5\n0x4053b8\n0x4053cb"]
    BB6["Block 6\n0x4053cc\n0x40541f"]
    BB7["Block 7\n0x405420\n0x40543b"]
    BB8["Block 8\n0x40543c\n0x40544f"]
    BB9["Block 9\n0x405450\n0x405453"]
    BB10["Block 10\n0x405454\n0x40545f"]
    BB11["Block 11\n0x405460\n0x405463"]
    BB12["Block 12\n0x405464\n0x405467"]
    BB13["Block 13\n0x405468\n0x405477"]
    BB14["Block 14\n0x405478\n0x40547f"]
    BB15["Block 15\n0x405480\n0x40548f"]
    BB16["Block 16\n0x405490\n0x405493"]
    BB17["Block 17\n0x405494\n0x405497"]
    BB18["Block 18\n0x405498\n0x4054a7"]
    BB19["Block 19\n0x4054a8\n0x4054af"]
    BB20["Block 20\n0x4054b0\n0x4054bf"]
    BB21["Block 21\n0x4054c0\n0x4054c3"]
    BB22["Block 22\n0x4054c4\n0x4054d3"]
    BB23["Block 23\n0x4054d4\n0x4054d7"]
    BB24["Block 24\n0x4054d8\n0x4054db"]
    BB25["Block 25\n0x4054dc\n0x4054eb"]
    BB26["Block 26\n0x4054ec\n0x4054f3"]
    BB27["Block 27\n0x4054f4\n0x405503"]
    BB28["Block 28\n0x405504\n0x405513"]
    BB29["Block 29\n0x405514\n0x405527"]
    BB30["Block 30\n0x405528\n0x405533"]
    BB31["Block 31\n0x405534\n0x40553f"]
    BB32["Block 32\n0x405540\n0x40554f"]
    BB33["Block 33\n0x405550\n0x405553"]
    BB34["Block 34\n0x405554\n0x405563"]
    BB35["Block 35\n0x405564\n0x40557b"]
    BB36["Block 36\n0x40557c\n0x405583"]
    BB37["Block 37\n0x405584\n0x405587"]
    BB38["Block 38\n0x405588\n0x40558f"]
    BB39["Block 39\n0x405590\n0x405597"]
    BB40["Block 40\n0x405598\n0x40559b"]
    BB41["Block 41\n0x40559c\n0x40559f"]
    BB42["Block 42\n0x4055a0\n0x4055a7"]
    BB43["Block 43\n0x4055a8\n0x4055ab"]
    BB44["Block 44\n0x4055ac\n0x4055cb"]
    BB45["Block 45\n0x4055cc\n0x4055db"]
    BB46["Block 46\n0x4055dc\n0x4055e3"]
    BB47["Block 47\n0x4055e4\n0x4055e7"]
    BB48["Block 48\n0x4055e8\n0x4055ef"]
    BB49["Block 49\n0x4055f0\n0x4055f7"]
    BB50["Block 50\n0x4055f8\n0x4055ff"]
    BB51["Block 51\n0x405600\n0x405603"]
    BB52["Block 52\n0x405604\n0x40560f"]
    BB53["Block 53\n0x405610\n0x40561b"]
    BB54["Block 54\n0x40561c\n0x40563f"]
    BB55["Block 55\n0x405640\n0x40564f"]
    BB56["Block 56\n0x405650\n0x405657"]
    BB57["Block 57\n0x405658\n0x40565b"]
    BB58["Block 58\n0x40565c\n0x405663"]
    BB59["Block 59\n0x405664\n0x40566b"]
    BB60["Block 60\n0x40566c\n0x40566f"]
    BB61["Block 61\n0x405670\n0x405677"]
    BB0 -->|"CONDITIONAL JUMP"| BB44
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB55
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB54
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB45
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB54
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
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB2
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB50
    BB42 -->|"CONDITIONAL JUMP"| BB2
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB50
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB48
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB54
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB58
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB54
    BB61 -->|"UNCONDITIONAL JUMP"| BB54
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x405318 | 0x405347 | 12 |
| 1 | 0x405348 | 0x40539b | 21 |
| 2 | 0x40539c | 0x40539f | 1 |
| 3 | 0x4053a0 | 0x4053a7 | 2 |
| 4 | 0x4053a8 | 0x4053b7 | 4 |
| 5 | 0x4053b8 | 0x4053cb | 5 |
| 6 | 0x4053cc | 0x40541f | 21 |
| 7 | 0x405420 | 0x40543b | 7 |
| 8 | 0x40543c | 0x40544f | 5 |
| 9 | 0x405450 | 0x405453 | 1 |
| 10 | 0x405454 | 0x40545f | 3 |
| 11 | 0x405460 | 0x405463 | 1 |
| 12 | 0x405464 | 0x405467 | 1 |
| 13 | 0x405468 | 0x405477 | 4 |
| 14 | 0x405478 | 0x40547f | 2 |
| 15 | 0x405480 | 0x40548f | 4 |
| 16 | 0x405490 | 0x405493 | 1 |
| 17 | 0x405494 | 0x405497 | 1 |
| 18 | 0x405498 | 0x4054a7 | 4 |
| 19 | 0x4054a8 | 0x4054af | 2 |
| 20 | 0x4054b0 | 0x4054bf | 4 |
| 21 | 0x4054c0 | 0x4054c3 | 1 |
| 22 | 0x4054c4 | 0x4054d3 | 4 |
| 23 | 0x4054d4 | 0x4054d7 | 1 |
| 24 | 0x4054d8 | 0x4054db | 1 |
| 25 | 0x4054dc | 0x4054eb | 4 |
| 26 | 0x4054ec | 0x4054f3 | 2 |
| 27 | 0x4054f4 | 0x405503 | 4 |
| 28 | 0x405504 | 0x405513 | 4 |
| 29 | 0x405514 | 0x405527 | 5 |
| 30 | 0x405528 | 0x405533 | 3 |
| 31 | 0x405534 | 0x40553f | 3 |
| 32 | 0x405540 | 0x40554f | 4 |
| 33 | 0x405550 | 0x405553 | 1 |
| 34 | 0x405554 | 0x405563 | 4 |
| 35 | 0x405564 | 0x40557b | 6 |
| 36 | 0x40557c | 0x405583 | 2 |
| 37 | 0x405584 | 0x405587 | 1 |
| 38 | 0x405588 | 0x40558f | 2 |
| 39 | 0x405590 | 0x405597 | 2 |
| 40 | 0x405598 | 0x40559b | 1 |
| 41 | 0x40559c | 0x40559f | 1 |
| 42 | 0x4055a0 | 0x4055a7 | 2 |
| 43 | 0x4055a8 | 0x4055ab | 1 |
| 44 | 0x4055ac | 0x4055cb | 8 |
| 45 | 0x4055cc | 0x4055db | 4 |
| 46 | 0x4055dc | 0x4055e3 | 2 |
| 47 | 0x4055e4 | 0x4055e7 | 1 |
| 48 | 0x4055e8 | 0x4055ef | 2 |
| 49 | 0x4055f0 | 0x4055f7 | 2 |
| 50 | 0x4055f8 | 0x4055ff | 2 |
| 51 | 0x405600 | 0x405603 | 1 |
| 52 | 0x405604 | 0x40560f | 3 |
| 53 | 0x405610 | 0x40561b | 3 |
| 54 | 0x40561c | 0x40563f | 9 |
| 55 | 0x405640 | 0x40564f | 4 |
| 56 | 0x405650 | 0x405657 | 2 |
| 57 | 0x405658 | 0x40565b | 1 |
| 58 | 0x40565c | 0x405663 | 2 |
| 59 | 0x405664 | 0x40566b | 2 |
| 60 | 0x40566c | 0x40566f | 1 |
| 61 | 0x405670 | 0x405677 | 2 |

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
| parameter | effects | ALuint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3296f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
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

## Call Graph

```mermaid
flowchart LR
    alGenEffects["alGenEffects"]
    GetContextRef_callee["GetContextRef"]
    alGenEffects -->|"call"| GetContextRef_callee
    calloc_callee["calloc"]
    alGenEffects -->|"call"| calloc_callee
    NewThunkEntry_callee["NewThunkEntry"]
    alGenEffects -->|"call"| NewThunkEntry_callee
    InsertUIntMapEntry_callee["InsertUIntMapEntry"]
    alGenEffects -->|"call"| InsertUIntMapEntry_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGenEffects -->|"call"| sched_yield_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGenEffects -->|"call"| sched_yield_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGenEffects -->|"call"| sched_yield_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    free_callee["free"]
    alGenEffects -->|"call"| free_callee
    raise_callee["raise"]
    alGenEffects -->|"call"| raise_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    raise_callee["raise"]
    alGenEffects -->|"call"| raise_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    alDeleteEffects_callee["alDeleteEffects"]
    alGenEffects -->|"call"| alDeleteEffects_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGenEffects -->|"call"| ALCcontext_DecRef_callee
    raise_callee["raise"]
    alGenEffects -->|"call"| raise_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
    None_callee[""]
    alGenEffects -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x405340` | No | No |  |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x4053c0` | No | Yes | calloc |
| `NewThunkEntry` | `—` | `0x3ec114` | `0x405410` | No | No |  |
| `InsertUIntMapEntry` | `—` | `0x3ec45c` | `0x40542c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405458` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405458` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x405464` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405470` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405470` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405488` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405488` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x405494` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4054a0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4054a0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4054b8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4054b8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4054cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4054cc` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x4054d8` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4054e4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4054e4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4054fc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4054fc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40550c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40550c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405538` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405538` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405548` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405548` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40555c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40555c` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x405568` | No | Yes | free |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x405580` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405590` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405590` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4055a0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4055e0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4055f0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4055f0` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x405604` | No | No |  |
| `alDeleteEffects` | `—` | `0x4056e4` | `0x405618` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40563c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x405654` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405664` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405664` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x405670` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923358` | — | — | DATA | No | Yes |
| `0x86c5f8` | — | — | INDIRECTION | No | Yes |
| `0x89e568` | — | — | DATA | No | Yes |
